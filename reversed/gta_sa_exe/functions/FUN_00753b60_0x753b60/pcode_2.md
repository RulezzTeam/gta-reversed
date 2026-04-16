_Part 2 of 2_ | [Previous part](pcode.md)

---

| 659 | `0x75424b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 660 | `0x754252` | **FLOAT_SUB** | `(unique, 0x10000544, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 661 | `0x75425c` | **FLOAT_MULT** | `(unique, 0x10000548, 4)` | `(unique, 0x10000544, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 662 | `0x75426a` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(stack, 0x14, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 663 | `0x754274` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 664 | `0x754274` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x75428a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x75428d` | **COPY** | `(unique, 0x1000090c, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 667 | `0x75428d` | **COPY** | `(unique, 0x10000928, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x754292` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x754292` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x754292` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000090c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x754292` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000928, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x754296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 673 | `0x754296` | **FLOAT_MULT** | `(unique, 0x10000564, 4)` | `(unique, 0x10000558, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x75429c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 675 | `0x75429c` | **FLOAT_MULT** | `(unique, 0x10000574, 4)` | `(unique, 0x10000548, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 676 | `0x75429e` | **FLOAT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x10000574, 4), (unique, 0x10000564, 4)` | Floating-point addition |
| | | | | | |
| 677 | `0x7542a8` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000588, 4)` | P-code operation |
| 678 | `0x7542a8` | **ROUND** | `(unique, 0x10000588, 4)` | `(unique, 0x1000056c, 4)` | P-code operation |
| | | | | | |
| 679 | `0x7542ac` | **SUBPIECE** | `(stack, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 680 | `0x7542b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000980, 4), (stack, 0x18, 2)` | Store value to memory address |
| 681 | `0x7542b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 682 | `0x7542b5` | **CAST** | `(unique, 0x10000980, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x7542b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x7542b9` | **FLOAT_MULT** | `(unique, 0x10000590, 4)` | `(unique, 0x10000548, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 685 | `0x7542b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x7542c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x7542c0` | **FLOAT_MULT** | `(unique, 0x100005a0, 4)` | `(unique, 0x10000558, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 688 | `0x7542c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x7542c3` | **FLOAT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x100005a0, 4), (unique, 0x10000590, 4)` | Floating-point addition |
| | | | | | |
| 690 | `0x7542cd` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100005b4, 4)` | P-code operation |
| 691 | `0x7542cd` | **ROUND** | `(unique, 0x100005b4, 4)` | `(unique, 0x10000598, 4)` | P-code operation |
| | | | | | |
| 692 | `0x7542d1` | **SUBPIECE** | `(stack, 0x1c, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 693 | `0x7542da` | **INT_ADD** | `(unique, 0x10000988, 4)` | `(unique, 0x10000984, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 694 | `0x7542da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 695 | `0x7542da` | **CAST** | `(unique, 0x10000984, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 696 | `0x7542da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x7542de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x7542de` | **FLOAT_MULT** | `(unique, 0x100005bc, 4)` | `(unique, 0x10000548, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 699 | `0x7542de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x7542e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x7542e5` | **FLOAT_MULT** | `(unique, 0x100005cc, 4)` | `(unique, 0x10000558, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 702 | `0x7542e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x7542e8` | **FLOAT_ADD** | `(unique, 0x100005c4, 4)` | `(unique, 0x100005cc, 4), (unique, 0x100005bc, 4)` | Floating-point addition |
| | | | | | |
| 704 | `0x7542f2` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100005e0, 4)` | P-code operation |
| 705 | `0x7542f2` | **ROUND** | `(unique, 0x100005e0, 4)` | `(unique, 0x100005c4, 4)` | P-code operation |
| | | | | | |
| 706 | `0x7542f6` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 707 | `0x7542fb` | **INT_ADD** | `(unique, 0x10000990, 4)` | `(unique, 0x1000098c, 4), (const, 0x2, 4)` | Integer addition |
| 708 | `0x7542fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 709 | `0x7542fb` | **CAST** | `(unique, 0x1000098c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 710 | `0x7542fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000990, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x7542ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000994, 4), (stack, 0x10, 2)` | Store value to memory address |
| 712 | `0x7542ff` | **CAST** | `(unique, 0x10000994, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x754302` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x754305` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x754308` | **INT_ADD** | `(unique, 0x1000099c, 4)` | `(unique, 0x10000998, 4), (unique, 0x100008ec, 4)` | Integer addition |
| 716 | `0x754308` | **CAST** | `(unique, 0x10000998, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 717 | `0x754308` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x75430a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 719 | `0x75430a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 720 | `0x75430b` | **CBRANCH** | `` | `(ram, 0x754292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x754314` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 722 | `0x754314` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000718, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 723 | `0x754314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009a0, 4)` | Load value from memory address |
| 724 | `0x754314` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 725 | `0x754314` | **PTRSUB** | `(unique, 0x10000718, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x754314` | **CAST** | `(unique, 0x100009a0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x75431d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 728 | `0x754328` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 729 | `0x754328` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x75433a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 731 | `0x75433a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x75433a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x75433a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x75433a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x75433c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 736 | `0x75433c` | **FLOAT_SUB** | `(unique, 0x100005ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 737 | `0x75433e` | **FLOAT_MULT** | `(unique, 0x100005f0, 4)` | `(unique, 0x100005ec, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 738 | `0x754342` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 739 | `0x754342` | **FLOAT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x100005f0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 740 | `0x75434c` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000608, 4)` | P-code operation |
| 741 | `0x75434c` | **ROUND** | `(unique, 0x10000608, 4)` | `(unique, 0x100005f4, 4)` | P-code operation |
| | | | | | |
| 742 | `0x754350` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x754350` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 744 | `0x754353` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x754353` | **FLOAT_SUB** | `(unique, 0x10000610, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 746 | `0x754353` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x754356` | **FLOAT_MULT** | `(unique, 0x10000614, 4)` | `(unique, 0x10000610, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 748 | `0x75435a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x75435a` | **FLOAT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000614, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 750 | `0x75435a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x754365` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000062c, 4)` | P-code operation |
| 752 | `0x754365` | **ROUND** | `(unique, 0x1000062c, 4)` | `(unique, 0x10000618, 4)` | P-code operation |
| | | | | | |
| 753 | `0x754369` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x754369` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x75436c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x75436c` | **FLOAT_SUB** | `(unique, 0x10000634, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 757 | `0x75436c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x75436f` | **FLOAT_MULT** | `(unique, 0x10000638, 4)` | `(unique, 0x10000634, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 759 | `0x754373` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x754373` | **FLOAT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x10000638, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 761 | `0x754373` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x75437e` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000650, 4)` | P-code operation |
| 763 | `0x75437e` | **ROUND** | `(unique, 0x10000650, 4)` | `(unique, 0x1000063c, 4)` | P-code operation |
| | | | | | |
| 764 | `0x75438a` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 765 | `0x754390` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 766 | `0x754396` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 767 | `0x754399` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 768 | `0x75439f` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 769 | `0x7543a2` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 770 | `0x7543a8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x7543ab` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 772 | `0x7543ad` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x7543b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000097...` | Store value to memory address |
| 774 | `0x7543b0` | **CAST** | `(unique, 0x10000970, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x7543b2` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x10000974, 4), (stack, 0x1c, 4)` | Integer addition |
| 776 | `0x7543b2` | **CAST** | `(unique, 0x10000974, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 777 | `0x7543b2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x7543b4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 779 | `0x7543b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 780 | `0x7543b5` | **CBRANCH** | `` | `(ram, 0x75433a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x7543be` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 782 | `0x7543be` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000714, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 783 | `0x7543be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000097c, 4)` | Load value from memory address |
| 784 | `0x7543be` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 785 | `0x7543be` | **PTRSUB** | `(unique, 0x10000714, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x7543be` | **CAST** | `(unique, 0x1000097c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x7543c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 788 | `0x7543ce` | **FLOAT_SUB** | `(unique, 0x1000065c, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 789 | `0x7543dc` | **FLOAT_MULT** | `(unique, 0x10000660, 4)` | `(unique, 0x1000065c, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 790 | `0x7543ea` | **FLOAT_MULT** | `(unique, 0x10000670, 4)` | `(stack, 0x14, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 791 | `0x7543f4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 792 | `0x7543f4` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x754406` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x754406` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x754406` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x754406` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x75440a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 798 | `0x75440a` | **FLOAT_MULT** | `(unique, 0x1000067c, 4)` | `(unique, 0x10000670, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 799 | `0x754410` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 800 | `0x754410` | **FLOAT_MULT** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000660, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 801 | `0x754412` | **FLOAT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x1000068c, 4), (unique, 0x1000067c, 4)` | Floating-point addition |
| | | | | | |
| 802 | `0x75441c` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100006a0, 4)` | P-code operation |
| 803 | `0x75441c` | **ROUND** | `(unique, 0x100006a0, 4)` | `(unique, 0x10000684, 4)` | P-code operation |
| | | | | | |
| 804 | `0x754424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x754424` | **FLOAT_MULT** | `(unique, 0x100006a8, 4)` | `(unique, 0x10000660, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 806 | `0x754424` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x75442b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x75442b` | **FLOAT_MULT** | `(unique, 0x100006b8, 4)` | `(unique, 0x10000670, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 809 | `0x75442b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x75442e` | **FLOAT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x100006b8, 4), (unique, 0x100006a8, 4)` | Floating-point addition |
| | | | | | |
| 811 | `0x754438` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100006cc, 4)` | P-code operation |
| 812 | `0x754438` | **ROUND** | `(unique, 0x100006cc, 4)` | `(unique, 0x100006b0, 4)` | P-code operation |
| | | | | | |
| 813 | `0x754440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x754440` | **FLOAT_MULT** | `(unique, 0x100006d4, 4)` | `(unique, 0x10000660, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 815 | `0x754440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x754447` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x754447` | **FLOAT_MULT** | `(unique, 0x100006e4, 4)` | `(unique, 0x10000670, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 818 | `0x754447` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x75444a` | **FLOAT_ADD** | `(unique, 0x100006dc, 4)` | `(unique, 0x100006e4, 4), (unique, 0x100006d4, 4)` | Floating-point addition |
| | | | | | |
| 820 | `0x754454` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100006f8, 4)` | P-code operation |
| 821 | `0x754454` | **ROUND** | `(unique, 0x100006f8, 4)` | `(unique, 0x100006dc, 4)` | P-code operation |
| | | | | | |
| 822 | `0x754460` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 823 | `0x754466` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 824 | `0x75446c` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 825 | `0x75446f` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 826 | `0x754475` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 827 | `0x754478` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 828 | `0x75447e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 829 | `0x754481` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 830 | `0x754483` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 831 | `0x754486` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000096...` | Store value to memory address |
| 832 | `0x754486` | **CAST** | `(unique, 0x10000964, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x754488` | **INT_ADD** | `(unique, 0x1000096c, 4)` | `(unique, 0x10000968, 4), (stack, 0x1c, 4)` | Integer addition |
| 834 | `0x754488` | **CAST** | `(unique, 0x10000968, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 835 | `0x754488` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x75448a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 837 | `0x75448a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 838 | `0x75448b` | **CBRANCH** | `` | `(ram, 0x754406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x754498` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 840 | `0x754498` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000710, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 841 | `0x754498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a88, 4)` | Load value from memory address |
| 842 | `0x754498` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 843 | `0x754498` | **PTRSUB** | `(unique, 0x10000710, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 844 | `0x754498` | **CAST** | `(unique, 0x10000a88, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x7544a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |