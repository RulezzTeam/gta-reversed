_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 714 | `0x699c9b` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x699c9b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x699c9b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x699c9b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x699c9b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x699c9b` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x699c9b` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x699ca8` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100006fd, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 722 | `0x699ca8` | **CBRANCH** | `` | `(ram, 0x699d9f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 723 | `0x699ca8` | **COPY** | `(unique, 0x10000689, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 724 | `0x699ca8` | **CAST** | `(unique, 0x100006fd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x699cb4` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000689, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x699cb4` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x699cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 734 | `0x699cb8` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000701, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than-or-equal (<=) |
| 735 | `0x699cb8` | **CBRANCH** | `` | `(ram, 0x699d46, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 736 | `0x699cb8` | **CAST** | `(unique, 0x10000701, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x699cc6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000705, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 738 | `0x699cc6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 739 | `0x699cc6` | **CAST** | `(unique, 0x10000705, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x699cc9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 741 | `0x699cca` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | Bitwise AND |
| | | | | | |
| 742 | `0x699cce` | **COPY** | `(unique, 0x10000675, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x699cd0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000675, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x699cd0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x100005c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (unique, 0x100005ca, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (unique, 0x100005cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (unique, 0x100005cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (unique, 0x100005d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100005d7, 2)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (unique, 0x100005d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x699cd0` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (unique, 0x100005dd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 752 | `0x699cd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000709, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 753 | `0x699cd4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 754 | `0x699cd4` | **CAST** | `(unique, 0x10000709, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x699cd7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 756 | `0x699cd8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 757 | `0x699cdd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000070d, 4)` | Signed integer less-than (<) |
| 758 | `0x699cdd` | **CBRANCH** | `` | `(ram, 0x699ce4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 759 | `0x699cdd` | **CAST** | `(unique, 0x1000070d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x699cdf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x699ce4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 762 | `0x699ce9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000711, 4)` | Signed integer less-than (<) |
| 763 | `0x699ce9` | **CBRANCH** | `` | `(ram, 0x699cf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 764 | `0x699ce9` | **COPY** | `(unique, 0x10000671, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 765 | `0x699ce9` | **CAST** | `(unique, 0x10000711, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x699ceb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x699cf0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 768 | `0x699cf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000671, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 769 | `0x699cf3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 770 | `0x699cf5` | **LOAD** | `(unique, 0x10000715, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 771 | `0x699cf5` | **PTRSUB** | `(unique, 0x100005f9, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 772 | `0x699cf5` | **INT_MULT** | `(unique, 0x1000064d, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 773 | `0x699cf5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005f9, 4), (unique, 0x1000064d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 774 | `0x699cf5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x699cfc` | **INT_NOTEQUAL** | `(unique, 0x100005c7, 1)` | `(unique, 0x100005c3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 776 | `0x699d05` | **CBRANCH** | `` | `(ram, 0x699d3d, 1), (unique, 0x100005c7, 1)` | Conditional branch based on boolean condition |
| 777 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005c8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005ca, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005cb, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005cf, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005d3, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005d7, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005d9, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x699d05` | **MULTIEQUAL** | `(unique, 0x100005dd, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 786 | `0x699d07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4)` | Load value from memory address |
| | | | | | |
| 787 | `0x699d09` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 788 | `0x699d09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x699d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100005c8, 2)` | Integer inequality comparison (!=) |
| 790 | `0x699d09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x699d0d` | **CBRANCH** | `` | `(ram, 0x699d36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 792 | `0x699d0d` | **COPY** | `(unique, 0x10000679, 2)` | `(unique, 0x100005c8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x699d10` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 794 | `0x699d10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 795 | `0x699d10` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100005ca, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x699d10` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100005cb, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x699d10` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(unique, 0x100005cf, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x699d10` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x100005d3, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x699d10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005d7, 2), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x699d10` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(unique, 0x100005d9, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x699d10` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(unique, 0x100005dd, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x699d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x699d14` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x699230, 8)` | Direct function call |
| 804 | `0x699d14` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x699d14` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x699d14` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x699d14` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x699d14` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x699d14` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x699d14` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x699d1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 812 | `0x699d1e` | **CBRANCH** | `` | `(ram, 0x699d2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 813 | `0x699d1e` | **COPY** | `(unique, 0x1000067b, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x699d26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5521d0, 8)` | Direct function call |
| 815 | `0x699d26` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x699d26` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x699d26` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x699d26` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x699d26` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x699d26` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x699d26` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x699d2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 823 | `0x699d2d` | **CBRANCH** | `` | `(ram, 0x699d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 824 | `0x699d2d` | **COPY** | `(unique, 0x1000067d, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 825 | `0x699d36` | **LOAD** | `(unique, 0x10000731, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x699d36` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000679, 2), (unique, 0x1000067b, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(unique, 0x100005ca, 1), (ram, 0xa43088, 1), (ram, 0xa430...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x100005cb, 4), (ram, 0xb74494, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(unique, 0x100005cf, 4), (ram, 0xb7449c, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x100005d3, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005d7, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(unique, 0x100005d9, 4), (ram, 0xc197a4, 4), (ram, 0xc197...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x699d36` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(unique, 0x100005dd, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x699d36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x699d36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x699d41` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 837 | `0x699d44` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000735, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than-or-equal (<=) |
| 838 | `0x699d44` | **CBRANCH** | `` | `(ram, 0x699cd0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 839 | `0x699d44` | **CAST** | `(unique, 0x10000735, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x699d46` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x100005c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (unique, 0x100005ca, 1)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (unique, 0x100005cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (unique, 0x100005cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (unique, 0x100005d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100005d7, 2)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (unique, 0x100005d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x699d46` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (unique, 0x100005dd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x699d4e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 849 | `0x699d55` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (unique, 0x10000739, 4)` | Signed integer less-than (<) |
| 850 | `0x699d55` | **CBRANCH** | `` | `(ram, 0x699cb0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 851 | `0x699d55` | **CAST** | `(unique, 0x10000739, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x699d62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 853 | `0x699d62` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 854 | `0x699d62` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 855 | `0x699d62` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 856 | `0x699d62` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 857 | `0x699d62` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 858 | `0x699d62` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 859 | `0x699d62` | **COPY** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x699d64` | **CALL** | `` | `(ram, 0x699120, 8)` | Direct function call |
| 861 | `0x699d64` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x699d64` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x699d64` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x699d64` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x699d64` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x699d64` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x699d64` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0x699d6b` | **CALL** | `(unique, 0x10000721, 4)` | `(ram, 0x5523c0, 8), (const, 0xc, 4)` | Direct function call |
| 869 | `0x699d6b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x699d6b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x699d6b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x699d6b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x699d6b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x699d6b` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x699d6b` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x699d6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x699d73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 878 | `0x699d75` | **CBRANCH** | `` | `(ram, 0x699d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x699d77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 880 | `0x699d77` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x699d77` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x699d77` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x699d77` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x699d77` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x699d77` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x699d77` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x699d79` | **BRANCH** | `` | `(ram, 0x699d7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 888 | `0x699d7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 889 | `0x699d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 890 | `0x699d7d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x699d7d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x699d7d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x699d7d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x699d7d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x699d7d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x699d7d` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x699d7d` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x699d7d` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x699d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 906 | `0x699d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 907 | `0x699d8a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x699d8a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x699d8a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x699d8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x699d8a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x699d8a` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x699d8a` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x699d8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 915 | `0x699d8a` | **CAST** | `(unique, 0x10000725, 4)` | `(ram, 0xc1a2b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x699d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a2b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 917 | `0x699d95` | **CBRANCH** | `` | `(ram, 0x699d9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x699d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 919 | `0x699d97` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x699d97` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x699d97` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x699d97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x699d97` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x699d97` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x699d97` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000729, 4), (const, 0x8, 4)` | Integer addition |
| 926 | `0x699d97` | **CAST** | `(unique, 0x10000729, 4)` | `(ram, 0xc1a2b8, 4)` | Type cast without changing bit representation |
| 927 | `0x699d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000067f, 2), (unique, 0x10000681, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x699d9f` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 935 | `0x699da6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 936 | `0x699da6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 937 | `0x699da6` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 938 | `0x699da6` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 939 | `0x699da6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 940 | `0x699da6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 941 | `0x699da6` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 942 | `0x699da6` | **COPY** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4)` | Direct copy/assignment of a value |
| 943 | `0x699da6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 944 | `0x699da6` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 945 | `0x699da6` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 946 | `0x699da6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 947 | `0x699da6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 948 | `0x699da6` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 949 | `0x699da6` | **COPY** | `(ram, 0xc1a2b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 950 | `0x699da6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 951 | `0x699da6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 952 | `0x699da6` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 953 | `0x699da6` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 954 | `0x699da6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 955 | `0x699da6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 956 | `0x699da6` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 957 | `0x699da6` | **COPY** | `(ram, 0xc1a2b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 958 | `0x699da6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |