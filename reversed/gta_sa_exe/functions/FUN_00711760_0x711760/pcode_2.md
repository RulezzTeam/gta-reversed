_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 675 | `0x711cbe` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x711cc4` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 677 | `0x711cc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x711cc4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 679 | `0x711cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 680 | `0x711cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x711cc8` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x711cd4` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 683 | `0x711cd4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x711cd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb7cd78, 2)` | Integer inequality comparison (!=) |
| 685 | `0x711cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x711cd8` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x711cda` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 688 | `0x711cda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cd78, 2)` | Store value to memory address |
| 689 | `0x711cda` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x711cda` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x711cda` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x711cda` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x711cda` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x711cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x711cde` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 696 | `0x711cde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x711cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x711ce7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 699 | `0x711cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 700 | `0x711cec` | **CBRANCH** | `` | `(ram, 0x711cf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x711cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 702 | `0x711cf0` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x711cf2` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 704 | `0x711cf2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x711cf2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 706 | `0x711cf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x711cf6` | **LOAD** | `(unique, 0x10000538, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 708 | `0x711cf6` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 709 | `0x711cf6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000035b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 710 | `0x711cf6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x711cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 712 | `0x711cff` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 713 | `0x711cff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x711cff` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 715 | `0x711cff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x711cff` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x711cff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x711cff` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x711cff` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x711cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x711d02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 722 | `0x711d04` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 723 | `0x711d04` | **COPY** | `(unique, 0x10000458, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x711d0b` | **INT_NOTEQUAL** | `(unique, 0x10000346, 1)` | `(unique, 0x10000347, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 725 | `0x711d0d` | **CBRANCH** | `` | `(ram, 0x711d1b, 1), (unique, 0x10000346, 1)` | Conditional branch based on boolean condition |
| 726 | `0x711d0d` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(unique, 0x10000454, 4), (unique, 0x10000458, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x711d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000347, 4)` | Load value from memory address |
| 728 | `0x711d10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 729 | `0x711d12` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x711d14` | **LOAD** | `(unique, 0x10000540, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x711d14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 732 | `0x711d14` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x711d19` | **COPY** | `(unique, 0x10000454, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x711d1b` | **CALL** | `(unique, 0x10000544, 10)` | `(ram, 0x711160, 8)` | Direct function call |
| 735 | `0x711d1b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x711d1b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x711d1b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x711d1b` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x711d1b` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x711d1b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000544, 10)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x711d20` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x451c4000, 4)` | P-code operation |
| 742 | `0x711d20` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 743 | `0x711d20` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 744 | `0x711d28` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 745 | `0x711d2b` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x711d33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 747 | `0x711d35` | **CBRANCH** | `` | `(ram, 0x711d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x711d3a` | **CALL** | `` | `(ram, 0x711280, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 749 | `0x711d3a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x711d3a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x711d3a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x711d3a` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x711d3a` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x711d44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 755 | `0x711d46` | **CBRANCH** | `` | `(ram, 0x711d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x711d54` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 757 | `0x711d57` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000054e, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 758 | `0x711d57` | **CBRANCH** | `` | `(ram, 0x711b08, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 759 | `0x711d57` | **CAST** | `(unique, 0x1000054e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x711d69` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 761 | `0x711d69` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (unique, 0x100003bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x711d69` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (unique, 0x100003c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x711d69` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003c7, 2)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x711d69` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x711d69` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x711d70` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (unique, 0x10000552, 4)` | Signed integer less-than (<) |
| 767 | `0x711d70` | **CBRANCH** | `` | `(ram, 0x711af0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 768 | `0x711d70` | **CAST** | `(unique, 0x10000552, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x711d79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x711d7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 771 | `0x711d7f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 772 | `0x711d7f` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 773 | `0x711d7f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 774 | `0x711d7f` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 775 | `0x711d7f` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x711d80` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x711d80` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x711d80` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x711d80` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x711d80` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 781 | `0x711d83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 782 | `0x711d83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 783 | `0x711d83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 784 | `0x711d83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 785 | `0x711d83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x711d89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 787 | `0x711d89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 788 | `0x711d89` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 789 | `0x711d89` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 790 | `0x711d89` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 791 | `0x711d89` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 792 | `0x711d89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 793 | `0x711d89` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 794 | `0x711d89` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 795 | `0x711d89` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 796 | `0x711d89` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 797 | `0x711d89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 798 | `0x711d89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 799 | `0x711d89` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 800 | `0x711d89` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 801 | `0x711d89` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 802 | `0x711d89` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 803 | `0x711d89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 804 | `0x711d89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 805 | `0x711d89` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 806 | `0x711d89` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 807 | `0x711d89` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 808 | `0x711d89` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 809 | `0x711d89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 810 | `0x711d89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 811 | `0x711d89` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 812 | `0x711d89` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 813 | `0x711d89` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 814 | `0x711d89` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 815 | `0x711d89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |