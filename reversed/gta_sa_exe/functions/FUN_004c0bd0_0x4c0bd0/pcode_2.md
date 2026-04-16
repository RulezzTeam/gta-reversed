_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 689 | `0x4c1102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x4c1104` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 691 | `0x4c1107` | **CBRANCH** | `` | `(ram, 0x4c1188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x4c1109` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 693 | `0x4c110c` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 694 | `0x4c110c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x4c110f` | **INT_ADD** | `(unique, 0x100009d2, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 696 | `0x4c110f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x4c110f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4c110f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4c110f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x4c1112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 701 | `0x4c1114` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 702 | `0x4c1114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x4c1114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x4c1119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 705 | `0x4c111d` | **CALL** | `(unique, 0x100009da, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 706 | `0x4c111d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4c111d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4c111d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4c111d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4c111d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4c111d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4c111d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x4c1122` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 723 | `0x4c112b` | **CALL** | `(unique, 0x100009e4, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 724 | `0x4c112b` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4c112b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4c112b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4c112b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4c112b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4c112b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4c112b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x4c1130` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 741 | `0x4c1134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 742 | `0x4c113a` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(unique, 0x17200, 4), (const, 0x55c, 4)` | Integer addition |
| 743 | `0x4c113a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 744 | `0x4c113a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 745 | `0x4c113a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4c113a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4c113a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x4c1140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 749 | `0x4c1145` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 750 | `0x4c1145` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 751 | `0x4c1145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 752 | `0x4c1145` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4c1145` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4c1145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x4c114e` | **CALL** | `` | `(ram, 0x43e0c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 756 | `0x4c114e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4c114e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4c114e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4c114e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4c114e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4c114e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x4c1155` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 772 | `0x4c1155` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4c1155` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4c1155` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4c1155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4c1155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4c1155` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x4c1161` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 788 | `0x4c1163` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x4c116e` | **CBRANCH** | `` | `(ram, 0x4c10ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x4c117b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e970, 8), (const, 0xbb8, 4)` | Direct function call |
| 791 | `0x4c117b` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4c117b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4c117b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4c117b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4c117b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4c117b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x4c1180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 807 | `0x4c1180` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4c1180` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4c1180` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x4c1183` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 811 | `0x4c1188` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 812 | `0x4c1188` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x4c118b` | **BRANCH** | `` | `(ram, 0x4c110f, 1)` | Unconditional jump to target address |
| | | | | | |
| 814 | `0x4c118f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 815 | `0x4c118f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4c118f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4c118f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4c118f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4c118f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4c118f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x4c119b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 831 | `0x4c119d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x4c11a8` | **CBRANCH** | `` | `(ram, 0x4c10ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x4c11b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 834 | `0x4c11ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6536b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 835 | `0x4c11ba` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4c11ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4c11ba` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4c11ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4c11ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4c11ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 850 | `0x4c11bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 851 | `0x4c11bf` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4c11bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4c11bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 854 | `0x4c11c2` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 855 | `0x4c11c9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffff48, 4)` | P-code operation |
| | | | | | |
| 856 | `0x4c11cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 857 | `0x4c11d2` | **CBRANCH** | `` | `(ram, 0x4c11ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 858 | `0x4c11d4` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Integer addition |
| 859 | `0x4c11d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 860 | `0x4c11d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x4c11da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 862 | `0x4c11dc` | **CBRANCH** | `` | `(ram, 0x4c11ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x4c11de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 864 | `0x4c11de` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4c11de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4c11de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 867 | `0x4c11e5` | **BRANCH** | `` | `(ram, 0x4c156b, 1)` | Unconditional jump to target address |
| | | | | | |
| 868 | `0x4c11ea` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffff4c, 4)` | P-code operation |
| | | | | | |
| 869 | `0x4c11f0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 870 | `0x4c11f3` | **CBRANCH** | `` | `(ram, 0x4c122b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 871 | `0x4c11f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 872 | `0x4c11f7` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4c11f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4c11f7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4c11f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4c11f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4c11f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x4c1203` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x4c120e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 889 | `0x4c120e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x4c120e` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x4c120e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x4c120e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 905 | `0x4c1210` | **CBRANCH** | `` | `(ram, 0x4c10ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 906 | `0x4c1216` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 907 | `0x4c121e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 908 | `0x4c121e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4c121e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4c121e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4c121e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4c121e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4c121e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 923 | `0x4c1223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 924 | `0x4c1223` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4c1223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4c1223` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 927 | `0x4c1226` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 928 | `0x4c122d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 929 | `0x4c122d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4c122d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4c122d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4c122d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4c122d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4c122d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 944 | `0x4c1239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 945 | `0x4c123b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x4c1246` | **CBRANCH** | `` | `(ram, 0x4c10ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x4c124e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 948 | `0x4c1258` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6536b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 949 | `0x4c1258` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4c1258` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4c1258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4c1258` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4c1258` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4c1258` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 964 | `0x4c125d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 965 | `0x4c125d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4c125d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4c125d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 968 | `0x4c1260` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 969 | `0x4c1265` | **INT_ADD** | `(unique, 0x10000918, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 970 | `0x4c1265` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 971 | `0x4c1265` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 972 | `0x4c1265` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 973 | `0x4c1265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x4c1269` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 975 | `0x4c126f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 976 | `0x4c1271` | **INT_ADD** | `(unique, 0x1000091c, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 977 | `0x4c1271` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 978 | `0x4c1271` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 979 | `0x4c1271` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x4c1278` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 981 | `0x4c127e` | **INT_ADD** | `(unique, 0x10000920, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 982 | `0x4c127e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 983 | `0x4c127e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000920, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x4c1284` | **INT_ADD** | `(unique, 0x10000924, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 985 | `0x4c1284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 986 | `0x4c1284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x4c1287` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 988 | `0x4c1289` | **CBRANCH** | `` | `(ram, 0x4c128e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 989 | `0x4c128b` | **INT_ADD** | `(unique, 0x10000928, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 990 | `0x4c128b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 991 | `0x4c128b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x4c128e` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Integer addition |
| 993 | `0x4c128e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 994 | `0x4c128e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x4c128e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x4c1294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 997 | `0x4c1296` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 998 | `0x4c129c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 999 | `0x4c129e` | **CBRANCH** | `` | `(ram, 0x4c12ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1000 | `0x4c12a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1001 | `0x4c12a2` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1002 | `0x4c12a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x4c12a2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1004 | `0x4c12a2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4c12a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4c12a2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4c12a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4c12a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4c12a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4c12a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x4c12a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1021 | `0x4c12a8` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1022 | `0x4c12ae` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x4c12ae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x4c12ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1037 | `0x4c12b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 1038 | `0x4c12b5` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x4c12b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4c12b5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x4c12b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4c12b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4c12b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1053 | `0x4c12c0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1054 | `0x4c12c0` | **CBRANCH** | `` | `(ram, 0x4c132a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1055 | `0x4c12c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1056 | `0x4c12c4` | **INT_ADD** | `(unique, 0x10000934, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 1057 | `0x4c12c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1058 | `0x4c12c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1059 | `0x4c12c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000934, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x4c12cb` | **CBRANCH** | `` | `(ram, 0x4c132a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1061 | `0x4c12d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x1f4, 4)` | Direct function call |
| 1062 | `0x4c12d4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4c12d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x4c12d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x4c12d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x4c12d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1077 | `0x4c12dd` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x2ee, 4)` | Integer addition |
| | | | | | |
| 1078 | `0x4c12e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 1079 | `0x4c12e3` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x4c12e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4c12e3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4c12e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4c12e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4c12e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0x4c12ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1095 | `0x4c12f1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1096 | `0x4c12fc` | **CBRANCH** | `` | `(ram, 0x4c10ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x4c131d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b930, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1098 | `0x4c131d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4c131d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4c131d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4c131d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4c131d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4c131d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1113 | `0x4c1322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1114 | `0x4c1322` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x4c1322` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x4c1322` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1117 | `0x4c1325` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1118 | `0x4c132d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 1119 | `0x4c132d` | **CBRANCH** | `` | `(ram, 0x4c145c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1120 | `0x4c1335` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 1121 | `0x4c1335` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4c1335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4c1335` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4c1335` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4c1335` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4c1335` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1136 | `0x4c1341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1137 | `0x4c1343` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1138 | `0x4c134e` | **CBRANCH** | `` | `(ram, 0x4c135b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1139 | `0x4c1352` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 1140 | `0x4c1352` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4c1352` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4c1352` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4c1352` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x4c1352` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4c1352` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1155 | `0x4c1359` | **BRANCH** | `` | `(ram, 0x4c135d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1156 | `0x4c135b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1157 | `0x4c135d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 1158 | `0x4c135d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4c135d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x4c135d` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4c135d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x4c135d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x4c135d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x4c135d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1176 | `0x4c1360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1177 | `0x4c1362` | **INT_ADD** | `(unique, 0x10000970, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1178 | `0x4c1362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1179 | `0x4c1362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000970, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x4c1365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1181 | `0x4c1367` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1182 | `0x4c1372` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1183 | `0x4c1375` | **CBRANCH** | `` | `(ram, 0x4c137a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1184 | `0x4c1377` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1185 | `0x4c137a` | **INT_ADD** | `(unique, 0x10000974, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1186 | `0x4c137a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1187 | `0x4c137a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x4c137a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000974, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x4c137d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1190 | `0x4c137f` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1191 | `0x4c137f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x4c1382` | **CBRANCH** | `` | `(ram, 0x4c1387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x4c1384` | **INT_ADD** | `(unique, 0x1000097c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1194 | `0x4c1384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1195 | `0x4c1387` | **INT_ADD** | `(unique, 0x10000980, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1196 | `0x4c1387` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1197 | `0x4c1387` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x4c1387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000980, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1199 | `0x4c138a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1200 | `0x4c138c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1201 | `0x4c138f` | **CBRANCH** | `` | `(ram, 0x4c13f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x4c1391` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1203 | `0x4c1394` | **INT_ADD** | `(unique, 0x10000988, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1204 | `0x4c1394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x4c1397` | **INT_ADD** | `(unique, 0x1000098c, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1206 | `0x4c1397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1207 | `0x4c1397` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4c1397` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x4c1397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x4c139a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1211 | `0x4c139c` | **INT_ADD** | `(unique, 0x10000990, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1212 | `0x4c139c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1213 | `0x4c139c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000990, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1214 | `0x4c13a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1215 | `0x4c13a5` | **CALL** | `(unique, 0x10000994, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1216 | `0x4c13a5` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x4c13a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4c13a5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4c13a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4c13a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4c13a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4c13a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000994, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x4c13aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1233 | `0x4c13b3` | **CALL** | `(unique, 0x1000099e, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 1234 | `0x4c13b3` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x4c13b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4c13b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4c13b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4c13b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4c13b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x4c13b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000099e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x4c13b8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1251 | `0x4c13be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 1252 | `0x4c13be` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x4c13be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x4c13be` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x4c13be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4c13be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4c13be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1267 | `0x4c13ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1268 | `0x4c13cc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1269 | `0x4c13d7` | **CBRANCH** | `` | `(ram, 0x4c13fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1270 | `0x4c13ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f0000...` | Direct function call |
| 1271 | `0x4c13ee` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x4c13ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x4c13ee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x4c13ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x4c13ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x4c13ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1286 | `0x4c13f3` | **BRANCH** | `` | `(ram, 0x4c13fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1287 | `0x4c13f5` | **INT_ADD** | `(unique, 0x10000984, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1288 | `0x4c13f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000984, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x4c13f8` | **BRANCH** | `` | `(ram, 0x4c1397, 1)` | Unconditional jump to target address |
| | | | | | |
| 1290 | `0x4c13fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1291 | `0x4c13fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x4c13fc` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x4c13fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x4c13fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1306 | `0x4c1402` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1307 | `0x4c1409` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1308 | `0x4c1409` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4c1409` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x4c1409` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4c1409` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4c1409` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4c1409` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1323 | `0x4c1410` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 1324 | `0x4c1410` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4c1410` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x4c1410` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x4c1410` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x4c1410` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x4c1410` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1339 | `0x4c141c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1340 | `0x4c141e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1341 | `0x4c1429` | **CBRANCH** | `` | `(ram, 0x4c1446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1342 | `0x4c142d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 1343 | `0x4c142d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x4c142d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x4c142d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x4c142d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x4c142d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x4c142d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1358 | `0x4c1435` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1359 | `0x4c143c` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1360 | `0x4c143c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x4c143c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x4c143c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x4c143c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x4c143c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x4c143c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1375 | `0x4c1441` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1376 | `0x4c144b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1377 | `0x4c1452` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 1378 | `0x4c1452` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x4c1452` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x4c1452` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x4c1452` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x4c1452` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x4c1452` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1393 | `0x4c1457` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1394 | `0x4c1461` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 1395 | `0x4c1461` | **CBRANCH** | `` | `(ram, 0x4c1534, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1396 | `0x4c1467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1397 | `0x4c1469` | **INT_ADD** | `(unique, 0x10000938, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1398 | `0x4c1469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1399 | `0x4c1469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1400 | `0x4c146c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1401 | `0x4c146e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1402 | `0x4c1471` | **CBRANCH** | `` | `(ram, 0x4c1476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x4c1473` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1404 | `0x4c1476` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1405 | `0x4c1476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1406 | `0x4c1476` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x4c1476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1408 | `0x4c1479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1409 | `0x4c147b` | **INT_ADD** | `(unique, 0x10000940, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1410 | `0x4c147b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000940, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1411 | `0x4c147e` | **CBRANCH** | `` | `(ram, 0x4c1483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1412 | `0x4c1480` | **INT_ADD** | `(unique, 0x10000944, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1413 | `0x4c1480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000944, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x4c1483` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1415 | `0x4c1483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1416 | `0x4c1483` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x4c1483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1418 | `0x4c1486` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1419 | `0x4c1488` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1420 | `0x4c148b` | **CBRANCH** | `` | `(ram, 0x4c14f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1421 | `0x4c148d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1422 | `0x4c1490` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1423 | `0x4c1490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1424 | `0x4c1493` | **INT_ADD** | `(unique, 0x10000954, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1425 | `0x4c1493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1426 | `0x4c1493` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x4c1493` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x4c1493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000954, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1429 | `0x4c1496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1430 | `0x4c1498` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1431 | `0x4c1498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1432 | `0x4c1498` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x4c149d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1434 | `0x4c14a1` | **CALL** | `(unique, 0x1000095c, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1435 | `0x4c14a1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x4c14a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x4c14a1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x4c14a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x4c14a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x4c14a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x4c14a1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000095c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x4c14a6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1452 | `0x4c14af` | **CALL** | `(unique, 0x10000966, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 1453 | `0x4c14af` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x4c14af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4c14af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x4c14af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x4c14af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x4c14af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x4c14af` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000966, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x4c14b4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1470 | `0x4c14ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 1471 | `0x4c14ba` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x4c14ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x4c14ba` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x4c14ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x4c14ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x4c14ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1486 | `0x4c14c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1487 | `0x4c14c8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1488 | `0x4c14d3` | **CBRANCH** | `` | `(ram, 0x4c14f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1489 | `0x4c14ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f0000...` | Direct function call |
| 1490 | `0x4c14ea` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4c14ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x4c14ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x4c14ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x4c14ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x4c14ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)