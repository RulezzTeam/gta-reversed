_Part 2 of 2_ | [Previous part](pcode.md)

---

| 622 | `0x69b02a` | **FLOAT_ADD** | `(unique, 0x10001172, 4)` | `(unique, 0x100010d2, 4), (unique, 0x10000b2a, 4)` | Floating-point addition |
| | | | | | |
| 623 | `0x69b034` | **FLOAT_ADD** | `(unique, 0x10001116, 4)` | `(unique, 0x10001102, 4), (unique, 0x10000cae, 4)` | Floating-point addition |
| | | | | | |
| 624 | `0x69b03c` | **FLOAT_ADD** | `(unique, 0x10001162, 4)` | `(unique, 0x1000114a, 4), (unique, 0x10000df2, 4)` | Floating-point addition |
| | | | | | |
| 625 | `0x69b044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b2a, 4), (unique, 0x10001172, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x69b044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000cae, 4), (unique, 0x10001116, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x69b044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000df2, 4), (unique, 0x10001162, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x69b047` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 629 | `0x69b047` | **CBRANCH** | `` | `(ram, 0x69b074, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 630 | `0x69b047` | **COPY** | `(unique, 0x1000159b, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x69b050` | **PTRSUB** | `(unique, 0x100013e3, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 632 | `0x69b050` | **INT_MULT** | `(unique, 0x10001553, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 633 | `0x69b050` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013e3, 4), (unique, 0x10001553, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x69b057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 635 | `0x69b057` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x69b05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 637 | `0x69b05d` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x69b05d` | **PTRSUB** | `(unique, 0x1000140b, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 639 | `0x69b05d` | **INT_MULT** | `(unique, 0x1000155b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 640 | `0x69b05d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000140b, 4), (unique, 0x1000155b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x69b064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 642 | `0x69b064` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x69b064` | **PTRSUB** | `(unique, 0x10001433, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 644 | `0x69b064` | **INT_MULT** | `(unique, 0x10001563, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 645 | `0x69b064` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001433, 4), (unique, 0x10001563, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x69b06d` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 647 | `0x69b06e` | **COPY** | `(unique, 0x1000159f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x69b074` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4, 4)` | Integer addition |
| 649 | `0x69b074` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x69b074` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x1000159b, 4), (unique, 0x1000159f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x69b077` | **INT_ADD** | `(unique, 0x100016a7, 4)` | `(unique, 0x100016a3, 4), (const, 0x4, 4)` | Integer addition |
| 652 | `0x69b077` | **CAST** | `(unique, 0x100016a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 653 | `0x69b077` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100016a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x69b084` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 655 | `0x69b084` | **CBRANCH** | `` | `(ram, 0x69ad0a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x69b090` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x69b090` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x69b090` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 659 | `0x69b092` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100016ab, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 660 | `0x69b092` | **CBRANCH** | `` | `(ram, 0x69b19a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 661 | `0x69b092` | **CAST** | `(unique, 0x100016ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x69b09c` | **FLOAT_MULT** | `(unique, 0x1000118e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 663 | `0x69b0a4` | **FLOAT_MULT** | `(unique, 0x10001202, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 664 | `0x69b0ac` | **FLOAT_MULT** | `(unique, 0x10001272, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x69b0b0` | **INT_ADD** | `(unique, 0x100016af, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 666 | `0x69b0b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x69b0b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x69b0b0` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x69b0b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x69b0b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x69b0b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 672 | `0x69b0b5` | **CBRANCH** | `` | `(ram, 0x69b0bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x69b0b7` | **INT_ADD** | `(unique, 0x100016b7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 674 | `0x69b0b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100016b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x69b0ba` | **BRANCH** | `` | `(ram, 0x69b0bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 676 | `0x69b0bc` | **INT_ADD** | `(unique, 0x100016b3, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 677 | `0x69b0bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x69b0bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 679 | `0x69b0bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 680 | `0x69b0c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 681 | `0x69b0c9` | **FLOAT_ADD** | `(unique, 0x100011ee, 4)` | `(unique, 0x1000118e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 682 | `0x69b0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x69b0cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x69b0d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x69b0d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x69b0e1` | **FLOAT_ADD** | `(unique, 0x1000125e, 4)` | `(unique, 0x10001202, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 687 | `0x69b0ed` | **FLOAT_ADD** | `(unique, 0x1000128e, 4)` | `(unique, 0x17200, 4), (unique, 0x10001272, 4)` | Floating-point addition |
| | | | | | |
| 688 | `0x69b0f3` | **CBRANCH** | `` | `(ram, 0x69b157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x69b0f9` | **FLOAT_MULT** | `(unique, 0x100012d6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 690 | `0x69b101` | **FLOAT_MULT** | `(unique, 0x10001302, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 691 | `0x69b109` | **FLOAT_MULT** | `(unique, 0x1000134a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 692 | `0x69b111` | **INT2FLOAT** | `(unique, 0x10001362, 4)` | `(unique, 0x100016bb, 4)` | P-code operation |
| 693 | `0x69b111` | **CAST** | `(unique, 0x100016bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x69b115` | **FLOAT_DIV** | `(unique, 0x1000135a, 4)` | `(unique, 0x10001362, 4), (unique, 0x1000135e, 4)` | Floating-point division |
| 695 | `0x69b115` | **INT2FLOAT** | `(unique, 0x1000135e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 696 | `0x69b119` | **FLOAT_SUB** | `(unique, 0x10001356, 4)` | `(const, 0x3f000000, 4), (unique, 0x1000135a, 4)` | Floating-point subtraction |
| | | | | | |
| 697 | `0x69b125` | **FLOAT_MULT** | `(unique, 0x100012f2, 4)` | `(unique, 0x100012d6, 4), (unique, 0x10001356, 4)` | Floating-point multiplication |
| | | | | | |
| 698 | `0x69b12d` | **FLOAT_MULT** | `(unique, 0x10001322, 4)` | `(unique, 0x10001302, 4), (unique, 0x10001356, 4)` | Floating-point multiplication |
| | | | | | |
| 699 | `0x69b135` | **FLOAT_MULT** | `(unique, 0x1000136a, 4)` | `(unique, 0x1000134a, 4), (unique, 0x10001356, 4)` | Floating-point multiplication |
| | | | | | |
| 700 | `0x69b13d` | **FLOAT_ADD** | `(unique, 0x10001392, 4)` | `(unique, 0x100012f2, 4), (unique, 0x100011ee, 4)` | Floating-point addition |
| | | | | | |
| 701 | `0x69b147` | **FLOAT_ADD** | `(unique, 0x10001336, 4)` | `(unique, 0x10001322, 4), (unique, 0x1000125e, 4)` | Floating-point addition |
| | | | | | |
| 702 | `0x69b14f` | **FLOAT_ADD** | `(unique, 0x10001382, 4)` | `(unique, 0x1000136a, 4), (unique, 0x1000128e, 4)` | Floating-point addition |
| | | | | | |
| 703 | `0x69b157` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100011ee, 4), (unique, 0x10001392, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x69b157` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000125e, 4), (unique, 0x10001336, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x69b157` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000128e, 4), (unique, 0x10001382, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 706 | `0x69b15a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 707 | `0x69b15a` | **CBRANCH** | `` | `(ram, 0x69b187, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 708 | `0x69b15a` | **COPY** | `(unique, 0x100015c3, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x69b15f` | **PTRSUB** | `(unique, 0x100013e7, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 710 | `0x69b15f` | **INT_MULT** | `(unique, 0x10001573, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 711 | `0x69b15f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013e7, 4), (unique, 0x10001573, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 712 | `0x69b16a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 713 | `0x69b16a` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x69b170` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 715 | `0x69b170` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x69b170` | **PTRSUB** | `(unique, 0x1000140f, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 717 | `0x69b170` | **INT_MULT** | `(unique, 0x1000157b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 718 | `0x69b170` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000140f, 4), (unique, 0x1000157b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 719 | `0x69b177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 720 | `0x69b177` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x69b177` | **PTRSUB** | `(unique, 0x10001437, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 722 | `0x69b177` | **INT_MULT** | `(unique, 0x10001583, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 723 | `0x69b177` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001437, 4), (unique, 0x10001583, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x69b180` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 725 | `0x69b181` | **COPY** | `(unique, 0x100015c7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x69b187` | **INT_ADD** | `(unique, 0x100016c3, 4)` | `(unique, 0x100016bf, 4), (const, 0x1, 4)` | Integer addition |
| 727 | `0x69b187` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x69b187` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015c3, 4), (unique, 0x100015c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x69b187` | **CAST** | `(unique, 0x100016bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 730 | `0x69b187` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100016c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x69b18e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100016c7, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 732 | `0x69b18e` | **CBRANCH** | `` | `(ram, 0x69b0b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 733 | `0x69b18e` | **CAST** | `(unique, 0x100016c7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x69b19a` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x69b1a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 736 | `0x69b1a1` | **COPY** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |