_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 640 | `0x7d6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (unique, 0xaa00, 8), (uni...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7d6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (unique, 0xaa00, 8), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x7d696a` | **FLOAT_DIV** | `(unique, 0x10000413, 8)` | `(const, 0x3ff0000000000000, 8), (unique, 0x100003cb, 8)` | Floating-point division |
| | | | | | |
| 643 | `0x7d696c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000684, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 644 | `0x7d696c` | **INT_AND** | `(unique, 0x10000684, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 645 | `0x7d6975` | **CBRANCH** | `` | `(ram, 0x7d6bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x7d6986` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 647 | `0x7d6986` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 648 | `0x7d6986` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 649 | `0x7d6986` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x7d6995` | **INT2FLOAT** | `(unique, 0x100004b3, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 651 | `0x7d6999` | **FLOAT_MULT** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004b3, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 652 | `0x7d69a0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100004ab, 8), (stack, 0xff...` | Direct function call |
| 653 | `0x7d69a0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 654 | `0x7d69a5` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007cb, 8)` | P-code operation |
| 655 | `0x7d69a5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 656 | `0x7d69a5` | **INT_ZEXT** | `(unique, 0x100007cb, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 657 | `0x7d69ac` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 658 | `0x7d69ac` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 659 | `0x7d69b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 660 | `0x7d69cf` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100004c3, 4)` | P-code operation |
| 661 | `0x7d69cf` | **ROUND** | `(unique, 0x100004c3, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 662 | `0x7d69d9` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 663 | `0x7d69de` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 664 | `0x7d69de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 665 | `0x7d69de` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 666 | `0x7d69de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x7d69eb` | **INT2FLOAT** | `(unique, 0x100004e5, 8)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 668 | `0x7d69f2` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 669 | `0x7d69f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 670 | `0x7d69f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x7d69f9` | **FLOAT_MULT** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004e5, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 672 | `0x7d6a00` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100004dd, 8), (stack, 0xff...` | Direct function call |
| 673 | `0x7d6a00` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 674 | `0x7d6a05` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007d3, 8)` | P-code operation |
| 675 | `0x7d6a05` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 676 | `0x7d6a05` | **INT_ZEXT** | `(unique, 0x100007d3, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 677 | `0x7d6a0c` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 678 | `0x7d6a0c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 679 | `0x7d6a12` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 680 | `0x7d6a2f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100004f5, 4)` | P-code operation |
| 681 | `0x7d6a2f` | **ROUND** | `(unique, 0x100004f5, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 682 | `0x7d6a39` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 683 | `0x7d6a3e` | **INT_ADD** | `(unique, 0x10000929, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 684 | `0x7d6a3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 685 | `0x7d6a3e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 686 | `0x7d6a3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x7d6a4b` | **INT2FLOAT** | `(unique, 0x10000517, 8)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 688 | `0x7d6a52` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(stack, 0x4, 4), (const, 0x146, 4)` | Integer addition |
| 689 | `0x7d6a52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 690 | `0x7d6a52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x7d6a59` | **FLOAT_MULT** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000517, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 692 | `0x7d6a60` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x1000050f, 8), (stack, 0xff...` | Direct function call |
| 693 | `0x7d6a60` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 694 | `0x7d6a65` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007db, 8)` | P-code operation |
| 695 | `0x7d6a65` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 696 | `0x7d6a65` | **INT_ZEXT** | `(unique, 0x100007db, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 697 | `0x7d6a6c` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 698 | `0x7d6a6c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 699 | `0x7d6a72` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 700 | `0x7d6a8f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000527, 4)` | P-code operation |
| 701 | `0x7d6a8f` | **ROUND** | `(unique, 0x10000527, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 702 | `0x7d6aa1` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 703 | `0x7d6aa6` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 704 | `0x7d6aa6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x7d6aa6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 706 | `0x7d6aa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x7d6ab3` | **INT2FLOAT** | `(unique, 0x1000054d, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 708 | `0x7d6aba` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 709 | `0x7d6aba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 710 | `0x7d6aba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x7d6ac1` | **FLOAT_MULT** | `(unique, 0x10000545, 8)` | `(unique, 0x1000054d, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x7d6ac8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000545, 8), (stack, 0xff...` | Direct function call |
| 713 | `0x7d6ac8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 714 | `0x7d6acd` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007e3, 8)` | P-code operation |
| 715 | `0x7d6acd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 716 | `0x7d6acd` | **INT_ZEXT** | `(unique, 0x100007e3, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 717 | `0x7d6ad4` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 718 | `0x7d6ad4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 719 | `0x7d6ada` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 720 | `0x7d6af7` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000055d, 4)` | P-code operation |
| 721 | `0x7d6af7` | **ROUND** | `(unique, 0x1000055d, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 722 | `0x7d6aff` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 723 | `0x7d6b06` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 724 | `0x7d6b06` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 725 | `0x7d6b06` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 726 | `0x7d6b06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x7d6b0e` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 728 | `0x7d6b0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 729 | `0x7d6b0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x7d6b1a` | **INT2FLOAT** | `(unique, 0x1000057f, 8)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 731 | `0x7d6b21` | **FLOAT_MULT** | `(unique, 0x10000577, 8)` | `(unique, 0x1000057f, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 732 | `0x7d6b28` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000577, 8), (stack, 0xff...` | Direct function call |
| 733 | `0x7d6b28` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 734 | `0x7d6b2d` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007eb, 8)` | P-code operation |
| 735 | `0x7d6b2d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 736 | `0x7d6b2d` | **INT_ZEXT** | `(unique, 0x100007eb, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 737 | `0x7d6b34` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 738 | `0x7d6b34` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 739 | `0x7d6b3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 740 | `0x7d6b57` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000058f, 4)` | P-code operation |
| 741 | `0x7d6b57` | **ROUND** | `(unique, 0x1000058f, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 742 | `0x7d6b61` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 743 | `0x7d6b66` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 744 | `0x7d6b66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 745 | `0x7d6b66` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 746 | `0x7d6b66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x7d6b73` | **INT2FLOAT** | `(unique, 0x100005b1, 8)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 748 | `0x7d6b7a` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 749 | `0x7d6b7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 750 | `0x7d6b7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x7d6b81` | **FLOAT_MULT** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005b1, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 752 | `0x7d6b88` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100005a9, 8), (stack, 0xff...` | Direct function call |
| 753 | `0x7d6b88` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 754 | `0x7d6b8d` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007f3, 8)` | P-code operation |
| 755 | `0x7d6b8d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 756 | `0x7d6b8d` | **INT_ZEXT** | `(unique, 0x100007f3, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 757 | `0x7d6b94` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 758 | `0x7d6b94` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 759 | `0x7d6b9a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 760 | `0x7d6bb7` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100005c1, 4)` | P-code operation |
| 761 | `0x7d6bb7` | **ROUND** | `(unique, 0x100005c1, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 762 | `0x7d6bbf` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 763 | `0x7d6bc4` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 764 | `0x7d6bc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 765 | `0x7d6bc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x7d6bcb` | **BRANCH** | `` | `(ram, 0x7d67e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 767 | `0x7d6bdb` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 768 | `0x7d6bdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 769 | `0x7d6bdb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 770 | `0x7d6bdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x7d6bea` | **INT2FLOAT** | `(unique, 0x100005e3, 8)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 772 | `0x7d6bee` | **FLOAT_MULT** | `(unique, 0x100005db, 8)` | `(unique, 0x100005e3, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 773 | `0x7d6bf5` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100005db, 8), (stack, 0xff...` | Direct function call |
| 774 | `0x7d6bf5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 775 | `0x7d6bfa` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x100007fb, 8)` | P-code operation |
| 776 | `0x7d6bfa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 777 | `0x7d6bfa` | **INT_ZEXT** | `(unique, 0x100007fb, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 778 | `0x7d6c01` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 779 | `0x7d6c01` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 780 | `0x7d6c07` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 781 | `0x7d6c24` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100005f3, 4)` | P-code operation |
| 782 | `0x7d6c24` | **ROUND** | `(unique, 0x100005f3, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 783 | `0x7d6c2c` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 784 | `0x7d6c35` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(stack, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 785 | `0x7d6c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 786 | `0x7d6c35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x7d6c43` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 788 | `0x7d6c43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 789 | `0x7d6c43` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 790 | `0x7d6c43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x7d6c52` | **INT2FLOAT** | `(unique, 0x10000619, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 792 | `0x7d6c56` | **FLOAT_MULT** | `(unique, 0x10000611, 8)` | `(unique, 0x10000619, 8), (unique, 0x10000413, 8)` | Floating-point multiplication |
| | | | | | |
| 793 | `0x7d6c5d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000611, 8), (stack, 0xff...` | Direct function call |
| 794 | `0x7d6c5d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 795 | `0x7d6c62` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x10000803, 8)` | P-code operation |
| 796 | `0x7d6c62` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 797 | `0x7d6c62` | **INT_ZEXT** | `(unique, 0x10000803, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 798 | `0x7d6c69` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 799 | `0x7d6c69` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 800 | `0x7d6c6f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 801 | `0x7d6c8c` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000629, 4)` | P-code operation |
| 802 | `0x7d6c8c` | **ROUND** | `(unique, 0x10000629, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 803 | `0x7d6c94` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 804 | `0x7d6c99` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 805 | `0x7d6c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 806 | `0x7d6c99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x7d6ca0` | **BRANCH** | `` | `(ram, 0x7d67e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 808 | `0x7d6ca5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x7d6ca8` | **CBRANCH** | `` | `(ram, 0x7d67e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x7d6cae` | **INT_ADD** | `(unique, 0x100008c5, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 811 | `0x7d6cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 812 | `0x7d6cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x7d6cb6` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 814 | `0x7d6cb6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 815 | `0x7d6cb6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 816 | `0x7d6cb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x7d6cbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 818 | `0x7d6cbf` | **CBRANCH** | `` | `(ram, 0x7d67e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x7d6cc5` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 820 | `0x7d6cc5` | **COPY** | `(unique, 0x1000081f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 821 | `0x7d6cc5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x7d6cc8` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 823 | `0x7d6cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 824 | `0x7d6cc8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x7d6cc8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x7d6cc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x7d6cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 828 | `0x7d6cd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x7d6cd0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 830 | `0x7d6cd3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 831 | `0x7d6cd6` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 832 | `0x7d6cd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 833 | `0x7d6cd6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x7d6cd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x7d6cd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 836 | `0x7d6cdc` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 837 | `0x7d6cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x7d6cdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x7d6ce4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 840 | `0x7d6ce4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x7d6ce4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 842 | `0x7d6ce7` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 843 | `0x7d6ce7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 844 | `0x7d6ce7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x7d6cea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 846 | `0x7d6cea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 847 | `0x7d6ced` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 848 | `0x7d6ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 849 | `0x7d6ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x7d6cf5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 851 | `0x7d6cf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 852 | `0x7d6cf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 853 | `0x7d6cf6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 854 | `0x7d6cf9` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 855 | `0x7d6cf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 856 | `0x7d6cf9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x7d6cfc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 858 | `0x7d6cff` | **CBRANCH** | `` | `(ram, 0x7d6cc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 859 | `0x7d6cff` | **COPY** | `(unique, 0x10000823, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x7d6d06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 861 | `0x7d6d06` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 862 | `0x7d6d08` | **CBRANCH** | `` | `(ram, 0x7d67e8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x7d6d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 864 | `0x7d6d11` | **CBRANCH** | `` | `(ram, 0x7d67e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x7d6d17` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 866 | `0x7d6d17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 867 | `0x7d6d17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x7d6d1d` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 869 | `0x7d6d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 870 | `0x7d6d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x7d6d27` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 872 | `0x7d6d27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 873 | `0x7d6d27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x7d6d2f` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 875 | `0x7d6d33` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 876 | `0x7d6d33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 877 | `0x7d6d33` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 878 | `0x7d6d33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x7d6d3a` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 880 | `0x7d6d3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 881 | `0x7d6d3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x7d6d40` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 883 | `0x7d6d46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 884 | `0x7d6d4c` | **CBRANCH** | `` | `(ram, 0x7d67e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x7d6d52` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 886 | `0x7d6d52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x7d6d55` | **INT_ADD** | `(unique, 0x100008a1, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 888 | `0x7d6d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 889 | `0x7d6d55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x7d6d55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x7d6d55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x7d6d5b` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 893 | `0x7d6d5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 894 | `0x7d6d5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x7d6d5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 896 | `0x7d6d60` | **CBRANCH** | `` | `(ram, 0x7d6d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x7d6d6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 898 | `0x7d6d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008b9, 4), (stack, 0xfff...` | Store value to memory address |
| 899 | `0x7d6d6a` | **CAST** | `(unique, 0x100008b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x7d6d72` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 901 | `0x7d6d75` | **BRANCH** | `` | `(ram, 0x7d6e35, 1)` | Unconditional jump to target address |
| | | | | | |
| 902 | `0x7d6d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 903 | `0x7d6d7d` | **CBRANCH** | `` | `(ram, 0x7d6e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 904 | `0x7d6d83` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 905 | `0x7d6d89` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 906 | `0x7d6d92` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0xff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 907 | `0x7d6d94` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 908 | `0x7d6d97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 909 | `0x7d6d97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 910 | `0x7d6d97` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 911 | `0x7d6d9c` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 912 | `0x7d6d9f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 913 | `0x7d6d9f` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 914 | `0x7d6da6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 915 | `0x7d6dae` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 916 | `0x7d6db1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 917 | `0x7d6db6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 918 | `0x7d6dbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 919 | `0x7d6dbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 920 | `0x7d6dbc` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000813, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 921 | `0x7d6dbc` | **INT_RIGHT** | `(unique, 0x10000813, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 922 | `0x7d6dbf` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 923 | `0x7d6dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 924 | `0x7d6dbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x7d6dca` | **INT_ADD** | `(unique, 0x100008ad, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 926 | `0x7d6dca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 927 | `0x7d6dca` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 928 | `0x7d6dca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x7d6dcf` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0xff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 930 | `0x7d6dd1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 931 | `0x7d6dd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 932 | `0x7d6dd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x7d6dd4` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 934 | `0x7d6dd9` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 935 | `0x7d6ddc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 936 | `0x7d6ddc` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 937 | `0x7d6de3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 938 | `0x7d6deb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 939 | `0x7d6dee` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 940 | `0x7d6df3` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 941 | `0x7d6df9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 942 | `0x7d6df9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 943 | `0x7d6df9` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000817, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 944 | `0x7d6df9` | **INT_RIGHT** | `(unique, 0x10000817, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 945 | `0x7d6dfc` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 946 | `0x7d6dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 947 | `0x7d6dfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x7d6e07` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 949 | `0x7d6e07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 950 | `0x7d6e07` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 951 | `0x7d6e07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x7d6e0c` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0xff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 953 | `0x7d6e0e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 954 | `0x7d6e11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 955 | `0x7d6e11` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 956 | `0x7d6e15` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 957 | `0x7d6e18` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 958 | `0x7d6e18` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 959 | `0x7d6e1f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 960 | `0x7d6e27` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 961 | `0x7d6e2a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 962 | `0x7d6e2f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 963 | `0x7d6e2f` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000081b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 964 | `0x7d6e2f` | **INT_RIGHT** | `(unique, 0x1000081b, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 965 | `0x7d6e39` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 966 | `0x7d6e3a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 967 | `0x7d6e3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x100008bd, 4)` | Signed integer less-than (<) |
| 968 | `0x7d6e3f` | **CBRANCH** | `` | `(ram, 0x7d6d55, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 969 | `0x7d6e3f` | **CAST** | `(unique, 0x100008bd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |