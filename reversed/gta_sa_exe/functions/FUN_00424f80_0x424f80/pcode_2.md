_Part 2 of 2_ | [Previous part](pcode.md)

---

| 715 | `0x4253b1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4253b1` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4253b1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4253b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4253b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4253b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4253b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4253b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4253b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4253b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4253b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x4253b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 727 | `0x4253b8` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x4253ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x4253ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 730 | `0x4253bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x4253bf` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 732 | `0x4253bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x4253c2` | **CBRANCH** | `` | `(ram, 0x4253c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x4253c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x4253c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x4253c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x4253cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 738 | `0x4253d2` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 739 | `0x4253d2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4253d2` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4253d2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4253d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4253d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4253d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4253d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4253d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4253d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4253d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4253d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x4253dc` | **CALL** | `(unique, 0x1000047a, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 751 | `0x4253dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4253dc` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4253dc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4253dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4253dc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4253dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4253dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4253dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4253dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4253dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4253dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4253dc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000047a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x4253e1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42290000, 4)` | P-code operation |
| | | | | | |
| 764 | `0x4253e9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 765 | `0x4253ec` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x4253ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 767 | `0x4253f0` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 768 | `0x4253f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x4253f3` | **CBRANCH** | `` | `(ram, 0x4253f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x4253f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x4253f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 772 | `0x4253f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x4253fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x4253fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x425405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x425405` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 777 | `0x425408` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x425411` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448900, 8), (unique, 0x7600, 4)` | Direct function call |
| 779 | `0x425411` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x425411` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x425411` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x425411` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x425411` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x425411` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x425411` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x425411` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x425411` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x425411` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x425411` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 790 | `0x425419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 791 | `0x42541b` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x42541d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x42541d` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x42541d` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x42541d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x42541d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x42541d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x42541d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x42541d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x42541d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x42541d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x42541d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 803 | `0x42541e` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x100003a0, 4)` | Direct function call |
| 804 | `0x42541e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x42541e` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x42541e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x42541e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x42541e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x42541e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x42541e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x42541e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x42541e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x42541e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x42541e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x425423` | **LOAD** | `(unique, 0x10000488, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a0, 4)` | Load value from memory address |
| 816 | `0x425423` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x42542c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 818 | `0x42542c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 819 | `0x42542c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x42542c` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x42542c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x42542c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x42542c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x42542c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x42542c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x42542c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x42542c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x42542c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x42542c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x42542f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 831 | `0x42542f` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 832 | `0x42542f` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 833 | `0x42542f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 834 | `0x42542f` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 836 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 837 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 838 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 839 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 840 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 841 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 842 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 843 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 844 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 845 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 846 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 847 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 848 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 849 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 850 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 851 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 852 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 853 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 854 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 855 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 856 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 857 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 858 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 859 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 860 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 861 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 862 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 863 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 864 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 865 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 866 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 867 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 868 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 869 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 870 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 871 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 872 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 873 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 874 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 875 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 876 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 877 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 878 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 879 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 880 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 881 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 882 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 883 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 884 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 885 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 886 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 887 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 888 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 889 | `0x425433` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 890 | `0x425433` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 891 | `0x425433` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 892 | `0x425433` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 893 | `0x425433` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 894 | `0x425433` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |