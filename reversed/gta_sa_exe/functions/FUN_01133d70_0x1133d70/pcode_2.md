_Part 2 of 2_ | [Previous part](pcode.md)

---

| 684 | `0x11345af` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x11345af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x11345af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x11345af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x11345af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x11345b4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 690 | `0x11345ba` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 691 | `0x11345c0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 692 | `0x11345c9` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 693 | `0x11345cc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 694 | `0x11345d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 695 | `0x11345d1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 696 | `0x11345d1` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 697 | `0x11345d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 698 | `0x11345d1` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x11345d1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x11345d5` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x11345d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 709 | `0x11345d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 710 | `0x11345db` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 711 | `0x11345e2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 2)` | Store value to memory address |
| 712 | `0x11345e2` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x11345e5` | **BRANCH** | `` | `(ram, 0x11347dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 714 | `0x11345ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 715 | `0x11345ee` | **CBRANCH** | `` | `(ram, 0x113469e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x11345f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x11345f8` | **CBRANCH** | `` | `(ram, 0x1134648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x1134622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 719 | `0x1134622` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1134622` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1134622` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1134622` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1134622` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1134622` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1134622` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1134622` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1134622` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 728 | `0x1134627` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 729 | `0x113462d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 730 | `0x113462d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 731 | `0x1134633` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 732 | `0x1134633` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 733 | `0x1134633` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 734 | `0x1134633` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1134633` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x1134639` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 737 | `0x113463c` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 738 | `0x1134643` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 739 | `0x1134643` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x1134646` | **BRANCH** | `` | `(ram, 0x1134697, 1)` | Unconditional jump to target address |
| | | | | | |
| 741 | `0x1134673` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 742 | `0x1134673` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1134673` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1134673` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1134673` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1134673` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1134673` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x1134673` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x1134673` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1134673` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x1134678` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 752 | `0x113467e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 753 | `0x113467e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 754 | `0x1134684` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 755 | `0x1134684` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 756 | `0x1134684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 757 | `0x1134684` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1134684` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x113468a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x113468d` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 761 | `0x1134694` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 762 | `0x1134694` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x1134697` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 764 | `0x1134697` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x1134697` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 772 | `0x113469e` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x113469e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x113469e` | **COPY** | `(unique, 0x100004b8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x11346a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 783 | `0x11346a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 784 | `0x11346a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbd8, 4)` | Integer addition |
| | | | | | |
| 785 | `0x11346b3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x11346b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 787 | `0x11346b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x11346ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 789 | `0x11346ba` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 790 | `0x11346ba` | **PTRSUB** | `(unique, 0x10000412, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 791 | `0x11346ba` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000412, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x11346c2` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 793 | `0x11346c4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 794 | `0x11346d3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 795 | `0x11346d6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x11346dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x11346dc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 798 | `0x11346dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x11346e0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 800 | `0x11346ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 801 | `0x11346ef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 802 | `0x11346f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x11346f5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 804 | `0x11346f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x11346f9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 806 | `0x11346fc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 807 | `0x11346fe` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x1134704` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 809 | `0x1134704` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 810 | `0x1134704` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x100004b8, 4), (const, 0x1, 4)` | Integer addition |
| 811 | `0x1134704` | **PTRSUB** | `(unique, 0x1000042a, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 812 | `0x1134704` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000042a, 4), (unique, 0x10000426, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x113470c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 814 | `0x113471b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x113471b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 816 | `0x113471b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 817 | `0x113471f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 818 | `0x1134725` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 819 | `0x1134729` | **CBRANCH** | `` | `(ram, 0x113477b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x1134753` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 821 | `0x1134753` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1134753` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1134753` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1134753` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1134753` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1134753` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1134753` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1134753` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1134753` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x1134758` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 831 | `0x113475e` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 832 | `0x1134764` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 833 | `0x113476d` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 834 | `0x1134770` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 835 | `0x1134775` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 836 | `0x1134775` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 837 | `0x1134775` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 838 | `0x1134775` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 839 | `0x1134775` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x1134775` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x1134779` | **BRANCH** | `` | `(ram, 0x11347cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 842 | `0x11347a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 843 | `0x11347a6` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x11347a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x11347a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x11347a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x11347a6` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x11347a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x11347a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x11347a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x11347a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x11347ab` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 853 | `0x11347b1` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 854 | `0x11347b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 855 | `0x11347c0` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 856 | `0x11347c3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 857 | `0x11347c8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 858 | `0x11347c8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 859 | `0x11347c8` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 860 | `0x11347c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 861 | `0x11347c8` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x11347c8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x11347cc` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x11347cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 872 | `0x11347cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 873 | `0x11347d2` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 874 | `0x11347d9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 2)` | Store value to memory address |
| 875 | `0x11347d9` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 876 | `0x11347df` | **INT_RIGHT** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 877 | `0x11347e1` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x11347ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x11347f2` | **CBRANCH** | `` | `(ram, 0x11348a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x11347f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 881 | `0x11347fc` | **CBRANCH** | `` | `(ram, 0x113484c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x1134826` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 883 | `0x1134826` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x1134826` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x1134826` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x1134826` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x1134826` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x1134826` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x1134826` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x1134826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x1134826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 892 | `0x113482b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 893 | `0x1134831` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 894 | `0x1134831` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 895 | `0x1134837` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 896 | `0x1134837` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 897 | `0x1134837` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 898 | `0x1134837` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x1134837` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x113483d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 901 | `0x1134840` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 902 | `0x1134847` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x4, 2)` | Store value to memory address |
| 903 | `0x1134847` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 904 | `0x113484a` | **BRANCH** | `` | `(ram, 0x113489b, 1)` | Unconditional jump to target address |
| | | | | | |
| 905 | `0x1134877` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 906 | `0x1134877` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x1134877` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x1134877` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x1134877` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x1134877` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x1134877` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x1134877` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x1134877` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x1134877` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 915 | `0x113487c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 916 | `0x1134882` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 917 | `0x1134882` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 918 | `0x1134888` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 919 | `0x1134888` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 920 | `0x1134888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 921 | `0x1134888` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x1065, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x1134888` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x113488e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 924 | `0x1134891` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 925 | `0x1134898` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 926 | `0x1134898` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 927 | `0x113489b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 928 | `0x113489b` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x113489b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 936 | `0x11348a2` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x11348a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x11348a2` | **COPY** | `(unique, 0x100004bc, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x11348a5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 947 | `0x11348a5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 948 | `0x11348a8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbd8, 4)` | Integer addition |
| | | | | | |
| 949 | `0x11348b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x11348b7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 951 | `0x11348b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 952 | `0x11348be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 953 | `0x11348be` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 954 | `0x11348be` | **PTRSUB** | `(unique, 0x10000442, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x11348be` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000442, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 956 | `0x11348c6` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 957 | `0x11348c8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 958 | `0x11348d7` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 959 | `0x11348da` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x11348e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 961 | `0x11348e0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 962 | `0x11348e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x11348e4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 964 | `0x11348f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 965 | `0x11348f3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 966 | `0x11348f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x11348f9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 968 | `0x11348f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x11348fd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 970 | `0x1134900` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 971 | `0x1134902` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 972 | `0x1134908` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 973 | `0x1134908` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 974 | `0x1134908` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x100004bc, 4), (const, 0x1, 4)` | Integer addition |
| 975 | `0x1134908` | **PTRSUB** | `(unique, 0x1000045a, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 976 | `0x1134908` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000045a, 4), (unique, 0x10000456, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 977 | `0x1134910` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 978 | `0x113491f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x113491f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 980 | `0x113491f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 981 | `0x1134923` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 982 | `0x1134929` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 983 | `0x113492d` | **CBRANCH** | `` | `(ram, 0x113497d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x1134957` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 985 | `0x1134957` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x1134957` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x1134957` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x1134957` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x1134957` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x1134957` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x1134957` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x1134957` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x1134957` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 994 | `0x113495c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 995 | `0x1134962` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 996 | `0x1134962` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 997 | `0x1134968` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 998 | `0x1134968` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 999 | `0x1134968` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1000 | `0x1134968` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x1134968` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x113496e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1003 | `0x1134971` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1004 | `0x1134978` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x4, 2)` | Store value to memory address |
| 1005 | `0x1134978` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1006 | `0x113497b` | **BRANCH** | `` | `(ram, 0x11349cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1007 | `0x1134993` | **INT2FLOAT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000255, 8)` | P-code operation |
| 1008 | `0x1134993` | **INT_ZEXT** | `(unique, 0x10000255, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1009 | `0x11349a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8), (unique, 0x10000249, 4)` | Direct function call |
| 1010 | `0x11349a8` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x11349a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x11349a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x11349a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x11349a8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x11349a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x11349a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x11349a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x11349a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1019 | `0x11349ad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 1020 | `0x11349b3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 1021 | `0x11349b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1022 | `0x11349b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1023 | `0x11349b9` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1024 | `0x11349b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1025 | `0x11349b9` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x11349b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x11349bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1028 | `0x11349c2` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1029 | `0x11349c9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 1030 | `0x11349c9` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1031 | `0x11349cc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1032 | `0x1134a08` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1033 | `0x1134a0b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1034 | `0x1134a24` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 1035 | `0x1134a24` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1036 | `0x1134a2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x1134a2a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1038 | `0x1134a2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1039 | `0x1134a2e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 1040 | `0x1134a31` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1041 | `0x1134a33` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1042 | `0x1134a62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1043 | `0x1134a62` | **COPY** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |