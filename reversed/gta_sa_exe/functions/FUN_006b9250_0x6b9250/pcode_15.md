_Part 15 of 24_ | [Previous part](pcode_14.md) | [Next part](pcode_16.md)

---

| 12512 | `0x6bb36c` | **CBRANCH** | `` | `(ram, 0x6bb37b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12513 | `0x6bb374` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12514 | `0x6bb37b` | **INT_ADD** | `(unique, 0x10003ffe, 4)` | `(unique, 0x10003ffa, 4), (const, 0x36, 4)` | Integer addition |
| 12515 | `0x6bb37b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12516 | `0x6bb37b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 12517 | `0x6bb37b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12518 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 12519 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 12520 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12521 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 12522 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 12523 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 12524 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 12525 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 12526 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 12527 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12528 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 12529 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 12530 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12531 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 12532 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12533 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 12534 | `0x6bb37b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 12535 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12536 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12537 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12538 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12539 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12540 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12541 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12542 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12543 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12544 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12545 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12546 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12547 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12548 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12549 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12550 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12551 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12552 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12553 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12554 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12555 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12556 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12557 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12558 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12559 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12560 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12561 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12562 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12563 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12564 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12565 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12566 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12567 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12568 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12569 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12570 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12571 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 12572 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12573 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12574 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12575 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12576 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12577 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12578 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12579 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12580 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12581 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12582 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12583 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12584 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 12585 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 12586 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12587 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12588 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12589 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12590 | `0x6bb37b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12591 | `0x6bb37b` | **CAST** | `(unique, 0x10003ffa, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12592 | `0x6bb37b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003ffe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12593 | `0x6bb37f` | **CBRANCH** | `` | `(ram, 0x6bb39b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12594 | `0x6bb381` | **INT_ADD** | `(unique, 0x10004006, 4)` | `(unique, 0x10004002, 4), (unique, 0x10002ff4, 4)` | Integer addition |
| 12595 | `0x6bb381` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12596 | `0x6bb381` | **INT_ADD** | `(unique, 0x10002ff4, 4)` | `(register, 0x0, 4), (const, 0x683, 4)` | Integer addition |
| 12597 | `0x6bb381` | **CAST** | `(unique, 0x10004002, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12598 | `0x6bb381` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10004006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12599 | `0x6bb38e` | **CALL** | `(unique, 0x1000400a, 10)` | `(ram, 0x55e600, 8), (unique, 0x17000, 1)` | Direct function call |
| 12600 | `0x6bb38e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12601 | `0x6bb38e` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12602 | `0x6bb38e` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12603 | `0x6bb38e` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12604 | `0x6bb38e` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12605 | `0x6bb38e` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12606 | `0x6bb38e` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12607 | `0x6bb38e` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12608 | `0x6bb38e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12609 | `0x6bb38e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12610 | `0x6bb38e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12611 | `0x6bb38e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12612 | `0x6bb38e` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12613 | `0x6bb38e` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12614 | `0x6bb38e` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12615 | `0x6bb38e` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12616 | `0x6bb38e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12617 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12618 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12619 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12620 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12621 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12622 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12623 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12624 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12625 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12626 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12627 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12628 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12629 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12630 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12631 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12632 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12633 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12634 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12635 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12636 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12637 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12638 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12639 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12640 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12641 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12642 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12643 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12644 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12645 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12646 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12647 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12648 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12649 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12650 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12651 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12652 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12653 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12654 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12655 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12656 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12657 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12658 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12659 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12660 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12661 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12662 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12663 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12664 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12665 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12666 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12667 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12668 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12669 | `0x6bb38e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12670 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12671 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12672 | `0x6bb38e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x438e, 4)` | Indirect effect: value implicitly modified thro... |
| 12673 | `0x6bb38e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000400a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12674 | `0x6bb393` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10004014, 4)` | P-code operation |
| 12675 | `0x6bb393` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 12676 | `0x6bb393` | **CAST** | `(unique, 0x10004014, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12677 | `0x6bb397` | **FLOAT2FLOAT** | `(unique, 0x10004018, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 12678 | `0x6bb397` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10004018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12679 | `0x6bb39b` | **INT_ADD** | `(unique, 0x10004020, 4)` | `(unique, 0x1000401c, 4), (const, 0x65d, 4)` | Integer addition |
| 12680 | `0x6bb39b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12681 | `0x6bb39b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 12682 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12683 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 12684 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12685 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 12686 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 12687 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 12688 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 12689 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 12690 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 12691 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12692 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 12693 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 12694 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12695 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12696 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 12697 | `0x6bb39b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 12698 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 12699 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12700 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12701 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12702 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12703 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12704 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12705 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12706 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12707 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12708 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12709 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12710 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12711 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12712 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12713 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12714 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12715 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12716 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12717 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12718 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12719 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12720 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12721 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12722 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12723 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12724 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12725 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12726 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12727 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12728 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12729 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12730 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12731 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12732 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12733 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12734 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12735 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 12736 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12737 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12738 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12739 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12740 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12741 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12742 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12743 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12744 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12745 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12746 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12747 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12748 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 12749 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 12750 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12751 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12752 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12753 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12754 | `0x6bb39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12755 | `0x6bb39b` | **CAST** | `(unique, 0x1000401c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12756 | `0x6bb39b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10004020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12757 | `0x6bb3a2` | **CBRANCH** | `` | `(ram, 0x6bb3b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12758 | `0x6bb3a8` | **FLOAT_MULT** | `(unique, 0x10004028, 4)` | `(unique, 0x10004024, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 12759 | `0x6bb3a8` | **CAST** | `(unique, 0x10004024, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Type cast without changing bit representation |
| 12760 | `0x6bb3a8` | **CAST** | `(unique, 0x100012ec, 4)` | `(unique, 0x10004028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12761 | `0x6bb3b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12762 | `0x6bb3b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (unique, 0x100012ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 12763 | `0x6bb3b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12764 | `0x6bb3dc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12765 | `0x6bb3e9` | **CALL** | `(unique, 0x1000402c, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 12766 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12767 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12768 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12769 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12770 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12771 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12772 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12773 | `0x6bb3e9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12774 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12775 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12776 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12777 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12778 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12779 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(unique, 0x17200, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12780 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12781 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12782 | `0x6bb3e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12783 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12784 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12785 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12786 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12787 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12788 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12789 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12790 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12791 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12792 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12793 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12794 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12795 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12796 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12797 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12798 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12799 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12800 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12801 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12802 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12803 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12804 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12805 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12806 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12807 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12808 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12809 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12810 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12811 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12812 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12813 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12814 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12815 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12816 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12817 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12818 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12819 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12820 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12821 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12822 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12823 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12824 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12825 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12826 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12827 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12828 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12829 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12830 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12831 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12832 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12833 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12834 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12835 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12836 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12837 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12838 | `0x6bb3e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43ef, 4)` | Indirect effect: value implicitly modified thro... |
| 12839 | `0x6bb3e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000402c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12840 | `0x6bb3ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12841 | `0x6bb3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12842 | `0x6bb3f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12843 | `0x6bb3fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12844 | `0x6bb3fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12845 | `0x6bb402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 12846 | `0x6bb402` | **INT_ADD** | `(unique, 0x100030c8, 4)` | `(register, 0x4, 4), (const, 0x1f0, 4)` | Integer addition |
| 12847 | `0x6bb402` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x100030c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12848 | `0x6bb409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12849 | `0x6bb40b` | **CBRANCH** | `` | `(ram, 0x6bb459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12850 | `0x6bb410` | **INT_MULT** | `(unique, 0x100030d4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 12851 | `0x6bb410` | **INT_ADD** | `(unique, 0x100030d8, 4)` | `(unique, 0x100030d4, 4), (const, 0x1f4, 4)` | Integer addition |
| 12852 | `0x6bb410` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x100030d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12853 | `0x6bb417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 12854 | `0x6bb420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12855 | `0x6bb420` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12856 | `0x6bb423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12857 | `0x6bb423` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12858 | `0x6bb42c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12859 | `0x6bb434` | **CALL** | `(unique, 0x10004030, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 12860 | `0x6bb434` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12861 | `0x6bb434` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12862 | `0x6bb434` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12863 | `0x6bb434` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12864 | `0x6bb434` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12865 | `0x6bb434` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12866 | `0x6bb434` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12867 | `0x6bb434` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12868 | `0x6bb434` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12869 | `0x6bb434` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12870 | `0x6bb434` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12871 | `0x6bb434` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12872 | `0x6bb434` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12873 | `0x6bb434` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12874 | `0x6bb434` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12875 | `0x6bb434` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12876 | `0x6bb434` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12877 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12878 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12879 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12880 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12881 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12882 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12883 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12884 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12885 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12886 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12887 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12888 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12889 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12890 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12891 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12892 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12893 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12894 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12895 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12896 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12897 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12898 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12899 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12900 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12901 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12902 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12903 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12904 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12905 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12906 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12907 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12908 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12909 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12910 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12911 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12912 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12913 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12914 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12915 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12916 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12917 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12918 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12919 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12920 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12921 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12922 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12923 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12924 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12925 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12926 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12927 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12928 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12929 | `0x6bb434` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12930 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12931 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12932 | `0x6bb434` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4438, 4)` | Indirect effect: value implicitly modified thro... |
| 12933 | `0x6bb434` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10004030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12934 | `0x6bb43d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12935 | `0x6bb43d` | **FLOAT_SUB** | `(unique, 0x10001310, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 12936 | `0x6bb447` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12937 | `0x6bb447` | **FLOAT_SUB** | `(unique, 0x1000131c, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12938 | `0x6bb447` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12939 | `0x6bb452` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12940 | `0x6bb452` | **FLOAT_SUB** | `(unique, 0x10001328, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12941 | `0x6bb452` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12942 | `0x6bb459` | **INT_ADD** | `(unique, 0x10004038, 4)` | `(unique, 0x10004034, 4), (const, 0x65d, 4)` | Integer addition |
| 12943 | `0x6bb459` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12944 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12945 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 12946 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12947 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 12948 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 12949 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 12950 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 12951 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 12952 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 12953 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12954 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 12955 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 12956 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12957 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 12958 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12959 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 12960 | `0x6bb459` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 12961 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12962 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12963 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12964 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12965 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12966 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12967 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12968 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12969 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12970 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12971 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12972 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12973 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12974 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12975 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12976 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12977 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12978 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12979 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12980 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12981 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (unique, 0x10001310, 4)` | SSA phi-node: merge values from multiple contro... |
| 12982 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000131c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12983 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (unique, 0x10001328, 4)` | SSA phi-node: merge values from multiple contro... |
| 12984 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12985 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12986 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12987 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12988 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12989 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12990 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12991 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12992 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12993 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12994 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12995 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12996 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12997 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 12998 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12999 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13000 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13001 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13002 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13003 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13004 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13005 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13006 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13007 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13008 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13009 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13010 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 13011 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 13012 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13013 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13014 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13015 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13016 | `0x6bb459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13017 | `0x6bb459` | **CAST** | `(unique, 0x10004034, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13018 | `0x6bb459` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10004038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13019 | `0x6bb46c` | **FLOAT_MULT** | `(unique, 0x10001334, 4)` | `(unique, 0x1000403c, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 13020 | `0x6bb46c` | **CAST** | `(unique, 0x1000403c, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13021 | `0x6bb473` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13022 | `0x6bb491` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13023 | `0x6bb49f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13024 | `0x6bb4a6` | **FLOAT_MULT** | `(unique, 0x1000135c, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 13025 | `0x6bb4b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13026 | `0x6bb4ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13027 | `0x6bb4c1` | **CALL** | `` | `(ram, 0x6d73b0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 13028 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13029 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13030 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13031 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13032 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13033 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13034 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13035 | `0x6bb4c1` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13036 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13037 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13038 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13039 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13040 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13041 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13042 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13043 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13044 | `0x6bb4c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13045 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13046 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13047 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13048 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13049 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13050 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13051 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13052 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13053 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13054 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13055 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13056 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13057 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13058 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13059 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13060 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13061 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13062 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13063 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13064 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13065 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13066 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13067 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13068 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13069 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13070 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13071 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13072 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13073 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13074 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13075 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13076 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13077 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13078 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13079 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13080 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13081 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13082 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13083 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13084 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13085 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13086 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13087 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13088 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13089 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13090 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13091 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13092 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13093 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13094 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13095 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13096 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13097 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13098 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13099 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13100 | `0x6bb4c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4509, 4)` | Indirect effect: value implicitly modified thro... |
| 13101 | `0x6bb4c1` | **PTRSUB** | `(unique, 0x100027ac, 4)` | `(const, 0x0, 4), (const, 0xc1c270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13102 | `0x6bb4c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000249e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13103 | `0x6bb4c6` | **INT_AND** | `(unique, 0x1000249e, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 13104 | `0x6bb4cb` | **CBRANCH** | `` | `(ram, 0x6bb4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13105 | `0x6bb4d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c270, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13106 | `0x6bb4d5` | **CBRANCH** | `` | `(ram, 0x6bb4dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13107 | `0x6bb4d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c270, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13108 | `0x6bb4da` | **CBRANCH** | `` | `(ram, 0x6bb4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13109 | `0x6bb4dc` | **COPY** | `(ram, 0xc1c270, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13110 | `0x6bb4e6` | **LOAD** | `(unique, 0x10003734, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13111 | `0x6bb4e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13112 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 13113 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 13114 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13115 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 13116 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 13117 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 13118 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 13119 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 13120 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 13121 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13122 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 13123 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 13124 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13125 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 13126 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13127 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 13128 | `0x6bb4e6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 13129 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 13130 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 13131 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 13132 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 13133 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 13134 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 13135 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 13136 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 13137 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 13138 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 13139 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 13140 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 13141 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 13142 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 13143 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 13144 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 13145 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 13146 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 13147 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 13148 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 13149 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 13150 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 13151 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 13152 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 13153 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 13154 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 13155 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 13156 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 13157 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 13158 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 13159 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 13160 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 13161 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 13162 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 13163 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 13164 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 13165 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 13166 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13167 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13168 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13169 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 13170 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13171 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13172 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13173 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 13174 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13175 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13176 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13177 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 13178 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 13179 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 13180 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13181 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13182 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13183 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13184 | `0x6bb4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13185 | `0x6bb4e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13186 | `0x6bb4e6` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10003734, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13187 | `0x6bb4ee` | **CBRANCH** | `` | `(ram, 0x6bb53b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13188 | `0x6bb4f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13189 | `0x6bb4f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13190 | `0x6bb4f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13191 | `0x6bb4f7` | **CBRANCH** | `` | `(ram, 0x6bb53b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13192 | `0x6bb4ff` | **FLOAT_MULT** | `(unique, 0x100024a8, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 13193 | `0x6bb505` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13194 | `0x6bb505` | **FLOAT_SUB** | `(unique, 0x100024ac, 4)` | `(unique, 0x10004070, 4), (unique, 0x100024a8, 4)` | Floating-point subtraction |
| 13195 | `0x6bb505` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13196 | `0x6bb505` | **CAST** | `(unique, 0x10004070, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13197 | `0x6bb50b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100040...` | Store value to memory address |
| 13198 | `0x6bb50b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13199 | `0x6bb50b` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13200 | `0x6bb50b` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13201 | `0x6bb50b` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13202 | `0x6bb50b` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13203 | `0x6bb50b` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13204 | `0x6bb50b` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13205 | `0x6bb50b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13206 | `0x6bb50b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13207 | `0x6bb50b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13208 | `0x6bb50b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13209 | `0x6bb50b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13210 | `0x6bb50b` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13211 | `0x6bb50b` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13212 | `0x6bb50b` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13213 | `0x6bb50b` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13214 | `0x6bb50b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35ec, 4)` | Indirect effect: value implicitly modified thro... |
| 13215 | `0x6bb50b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13216 | `0x6bb50b` | **CAST** | `(unique, 0x10004074, 4)` | `(unique, 0x100024ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13217 | `0x6bb511` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100024ac, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 13218 | `0x6bb51c` | **CBRANCH** | `` | `(ram, 0x6bb566, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13219 | `0x6bb51e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 13220 | `0x6bb51e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13221 | `0x6bb51e` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13222 | `0x6bb51e` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13223 | `0x6bb51e` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13224 | `0x6bb51e` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13225 | `0x6bb51e` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13226 | `0x6bb51e` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13227 | `0x6bb51e` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13228 | `0x6bb51e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13229 | `0x6bb51e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13230 | `0x6bb51e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13231 | `0x6bb51e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13232 | `0x6bb51e` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13233 | `0x6bb51e` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13234 | `0x6bb51e` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13235 | `0x6bb51e` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13236 | `0x6bb51e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3616, 4)` | Indirect effect: value implicitly modified thro... |
| 13237 | `0x6bb51e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13238 | `0x6bb528` | **BRANCH** | `` | `(ram, 0x6bb566, 1)` | Unconditional jump to target address |
| | | | | | |
| 13239 | `0x6bb52f` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13240 | `0x6bb536` | **BRANCH** | `` | `(ram, 0x6bb37b, 1)` | Unconditional jump to target address |
| | | | | | |
| 13241 | `0x6bb53b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13242 | `0x6bb53b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13243 | `0x6bb541` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10004064, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 13244 | `0x6bb541` | **CAST** | `(unique, 0x10004064, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13245 | `0x6bb54c` | **CBRANCH** | `` | `(ram, 0x6bb566, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13246 | `0x6bb554` | **FLOAT_MULT** | `(unique, 0x100024c2, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 13247 | `0x6bb55a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13248 | `0x6bb55a` | **FLOAT_ADD** | `(unique, 0x100024c6, 4)` | `(unique, 0x100024c2, 4), (unique, 0x10004068, 4)` | Floating-point addition |
| 13249 | `0x6bb55a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13250 | `0x6bb55a` | **CAST** | `(unique, 0x10004068, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13251 | `0x6bb560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100040...` | Store value to memory address |
| 13252 | `0x6bb560` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13253 | `0x6bb560` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13254 | `0x6bb560` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13255 | `0x6bb560` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13256 | `0x6bb560` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13257 | `0x6bb560` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13258 | `0x6bb560` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13259 | `0x6bb560` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13260 | `0x6bb560` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13261 | `0x6bb560` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13262 | `0x6bb560` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13263 | `0x6bb560` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13264 | `0x6bb560` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13265 | `0x6bb560` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13266 | `0x6bb560` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13267 | `0x6bb560` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13268 | `0x6bb560` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4025, 4)` | Indirect effect: value implicitly modified thro... |
| 13269 | `0x6bb560` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13270 | `0x6bb560` | **CAST** | `(unique, 0x1000406c, 4)` | `(unique, 0x100024c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13271 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 13272 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 13273 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13274 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 13275 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 13276 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 13277 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 13278 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 13279 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 13280 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13281 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 13282 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 13283 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13284 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 13285 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 13286 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 13287 | `0x6bb566` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13288 | `0x6bb56d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13289 | `0x6bb56f` | **CBRANCH** | `` | `(ram, 0x6bb87a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13290 | `0x6bb575` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13291 | `0x6bb575` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13292 | `0x6bb583` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10004078, 4)` | Floating-point less-than |
| 13293 | `0x6bb583` | **CAST** | `(unique, 0x10004078, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13294 | `0x6bb586` | **CBRANCH** | `` | `(ram, 0x6bb5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13295 | `0x6bb588` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13296 | `0x6bb588` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13297 | `0x6bb596` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000407c, 4)` | Floating-point less-than |
| 13298 | `0x6bb596` | **CAST** | `(unique, 0x1000407c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13299 | `0x6bb599` | **CBRANCH** | `` | `(ram, 0x6bb5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13300 | `0x6bb59b` | **LOAD** | `(unique, 0x10004144, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13301 | `0x6bb59b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13302 | `0x6bb59b` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10004144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13303 | `0x6bb5a1` | **FLOAT_MULT** | `(unique, 0x100024d7, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 13304 | `0x6bb5a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100041...` | Store value to memory address |
| 13305 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13306 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13307 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13308 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13309 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13310 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13311 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13312 | `0x6bb5a7` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13313 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13314 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13315 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13316 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13317 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13318 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13319 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13320 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13321 | `0x6bb5a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a0, 4)` | Indirect effect: value implicitly modified thro... |
| 13322 | `0x6bb5a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13323 | `0x6bb5a7` | **CAST** | `(unique, 0x10004148, 4)` | `(unique, 0x100024d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13324 | `0x6bb5ad` | **FLOAT_MULT** | `(unique, 0x100024db, 4)` | `(unique, 0x100024d7, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 13325 | `0x6bb5b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13326 | `0x6bb5b3` | **FLOAT_ADD** | `(unique, 0x100024df, 4)` | `(unique, 0x100024db, 4), (unique, 0x1000414c, 4)` | Floating-point addition |
| 13327 | `0x6bb5b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13328 | `0x6bb5b3` | **CAST** | `(unique, 0x1000414c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13329 | `0x6bb5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100041...` | Store value to memory address |
| 13330 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13331 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13332 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13333 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13334 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13335 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13336 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13337 | `0x6bb5b9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13338 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13339 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13340 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13341 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13342 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13343 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13344 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13345 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13346 | `0x6bb5b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36ac, 4)` | Indirect effect: value implicitly modified thro... |
| 13347 | `0x6bb5b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13348 | `0x6bb5b9` | **CAST** | `(unique, 0x10004150, 4)` | `(unique, 0x100024df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13349 | `0x6bb5bf` | **BRANCH** | `` | `(ram, 0x6bb87a, 1)` | Unconditional jump to target address |
| | | | | | |
| 13350 | `0x6bb5c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13351 | `0x6bb5c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10004080, 4)` | P-code operation |
| 13352 | `0x6bb5c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x191, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13353 | `0x6bb5c4` | **CAST** | `(unique, 0x10004080, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13354 | `0x6bb5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13355 | `0x6bb5ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13356 | `0x6bb5cd` | **CALLOTHER** | `(unique, 0x10004084, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 13357 | `0x6bb5cd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10004084, 10)` | Type cast without changing bit representation |
| | | | | | |
| 13358 | `0x6bb5cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13359 | `0x6bb5d5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13360 | `0x6bb5dd` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13361 | `0x6bb5e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13362 | `0x6bb5e5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000408e, 4)` | P-code operation |
| 13363 | `0x6bb5e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x191, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13364 | `0x6bb5e5` | **CAST** | `(unique, 0x1000408e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13365 | `0x6bb5eb` | **CALLOTHER** | `(unique, 0x10004092, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 13366 | `0x6bb5eb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10004092, 10)` | Type cast without changing bit representation |
| | | | | | |
| 13367 | `0x6bb5ef` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 13368 | `0x6bb5f1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 13369 | `0x6bb5f5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 13370 | `0x6bb5f9` | **CALL** | `(unique, 0x1000409c, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 13371 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13372 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13373 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13374 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13375 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13376 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13377 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13378 | `0x6bb5f9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13379 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13380 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13381 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13382 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13383 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13384 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13385 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13386 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13387 | `0x6bb5f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13388 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13389 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13390 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13391 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13392 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0xa900, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13393 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0xa900, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13394 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13395 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13396 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13397 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13398 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13399 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13400 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13401 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13402 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13403 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13404 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13405 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13406 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13407 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13408 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13409 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13410 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13411 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13412 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13413 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13414 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13415 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13416 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13417 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13418 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13419 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13420 | `0x6bb5f9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c6c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_16.md)