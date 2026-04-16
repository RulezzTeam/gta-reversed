_Part 2 of 2_ | [Previous part](pcode.md)

---

| 678 | `0x546bfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x546bfd` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 680 | `0x546bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 681 | `0x546bfd` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x546bfd` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x546bfd` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x546bfd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x546bfd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x546bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x546c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x546c00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x546c07` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 690 | `0x546c07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 691 | `0x546c07` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x546c07` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x546c07` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x546c07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x546c07` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x546c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x546c0a` | **BRANCH** | `` | `(ram, 0x546c19, 1)` | Unconditional jump to target address |
| | | | | | |
| 698 | `0x546c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 699 | `0x546c10` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(unique, 0x100003d8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x546c10` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(unique, 0x100003dc, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x546c10` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(unique, 0x100003e0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x546c10` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100003e4, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x546c10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003e8, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x546c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 705 | `0x546c10` | **CAST** | `(unique, 0x100006b7, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x546c13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 707 | `0x546c13` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x546c13` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x546c13` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x546c13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x546c13` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x546c13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 713 | `0x546c13` | **CAST** | `(unique, 0x100006bb, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x546c16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 715 | `0x546c16` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x546c16` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x546c16` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x546c16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x546c16` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x546c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 721 | `0x546c16` | **CAST** | `(unique, 0x100006bf, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x546c19` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x100006cf, 4), (const, 0x36, 4)` | Integer addition |
| 723 | `0x546c19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x546c19` | **MULTIEQUAL** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (ram, 0x8cd7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x546c19` | **MULTIEQUAL** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (ram, 0x8cd7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x546c19` | **MULTIEQUAL** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (ram, 0x8cd7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x546c19` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x546c19` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x546c19` | **CAST** | `(unique, 0x100006cf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 730 | `0x546c19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x546c1c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 732 | `0x546c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x546c22` | **CBRANCH** | `` | `(ram, 0x546cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x546c2e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(ram, 0x8cd7d0, 4)` | Test whether floating-point value is NaN |
| 735 | `0x546c2e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x8cd7d0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 736 | `0x546c2e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8cd7d0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 737 | `0x546c2e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 738 | `0x546c2e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 739 | `0x546c2e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 740 | `0x546c2e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 741 | `0x546c2e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 742 | `0x546c2e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 743 | `0x546c2e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 744 | `0x546c2e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 745 | `0x546c34` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000051b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 746 | `0x546c34` | **PIECE** | `(unique, 0x100006db, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 747 | `0x546c34` | **INT_RIGHT** | `(unique, 0x1000051b, 4)` | `(unique, 0x100006d7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 748 | `0x546c34` | **CAST** | `(unique, 0x100006d7, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| 749 | `0x546c34` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x546c36` | **INT_EQUAL** | `(unique, 0x100001cf, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 751 | `0x546c36` | **INT_EQUAL** | `(unique, 0x100001e9, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 752 | `0x546c39` | **CBRANCH** | `` | `(ram, 0x546cc7, 1), (unique, 0x100003a7, 1)` | Conditional branch based on boolean condition |
| 753 | `0x546c39` | **BOOL_AND** | `(unique, 0x100003a7, 1)` | `(unique, 0x100001e9, 1), (unique, 0x100001cf, 1)` | Boolean AND |
| | | | | | |
| 754 | `0x546c41` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000232, 4)` | Test whether floating-point value is NaN |
| 755 | `0x546c41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000232, 4), (const, 0x0, 4)` | Floating-point less-than |
| 756 | `0x546c41` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000232, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 757 | `0x546c41` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 758 | `0x546c41` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 759 | `0x546c41` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 760 | `0x546c41` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 761 | `0x546c41` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 762 | `0x546c41` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 763 | `0x546c41` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 764 | `0x546c41` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 765 | `0x546c47` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 766 | `0x546c4c` | **CBRANCH** | `` | `(ram, 0x546c5c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 767 | `0x546c4c` | **COPY** | `(unique, 0x1000054b, 4)` | `(unique, 0x100002d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x546c52` | **COPY** | `(unique, 0x10000256, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x546c58` | **COPY** | `(unique, 0x1000054f, 4)` | `(stack, 0xfffffffffffffa4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x546c5c` | **MULTIEQUAL** | `(unique, 0x10000242, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000256, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x546c5c` | **MULTIEQUAL** | `(unique, 0x100002e2, 4)` | `(unique, 0x1000054b, 4), (unique, 0x1000054f, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x546c5c` | **FLOAT_MULT** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002e2, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 773 | `0x546c62` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000051f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 774 | `0x546c62` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 775 | `0x546c62` | **INT_RIGHT** | `(unique, 0x1000051f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 776 | `0x546c6c` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffa50, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 777 | `0x546c76` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 778 | `0x546c80` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x100002e6, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 779 | `0x546c8a` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(unique, 0x1000016f, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x546c96` | **FLOAT_MULT** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 781 | `0x546ca0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x546ca0` | **FLOAT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x100003af, 4), (unique, 0x100006df, 4)` | Floating-point addition |
| 783 | `0x546ca0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 784 | `0x546ca0` | **CAST** | `(unique, 0x100006df, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x546ca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 786 | `0x546ca3` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x546ca3` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x546ca3` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x546ca3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x546ca3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x546ca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 792 | `0x546ca3` | **CAST** | `(unique, 0x100006e3, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x546caa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 794 | `0x546caa` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x100003c3, 4), (unique, 0x100006e7, 4)` | Floating-point addition |
| 795 | `0x546caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 796 | `0x546caa` | **CAST** | `(unique, 0x100006e7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x546cad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 798 | `0x546cad` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x546cad` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x546cad` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x546cad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x546cad` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x546cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 804 | `0x546cad` | **CAST** | `(unique, 0x100006eb, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x546cb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x546cb4` | **FLOAT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x1000024a, 4), (unique, 0x100006ef, 4)` | Floating-point addition |
| 807 | `0x546cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 808 | `0x546cb4` | **CAST** | `(unique, 0x100006ef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x546cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 810 | `0x546cb7` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x546cb7` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x546cb7` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x546cb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x546cb7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x546cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 816 | `0x546cb7` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x546cc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 818 | `0x546cc4` | **COPY** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4)` | Direct copy/assignment of a value |
| 819 | `0x546cc4` | **COPY** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4)` | Direct copy/assignment of a value |
| 820 | `0x546cc4` | **COPY** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4)` | Direct copy/assignment of a value |
| 821 | `0x546cc4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 822 | `0x546cc4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x546cc7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 824 | `0x546cce` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000523, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 825 | `0x546cce` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 826 | `0x546cce` | **INT_RIGHT** | `(unique, 0x10000523, 4)` | `(unique, 0x100006f7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 827 | `0x546cce` | **CAST** | `(unique, 0x100006f7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x546cd7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 829 | `0x546cd7` | **COPY** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4)` | Direct copy/assignment of a value |
| 830 | `0x546cd7` | **COPY** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4)` | Direct copy/assignment of a value |
| 831 | `0x546cd7` | **COPY** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4)` | Direct copy/assignment of a value |
| 832 | `0x546cd7` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 833 | `0x546cd7` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x546ce3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x546cec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 836 | `0x546cec` | **COPY** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4)` | Direct copy/assignment of a value |
| 837 | `0x546cec` | **COPY** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4)` | Direct copy/assignment of a value |
| 838 | `0x546cec` | **COPY** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4)` | Direct copy/assignment of a value |
| 839 | `0x546cec` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 840 | `0x546cec` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |