_Part 2 of 2_ | [Previous part](pcode.md)

---

| 530 | `0x1568491` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 531 | `0x1568494` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 532 | `0x156849a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x156849a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 534 | `0x156849a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x156849d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd4ef3085, 4)` | Integer addition |
| | | | | | |
| 536 | `0x15684a2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 537 | `0x15684a8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 538 | `0x15684ae` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 539 | `0x15684b1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 540 | `0x15684b9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 541 | `0x15684bf` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 542 | `0x15684c2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 543 | `0x15684c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x15684c8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 545 | `0x15684c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x15684cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4881d05, 4)` | Integer addition |
| | | | | | |
| 547 | `0x15684d0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 548 | `0x15684d6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 549 | `0x15684dc` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 550 | `0x15684df` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 551 | `0x15684e7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 552 | `0x15684ed` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 553 | `0x15684f0` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 554 | `0x15684f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x15684f6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 556 | `0x15684f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x15684f9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd9d4d039, 4)` | Integer addition |
| | | | | | |
| 558 | `0x15684fe` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 559 | `0x1568504` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 560 | `0x156850a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 561 | `0x156850d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 562 | `0x1568515` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 563 | `0x156851b` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 564 | `0x156851e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 565 | `0x1568524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x1568524` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 567 | `0x1568524` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x1568527` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe6db99e5, 4)` | Integer addition |
| | | | | | |
| 569 | `0x156852c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 570 | `0x1568532` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 571 | `0x1568538` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 572 | `0x156853b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 573 | `0x1568543` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 574 | `0x1568549` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 575 | `0x156854c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 576 | `0x1568552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x1568552` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 578 | `0x1568552` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x1568555` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fa27cf8, 4)` | Integer addition |
| | | | | | |
| 580 | `0x156855a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 581 | `0x1568560` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 582 | `0x1568566` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 583 | `0x1568569` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 584 | `0x1568571` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 585 | `0x1568577` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 586 | `0x156857a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 587 | `0x1568580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x1568580` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 589 | `0x1568580` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x1568583` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc4ac5665, 4)` | Integer addition |
| | | | | | |
| 591 | `0x1568588` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 592 | `0x156858e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 593 | `0x1568594` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 594 | `0x1568597` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 595 | `0x156859f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 596 | `0x15685a5` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 597 | `0x15685a7` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 598 | `0x15685aa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 599 | `0x15685b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 600 | `0x15685b0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 601 | `0x15685b2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf4292244, 4)` | Integer addition |
| | | | | | |
| 602 | `0x15685b7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 603 | `0x15685bd` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 604 | `0x15685c3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 605 | `0x15685c6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 606 | `0x15685ce` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 607 | `0x15685d4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 608 | `0x15685d6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 609 | `0x15685d9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 610 | `0x15685df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x15685df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 612 | `0x15685df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x15685e2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x432aff97, 4)` | Integer addition |
| | | | | | |
| 614 | `0x15685e7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 615 | `0x15685ed` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 616 | `0x15685f3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 617 | `0x15685f6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 618 | `0x15685fe` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 619 | `0x1568604` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 620 | `0x1568606` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 621 | `0x1568609` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 622 | `0x156860f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x156860f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 624 | `0x156860f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x1568612` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xab9423a7, 4)` | Integer addition |
| | | | | | |
| 626 | `0x1568617` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 627 | `0x156861d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 628 | `0x1568623` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 629 | `0x1568626` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 630 | `0x156862e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 631 | `0x1568634` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 632 | `0x1568636` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 633 | `0x1568639` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 634 | `0x156863f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x156863f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 636 | `0x156863f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 637 | `0x1568642` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc93a039, 4)` | Integer addition |
| | | | | | |
| 638 | `0x1568647` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 639 | `0x156864d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 640 | `0x1568653` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 641 | `0x1568656` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 642 | `0x156865e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 643 | `0x1568664` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 644 | `0x1568666` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 645 | `0x1568669` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 646 | `0x156866f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x156866f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 648 | `0x156866f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x1568672` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x655b59c3, 4)` | Integer addition |
| | | | | | |
| 650 | `0x1568677` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 651 | `0x156867d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 652 | `0x1568683` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 653 | `0x1568686` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 654 | `0x156868e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 655 | `0x1568694` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 656 | `0x1568696` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 657 | `0x1568699` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 658 | `0x156869f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x156869f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 660 | `0x156869f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x15686a2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8f0ccc92, 4)` | Integer addition |
| | | | | | |
| 662 | `0x15686a7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 663 | `0x15686ad` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 664 | `0x15686b3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 665 | `0x15686b6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 666 | `0x15686be` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 667 | `0x15686c4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 668 | `0x15686c6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 669 | `0x15686c9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 670 | `0x15686cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x15686cf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 672 | `0x15686cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x15686d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffeff47d, 4)` | Integer addition |
| | | | | | |
| 674 | `0x15686d7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 675 | `0x15686dd` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 676 | `0x15686e3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 677 | `0x15686e6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 678 | `0x15686ee` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 679 | `0x15686f4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 680 | `0x15686f6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 681 | `0x15686f9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 682 | `0x15686ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x15686ff` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 684 | `0x15686ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x1568702` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x85845dd1, 4)` | Integer addition |
| | | | | | |
| 686 | `0x1568707` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 687 | `0x156870d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 688 | `0x1568713` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 689 | `0x1568716` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 690 | `0x156871e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 691 | `0x1568724` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 692 | `0x1568726` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 693 | `0x1568729` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 694 | `0x156872f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x156872f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 696 | `0x156872f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x1568732` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6fa87e4f, 4)` | Integer addition |
| | | | | | |
| 698 | `0x1568737` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 699 | `0x156873d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 700 | `0x1568743` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 701 | `0x1568746` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 702 | `0x156874e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 703 | `0x1568754` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 704 | `0x1568756` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 705 | `0x1568759` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 706 | `0x156875f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x156875f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 708 | `0x156875f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x1568762` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfe2ce6e0, 4)` | Integer addition |
| | | | | | |
| 710 | `0x1568767` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 711 | `0x156876d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 712 | `0x1568773` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 713 | `0x1568776` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 714 | `0x156877e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 715 | `0x1568784` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 716 | `0x1568786` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 717 | `0x1568789` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 718 | `0x156878f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x156878f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 720 | `0x156878f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x1568792` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa3014314, 4)` | Integer addition |
| | | | | | |
| 722 | `0x1568797` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 723 | `0x156879d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 724 | `0x15687a3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 725 | `0x15687a6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 726 | `0x15687ae` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 727 | `0x15687b4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 728 | `0x15687b6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 729 | `0x15687b9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 730 | `0x15687bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x15687bf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 732 | `0x15687bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x15687c2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e0811a1, 4)` | Integer addition |
| | | | | | |
| 734 | `0x15687c7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 735 | `0x15687cd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 736 | `0x15687d3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 737 | `0x15687d6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 738 | `0x15687de` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 739 | `0x15687e4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 740 | `0x15687e6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 741 | `0x15687e9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 742 | `0x15687ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x15687ef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 744 | `0x15687ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x15687f2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf7537e82, 4)` | Integer addition |
| | | | | | |
| 746 | `0x15687f7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 747 | `0x15687fd` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 748 | `0x1568803` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 749 | `0x1568806` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 750 | `0x156880e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 751 | `0x1568814` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 752 | `0x1568816` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 753 | `0x1568819` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 754 | `0x156881f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x156881f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 756 | `0x156881f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x1568822` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xbd3af235, 4)` | Integer addition |
| | | | | | |
| 758 | `0x1568827` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 759 | `0x156882d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 760 | `0x1568833` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 761 | `0x1568836` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 762 | `0x156883e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 763 | `0x1568844` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 764 | `0x1568846` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 765 | `0x1568849` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 766 | `0x156884f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x156884f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 768 | `0x156884f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x1568852` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2ad7d2bb, 4)` | Integer addition |
| | | | | | |
| 770 | `0x1568857` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 771 | `0x156885d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 772 | `0x1568863` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 773 | `0x1568866` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 774 | `0x156886e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 775 | `0x1568874` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 776 | `0x1568876` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise OR |
| | | | | | |
| 777 | `0x1568879` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 778 | `0x156887f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x156887f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 780 | `0x156887f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x1568882` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xeb86d391, 4)` | Integer addition |
| | | | | | |
| 782 | `0x1568887` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 783 | `0x156888d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 784 | `0x1568893` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 785 | `0x1568896` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 786 | `0x156889e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 787 | `0x15688a7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 788 | `0x15688a7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Integer addition |
| 789 | `0x15688a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 790 | `0x15688af` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x15688af` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Integer addition |
| 792 | `0x15688af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 793 | `0x15688af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x15688b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x15688b8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Integer addition |
| 796 | `0x15688b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 797 | `0x15688b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x15688c1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x15688c1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Integer addition |
| 800 | `0x15688c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 801 | `0x15688c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x15688ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |