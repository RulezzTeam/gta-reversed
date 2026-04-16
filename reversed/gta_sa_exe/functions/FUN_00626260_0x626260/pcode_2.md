_Part 2 of 2_ | [Previous part](pcode.md)

---

| 679 | `0x626749` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x626749` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x626749` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 682 | `0x62674c` | **CBRANCH** | `` | `(ram, 0x62675c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x626752` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x0, 4)` | Direct function call |
| 684 | `0x626752` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x626752` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x626752` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x626752` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x626752` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x626757` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3e9, 4)` | Direct copy/assignment of a value |
| 690 | `0x626757` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x626757` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x626757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x626757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x626757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x62675c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x62675c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x62675c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x62675c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x62675c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x62675c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x62675c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x62675c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x62675f` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 704 | `0x62675f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x62675f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x626765` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ff, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 707 | `0x626765` | **INT_AND** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 708 | `0x626768` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x62676e` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 710 | `0x62676e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 711 | `0x62676e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x626774` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 713 | `0x626776` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x62677d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 715 | `0x62677d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x62677d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x62677d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x62677d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x62677d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x626782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 721 | `0x626784` | **CBRANCH** | `` | `(ram, 0x62679d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x626786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 723 | `0x626786` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x626790` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| 725 | `0x626790` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x626790` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x626790` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x626790` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x626790` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x626795` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 731 | `0x626797` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x62679d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x62679d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x62679d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x62679d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x62679d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x62679d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x62679d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x6267a0` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 740 | `0x6267a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 741 | `0x6267a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x6267a6` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 743 | `0x6267a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x6267a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x6267a9` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 746 | `0x6267a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x6267a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x6267b0` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 749 | `0x6267b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 750 | `0x6267b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x6267b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 752 | `0x6267bd` | **CBRANCH** | `` | `(ram, 0x626631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x6267c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x6267c6` | **CBRANCH** | `` | `(ram, 0x626631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x6267cc` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 756 | `0x6267cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 757 | `0x6267cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x6267d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 759 | `0x6267d5` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x6267db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 761 | `0x6267de` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x6267e4` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 763 | `0x6267e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 764 | `0x6267e4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 765 | `0x6267e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 766 | `0x6267e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x6267ee` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x6267f8` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 769 | `0x626800` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 770 | `0x626804` | **FLOAT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000327, 4)` | Floating-point addition |
| | | | | | |
| 771 | `0x626806` | **FLOAT_SQRT** | `(unique, 0x10000337, 4)` | `(unique, 0x1000032f, 4)` | Floating-point square root |
| | | | | | |
| 772 | `0x626808` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000337, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 773 | `0x626808` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000337, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 774 | `0x626810` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 775 | `0x626813` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x62681a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1e20, 8), (stack, 0x4, 4)` | Direct function call |
| 777 | `0x62681a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x62681a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x62681a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x62681a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x62681a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x62681f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 783 | `0x626821` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x626827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x626827` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 786 | `0x62682a` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 787 | `0x62682a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x62682a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x626834` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 790 | `0x626834` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x626834` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x626834` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x626834` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x626834` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x626839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x626839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x626840` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 798 | `0x626840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 799 | `0x626840` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x626847` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8), (stack, 0xffffffffffffffc8, 4), (stac...` | Direct function call |
| 801 | `0x626847` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x626847` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x626847` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x626847` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x626847` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x626847` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x626847` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x626847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x626847` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x626847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x626847` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x626847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 813 | `0x62684c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006c9, 4)` | Load value from memory address |
| 814 | `0x62684c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 815 | `0x62684c` | **CAST** | `(unique, 0x100006c9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x62684f` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 817 | `0x626852` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 818 | `0x626854` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 819 | `0x626858` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 820 | `0x62685c` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 821 | `0x626861` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 822 | `0x626863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006cd, 4), (register, 0x...` | Store value to memory address |
| 823 | `0x626863` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x626863` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x626863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 826 | `0x626863` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x626866` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 828 | `0x626866` | **INT_2COMP** | `(unique, 0x1000037f, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 829 | `0x626868` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000037f, 4), (const, 0xfffffed4, 4)` | Bitwise AND |
| | | | | | |
| 830 | `0x62686d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3eb, 4)` | Integer addition |
| | | | | | |
| 831 | `0x626874` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 832 | `0x626879` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 833 | `0x62687e` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x626884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x626884` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x626887` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 837 | `0x626887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x626887` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x62688d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000387, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 840 | `0x62688d` | **INT_AND** | `(unique, 0x10000387, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 841 | `0x626890` | **CBRANCH** | `` | `(ram, 0x6268b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x6268a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 843 | `0x6268a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6268a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6268a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6268a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6268a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 848 | `0x6268a8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 849 | `0x6268aa` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 850 | `0x6268ac` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3ea, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 851 | `0x6268b3` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 852 | `0x6268b8` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 853 | `0x6268b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 854 | `0x6268b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x6268be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 856 | `0x6268c0` | **CBRANCH** | `` | `(ram, 0x6268d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x6268c3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64eec0, 8), (unique, 0x17200, 4)` | Direct function call |
| 858 | `0x6268c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6268c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6268c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6268c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6268c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x6268cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 864 | `0x6268cd` | **CBRANCH** | `` | `(ram, 0x6268d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x6268cf` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x6268d4` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 867 | `0x6268d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x6268d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x6268d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x6268d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x6268d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x6268d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x6268d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 874 | `0x6268dc` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 875 | `0x6268dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 876 | `0x6268dc` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 877 | `0x6268dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 878 | `0x6268dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x6268e6` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x6268ec` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 881 | `0x6268ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 882 | `0x6268ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x6268f2` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 884 | `0x6268f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 885 | `0x6268f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x6268f5` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 887 | `0x6268f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x6268f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x6268fc` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 890 | `0x6268fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 891 | `0x6268fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x626902` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 893 | `0x626909` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x62690f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 895 | `0x626912` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x626918` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 897 | `0x626918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 898 | `0x626918` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x62691e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 900 | `0x626921` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x626927` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 902 | `0x62692a` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x626930` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 904 | `0x626930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 905 | `0x626930` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 906 | `0x626930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 907 | `0x626930` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 908 | `0x62693a` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 909 | `0x626944` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 910 | `0x62694c` | **FLOAT_MULT** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 911 | `0x626950` | **FLOAT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003cb, 4), (unique, 0x100003b3, 4)` | Floating-point addition |
| | | | | | |
| 912 | `0x626952` | **FLOAT_SQRT** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003bb, 4)` | Floating-point square root |
| | | | | | |
| 913 | `0x626954` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003c3, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 914 | `0x626954` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003c3, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 915 | `0x62695c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 916 | `0x62695f` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x626962` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1e20, 8), (stack, 0x4, 4)` | Direct function call |
| 918 | `0x626962` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x626962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x626962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x626962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x626962` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 923 | `0x626967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 924 | `0x626969` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 925 | `0x62696b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000625, 4)` | Load value from memory address |
| 926 | `0x62696b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 927 | `0x62696b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 928 | `0x62696b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 929 | `0x62696b` | **CAST** | `(unique, 0x10000625, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x62696f` | **CBRANCH** | `` | `(ram, 0x6269ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 931 | `0x626976` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 932 | `0x626976` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x626976` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x626976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x626976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x626976` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 937 | `0x62697b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 938 | `0x62697d` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 939 | `0x62697f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x62697f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 941 | `0x626982` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 942 | `0x626982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 943 | `0x626982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x62698c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 945 | `0x62698c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x62698c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x62698c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x62698c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x62698c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 950 | `0x626991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 951 | `0x626991` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 952 | `0x626998` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 953 | `0x626998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 954 | `0x626998` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x62699f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 956 | `0x62699f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x62699f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x62699f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x62699f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x62699f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 961 | `0x6269a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000631, 4)` | Load value from memory address |
| 962 | `0x6269a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 963 | `0x6269a4` | **CAST** | `(unique, 0x10000631, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x6269a7` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 965 | `0x6269aa` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 966 | `0x6269ac` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 967 | `0x6269ae` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 968 | `0x6269b5` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| 969 | `0x6269b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 970 | `0x6269b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000635, 4), (register, 0x...` | Store value to memory address |
| 971 | `0x6269b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6269b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6269b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 974 | `0x6269b7` | **CAST** | `(unique, 0x10000635, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 975 | `0x6269ba` | **CBRANCH** | `` | `(ram, 0x6266c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x6269c0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 977 | `0x6269c5` | **BRANCH** | `` | `(ram, 0x6266c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 978 | `0x6269ca` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 979 | `0x6269cf` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x100006e1, 4)` | Load value from memory address |
| 980 | `0x6269cf` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 981 | `0x6269cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006e5, 4), (unique, 0xa1...` | Store value to memory address |
| 982 | `0x6269cf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x6269cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6269cf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x6269cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6269cf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x6269cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x6269cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x6269cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x6269cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 991 | `0x6269cf` | **CAST** | `(unique, 0x100006e1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 992 | `0x6269cf` | **CAST** | `(unique, 0x100006e5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x6269d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x6269d3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x6269d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x6269d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x6269d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x6269d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x6269d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x6269d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1001 | `0x6269d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1002 | `0x6269d8` | **CBRANCH** | `` | `(ram, 0x626a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1003 | `0x6269db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40129b, 8)` | Direct function call |
| 1004 | `0x6269db` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 1005 | `0x6269db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6269db` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1007 | `0x6269db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6269db` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1009 | `0x6269db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6269db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6269db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x626a2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1013 | `0x626a34` | **CBRANCH** | `` | `(ram, 0x626a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1014 | `0x626a36` | **LOAD** | `(unique, 0x100006fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1015 | `0x626a36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x626a36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x626a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1018 | `0x626a40` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1019 | `0x626a40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1020 | `0x626a40` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 1021 | `0x626a40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x626a40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x626a40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x626a40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x626a40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x626a40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x626a43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1028 | `0x626a45` | **CBRANCH** | `` | `(ram, 0x626a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x626a4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x625e70, 8), (register, 0xc, 4), (stack, 0x4, 4)` | Direct function call |
| 1030 | `0x626a4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x626a4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x626a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x626a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x626a4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x626a52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1036 | `0x626a52` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x626a52` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x626a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x626a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x626a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x626a52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1042 | `0x626a55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1043 | `0x626a57` | **CBRANCH** | `` | `(ram, 0x626a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1044 | `0x626a5b` | **CALL** | `` | `(ram, 0x65e9a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 1045 | `0x626a5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x626a5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x626a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x626a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x626a5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x626a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1051 | `0x626a63` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x626a63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x626a63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1054 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1055 | `0x626a66` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1056 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1057 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1058 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1060 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1061 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1062 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1063 | `0x626a6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1064 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1065 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1066 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1067 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1068 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1069 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1070 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1071 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1072 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1073 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1074 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1075 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1076 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1077 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1078 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1079 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1080 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1081 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1082 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1083 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1084 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1085 | `0x626a78` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1086 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1087 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |