_Part 2 of 2_ | [Previous part](pcode.md)

---

| 560 | `0x1167eaf` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 561 | `0x1167eb5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 562 | `0x1167eb8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 563 | `0x1167ec0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 564 | `0x1167ec9` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 565 | `0x1167ecb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 566 | `0x1167ece` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 567 | `0x1167ed4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 568 | `0x1167ed4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 569 | `0x1167ed9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf4292244, 4)` | Integer addition |
| 570 | `0x1167ed9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 571 | `0x1167ee6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 572 | `0x1167eec` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 573 | `0x1167eef` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 574 | `0x1167ef7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 575 | `0x1167f00` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 576 | `0x1167f02` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 577 | `0x1167f05` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 578 | `0x1167f0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x1167f0b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 580 | `0x1167f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x1167f11` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x432aff97, 4)` | Integer addition |
| 582 | `0x1167f11` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 583 | `0x1167f1e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 584 | `0x1167f24` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 585 | `0x1167f27` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 586 | `0x1167f2f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 587 | `0x1167f38` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 588 | `0x1167f3a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 589 | `0x1167f3d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 590 | `0x1167f43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x1167f43` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 592 | `0x1167f43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x1167f49` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xab9423a7, 4)` | Integer addition |
| 594 | `0x1167f49` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 595 | `0x1167f56` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 596 | `0x1167f5c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 597 | `0x1167f5f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 598 | `0x1167f67` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 599 | `0x1167f70` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 600 | `0x1167f72` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 601 | `0x1167f75` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 602 | `0x1167f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x1167f7b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 604 | `0x1167f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x1167f81` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfc93a039, 4)` | Integer addition |
| 606 | `0x1167f81` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 607 | `0x1167f8e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 608 | `0x1167f94` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 609 | `0x1167f97` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 610 | `0x1167f9f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 611 | `0x1167fa8` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 612 | `0x1167faa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 613 | `0x1167fad` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 614 | `0x1167fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x1167fb3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 616 | `0x1167fb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x1167fb9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x655b59c3, 4)` | Integer addition |
| 618 | `0x1167fb9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 619 | `0x1167fc6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 620 | `0x1167fcc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 621 | `0x1167fcf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 622 | `0x1167fd7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 623 | `0x1167fe0` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 624 | `0x1167fe2` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 625 | `0x1167fe5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 626 | `0x1167feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x1167feb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 628 | `0x1167feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x1167ff1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x8f0ccc92, 4)` | Integer addition |
| 630 | `0x1167ff1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 631 | `0x1167ffe` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 632 | `0x1168004` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 633 | `0x1168007` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 634 | `0x116800f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 635 | `0x1168018` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 636 | `0x116801a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 637 | `0x116801d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 638 | `0x1168023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x1168023` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 640 | `0x1168023` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x1168029` | **INT_SUB** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x100b83, 4)` | Integer subtraction |
| 642 | `0x1168029` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 643 | `0x1168036` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 644 | `0x116803c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 645 | `0x116803f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 646 | `0x1168047` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 647 | `0x1168050` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 648 | `0x1168052` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 649 | `0x1168055` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 650 | `0x116805b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x116805b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 652 | `0x116805b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x1168061` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x85845dd1, 4)` | Integer addition |
| 654 | `0x1168061` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 655 | `0x116806e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 656 | `0x1168074` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 657 | `0x1168077` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 658 | `0x116807f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 659 | `0x1168088` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 660 | `0x116808a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 661 | `0x116808d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 662 | `0x1168093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x1168093` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 664 | `0x1168093` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x1168099` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x6fa87e4f, 4)` | Integer addition |
| 666 | `0x1168099` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 667 | `0x11680a6` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 668 | `0x11680ac` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 669 | `0x11680af` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 670 | `0x11680b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 671 | `0x11680c0` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 672 | `0x11680c2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 673 | `0x11680c5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 674 | `0x11680cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x11680cb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 676 | `0x11680cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x11680d1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfe2ce6e0, 4)` | Integer addition |
| 678 | `0x11680d1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 679 | `0x11680de` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 680 | `0x11680e4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 681 | `0x11680e7` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 682 | `0x11680ef` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 683 | `0x11680f8` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 684 | `0x11680fa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 685 | `0x11680fd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 686 | `0x1168103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x1168103` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 688 | `0x1168103` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x1168109` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xa3014314, 4)` | Integer addition |
| 690 | `0x1168109` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 691 | `0x1168116` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 692 | `0x116811c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 693 | `0x116811f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 694 | `0x1168127` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 695 | `0x1168130` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 696 | `0x1168132` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 697 | `0x1168135` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 698 | `0x116813b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x116813b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 700 | `0x116813b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x1168141` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x4e0811a1, 4)` | Integer addition |
| 702 | `0x1168141` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 703 | `0x116814e` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 704 | `0x1168154` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 705 | `0x1168157` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 706 | `0x116815f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 707 | `0x1168168` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 708 | `0x116816a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 709 | `0x116816d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 710 | `0x1168173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x1168173` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 712 | `0x1168173` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x1168179` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf7537e82, 4)` | Integer addition |
| 714 | `0x1168179` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 715 | `0x1168186` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 716 | `0x116818c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 717 | `0x116818f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 718 | `0x1168197` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 719 | `0x11681a0` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 720 | `0x11681a2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 721 | `0x11681a5` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 722 | `0x11681ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 723 | `0x11681ab` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 724 | `0x11681ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x11681b1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xbd3af235, 4)` | Integer addition |
| 726 | `0x11681b1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 727 | `0x11681be` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 728 | `0x11681c4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 729 | `0x11681c7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 730 | `0x11681cf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 731 | `0x11681d8` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 732 | `0x11681da` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 733 | `0x11681dd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 734 | `0x11681e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x11681e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 736 | `0x11681e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x11681e9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2ad7d2bb, 4)` | Integer addition |
| 738 | `0x11681e9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 739 | `0x11681f6` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 740 | `0x11681fc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 741 | `0x11681ff` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 742 | `0x1168207` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 743 | `0x1168210` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 744 | `0x1168212` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 745 | `0x1168215` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 746 | `0x116821b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x116821b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 748 | `0x116821b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x1168221` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xeb86d391, 4)` | Integer addition |
| 750 | `0x1168221` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 751 | `0x116822e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 752 | `0x1168234` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 753 | `0x1168237` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 754 | `0x116823f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 755 | `0x1168248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 756 | `0x116824a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 757 | `0x1168250` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 758 | `0x1168255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x1168255` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 760 | `0x1168258` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 761 | `0x116825e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 762 | `0x116825e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x1168264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x1168264` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x1168267` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 766 | `0x116826d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 767 | `0x116826d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x1168273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x1168273` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x1168276` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 771 | `0x116827c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 772 | `0x116827c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x1168282` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |