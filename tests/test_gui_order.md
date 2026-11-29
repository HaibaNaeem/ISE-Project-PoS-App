# Manual test table: order screen & roles (Member 1)

Tester: ________   Computer: ________   Date: ________

| # | Step | Expected clicks | Expected result | Pass / Fail |
|---|------|-----------------|-----------------|-------------|
| 1 | Scan (barcode box + Enter or camera) | 0 extra clicks | Order starts automatically (Walk-in if customer blank), item added with qty 1, qty box returns to 1, barcode box clears & keeps focus, totals update via `buildBill()`, green status | [ ] |
| 2 | Repeat scan | 0 extra clicks | Same product row increments qty (e.g. 1 -> 2), totals update | [ ] |
| 3 | Too much quantity | 1 click (or Enter) after setting qty above stock | Red error banner & status bar message, cart and stock unchanged | [ ] |
| 4 | Hold | 1 click (`Hold (F2)` or press `F2`) | No confirmation prompt; cart clears, order button appears in Held orders strip, status confirms hold | [ ] |
| 5 | Resume | 1 click on held-order button in strip | Non-empty current order is held automatically; clicked held order loads into cart immediately | [ ] |
| 6 | Pay cash exact | 2 actions (`Pay (F4)` / `F4` + `Enter`) | Payment dialog opens with Cash selected and exact payable prefilled; Enter confirms, Bill dialog opens, cart clears, stock reduced | [ ] |
| 7 | Cash with change | `Pay (F4)` + type received > payable + `Enter` | Live change shown (`received - payable`), Bill shows received and balance | [ ] |
| 8 | Open paid order within 7 days | `Open Order` + pick paid order (+ manager PIN if Cashier) | Opens editable copy with banner `Editing paid order <id>`, `Save Changes` and `Discard` shown | [ ] |
| 9 | Open paid order after 7 days | `Open Order` + pick paid order > 7 days old | Refused with clear core message; no edit starts | [ ] |
| 10 | Cashier special discount asks PIN | `Pay (F4)` -> `Special discount` -> enter manager PIN | Prompts `ApprovalDialog` for Cashier; valid PIN allows up to 8.00% discount | [ ] |
| 11 | Wrong PIN (Role / Approval) | Select Manager or trigger approval -> enter wrong PIN -> Confirm | Refused with red error message; role does not switch and restricted action is blocked | [ ] |
| 12 | Tab switch with camera running | Click another tab (e.g. Products) while camera runs on Orders | Active `CameraPanel` stops before leaving Orders; at most one camera runs at any time; switching role also stops camera | [ ] |
| 13 | Camera unplugged | Start app with no camera or unplug camera during use | Error message shown in banner and status bar; app stays open and manual barcode entry keeps working | [ ] |
| 14 | Upload a generated image of a valid barcode (e.g. 123456) | `Upload Image` + pick the file | Item is added to the cart immediately (same path as a scan: `addBarcode` -> `OrderManager::addByBarcode`), quantity box returns to 1, no extra confirmation | [ ] |
| 15 | Upload the same image twice | `Upload Image` + pick the same file again | Line quantity merges, stock is checked, totals update | [ ] |
| 16 | Upload an image with no barcode | `Upload Image` + pick the file | Status banner shows the decoder's "no barcode" message; cart unchanged | [ ] |
| 17 | Upload a non-image or corrupt file | `Upload Image` + pick the file | Clear error in the status banner (file could not be opened); app stays open | [ ] |
| 18 | Upload a Code 128 barcode that is not 6 digits | `Upload Image` + pick the file | Status banner shows "not a six-digit code"; cart unchanged | [ ] |
| 19 | Upload a 6-digit barcode that is not in Product.txt | `Upload Image` + pick the file | Status banner shows the OrderManager "unknown barcode" / product-not-found message; cart unchanged | [ ] |
| 20 | Upload an image of a product whose stock is 0 | `Upload Image` + pick the file | Stock-rejection message from OrderManager; cart unchanged | [ ] |
| 21 | Cancel the file dialog | `Upload Image` then Cancel | Nothing happens; no status message; cart unchanged | [ ] |
| 22 | Products tab: upload an image of a known product | Products -> `Upload Image` + pick the file | `ProductInfoDialog` opens for that product (same handler as the barcode box and camera) | [ ] |
| 23 | Camera running in Orders while uploading | Start the Orders camera, then `Upload Image` | Camera keeps running; upload does not start, stop, or disturb it; a valid image still adds the item | [ ] |
