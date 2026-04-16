_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 724 | `0x6e4acb` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 725 | `0x6e4acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x6e4acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6e4ad2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 728 | `0x6e4ad6` | **FLOAT_ADD** | `(unique, 0x1000031e, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 729 | `0x6e4adc` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 730 | `0x6e4adc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x6e4adc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000031e, 4)` | Floating-point less-than-or-equal |
| 732 | `0x6e4adc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x6e4ae4` | **CBRANCH** | `` | `(ram, 0x6e4af1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x6e4ae6` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 735 | `0x6e4ae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x6e4ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x6e4ae9` | **FLOAT_SUB** | `(unique, 0x1000032e, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 738 | `0x6e4aef` | **BRANCH** | `` | `(ram, 0x6e4b0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 739 | `0x6e4af5` | **FLOAT_SUB** | `(unique, 0x1000034a, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 740 | `0x6e4afb` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 741 | `0x6e4afb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x6e4afb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x6e4b00` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000034a, 4)` | Floating-point less-than |
| | | | | | |
| 744 | `0x6e4b03` | **CBRANCH** | `` | `(ram, 0x6e4b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x6e4b05` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 746 | `0x6e4b05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x6e4b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x6e4b08` | **FLOAT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 749 | `0x6e4b0e` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 750 | `0x6e4b0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 751 | `0x6e4b0e` | **MULTIEQUAL** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (unique, 0x10000336, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6e4b0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e4b0e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e4b0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x6e4b11` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 756 | `0x6e4b11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 757 | `0x6e4b11` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6e4b11` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6e4b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x6e4b14` | **FLOAT_SUB** | `(unique, 0x1000035e, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| | | | | | |
| 761 | `0x6e4b18` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000035e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 762 | `0x6e4b25` | **CBRANCH** | `` | `(ram, 0x6e4b29, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 763 | `0x6e4b25` | **COPY** | `(unique, 0x100006df, 4)` | `(unique, 0x1000035e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x6e4b27` | **FLOAT_NEG** | `(unique, 0x1000037a, 4)` | `(unique, 0x1000035e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 765 | `0x6e4b29` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(unique, 0x100006df, 4), (unique, 0x1000037a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x6e4b2f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000376, 4)` | Floating-point less-than |
| | | | | | |
| 767 | `0x6e4b32` | **CBRANCH** | `` | `(ram, 0x6e4b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x6e4b34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000035e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 769 | `0x6e4b3f` | **CBRANCH** | `` | `(ram, 0x6e4b4f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x6e4b45` | **FLOAT_ADD** | `(unique, 0x1000039a, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 771 | `0x6e4b4d` | **BRANCH** | `` | `(ram, 0x6e4b5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 772 | `0x6e4b53` | **FLOAT_SUB** | `(unique, 0x100003a6, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 773 | `0x6e4b5b` | **BRANCH** | `` | `(ram, 0x6e4b5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 774 | `0x6e4b5f` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 775 | `0x6e4b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x6e4b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000039a, 4), (unique, 0x100003a6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x6e4b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x6e4b62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 779 | `0x6e4b64` | **CBRANCH** | `` | `(ram, 0x6e4b72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x6e4b6b` | **CALL** | `` | `(ram, 0x59b020, 8), (stack, 0xffffffffffffff70, 4)` | Direct function call |
| 781 | `0x6e4b6b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6e4b6b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6e4b6b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 796 | `0x6e4b70` | **BRANCH** | `` | `(ram, 0x6e4b79, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x6e4b76` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 798 | `0x6e4b76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 799 | `0x6e4b76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6e4b76` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6e4b76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x6e4b79` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 803 | `0x6e4b79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x6e4b79` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x6e4b79` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6e4b79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x6e4b79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x6e4b7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 821 | `0x6e4b7e` | **CBRANCH** | `` | `(ram, 0x6e4c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x6e4b85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 823 | `0x6e4b85` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6e4b85` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6e4b85` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 837 | `0x6e4b8a` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 838 | `0x6e4b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x6e4b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x6e4b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 841 | `0x6e4b92` | **CBRANCH** | `` | `(ram, 0x6e4b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x6e4b94` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 843 | `0x6e4b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x6e4b97` | **BRANCH** | `` | `(ram, 0x6e4b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 845 | `0x6e4b99` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 846 | `0x6e4b99` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x6e4b9c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x6e4ba4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x6e4ba4` | **FLOAT_SUB** | `(unique, 0x100003ca, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 850 | `0x6e4ba4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 851 | `0x6e4bab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x6e4bab` | **FLOAT_SUB** | `(unique, 0x100003e6, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 853 | `0x6e4bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 854 | `0x6e4bb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 855 | `0x6e4bb2` | **FLOAT_SUB** | `(unique, 0x100003fa, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 856 | `0x6e4bc0` | **CALL** | `(unique, 0x1000089d, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 857 | `0x6e4bc0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6e4bc0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100003fa, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100003e6, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100003ca, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6e4bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6e4bc0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000089d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x6e4bc5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 874 | `0x6e4bc5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 875 | `0x6e4bd0` | **CBRANCH** | `` | `(ram, 0x6e4c94, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 876 | `0x6e4bda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407180, 8), (const, 0x23, 4), (const, 0x32, 4)` | Direct function call |
| 877 | `0x6e4bda` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6e4bda` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6e4bda` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 892 | `0x6e4be9` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 893 | `0x6e4be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 894 | `0x6e4be9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6e4be9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6e4be9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x6e4bec` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 898 | `0x6e4bec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 899 | `0x6e4bec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6e4bec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6e4bec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x6e4bf0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x407180, 8), (const, 0x7d0, 4), (const, 0x1194, 4)` | Direct function call |
| 903 | `0x6e4bf0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x6e4bf0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6e4bf0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 918 | `0x6e4c01` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 919 | `0x6e4c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 920 | `0x6e4c01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6e4c01` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6e4c01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x6e4c05` | **CALL** | `(unique, 0x100008b3, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff74, 4), (stac...` | Direct function call |
| 924 | `0x6e4c05` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6e4c05` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6e4c05` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6e4c05` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x6e4c0a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 941 | `0x6e4c13` | **CALL** | `(unique, 0x100008bd, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 942 | `0x6e4c13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6e4c13` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6e4c13` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x6e4c13` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x6e4c18` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 959 | `0x6e4c18` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 960 | `0x6e4c18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 961 | `0x6e4c18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6e4c18` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6e4c18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x6e4c1b` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 965 | `0x6e4c1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 966 | `0x6e4c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x6e4c21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 968 | `0x6e4c23` | **CBRANCH** | `` | `(ram, 0x6e4c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 969 | `0x6e4c25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 970 | `0x6e4c27` | **CBRANCH** | `` | `(ram, 0x6e4c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x6e4c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 972 | `0x6e4c2b` | **CBRANCH** | `` | `(ram, 0x6e4c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x6e4c2d` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 974 | `0x6e4c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x6e4c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x6e4c30` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 977 | `0x6e4c34` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 978 | `0x6e4c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x6e4c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x6e4c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 981 | `0x6e4c39` | **CBRANCH** | `` | `(ram, 0x6e4c47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x6e4c40` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 983 | `0x6e4c40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6e4c40` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6e4c40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 998 | `0x6e4c45` | **BRANCH** | `` | `(ram, 0x6e4c94, 1)` | Unconditional jump to target address |
| | | | | | |
| 999 | `0x6e4c4b` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1000 | `0x6e4c4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1001 | `0x6e4c4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6e4c4b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6e4c4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x6e4c4e` | **BRANCH** | `` | `(ram, 0x6e4c94, 1)` | Unconditional jump to target address |
| | | | | | |
| 1005 | `0x6e4c50` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1006 | `0x6e4c50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1007 | `0x6e4c50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x6e4c53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1009 | `0x6e4c55` | **CBRANCH** | `` | `(ram, 0x6e4c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1010 | `0x6e4c5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 1011 | `0x6e4c5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6e4c5d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6e4c5d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xecb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1026 | `0x6e4c68` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 1027 | `0x6e4c68` | **CBRANCH** | `` | `(ram, 0x6e4c94, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1028 | `0x6e4c6e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407180, 8), (const, 0x5, 4), (const, 0xf, 4)` | Direct function call |
| 1029 | `0x6e4c6e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6e4c6e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6e4c6e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1044 | `0x6e4c7d` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1045 | `0x6e4c7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1046 | `0x6e4c7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6e4c7d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6e4c7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x6e4c80` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1050 | `0x6e4c80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 1051 | `0x6e4c80` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6e4c80` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6e4c80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x6e4c84` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x407180, 8), (const, 0x3e8, 4), (const, 0x9c4, 4)` | Direct function call |
| 1055 | `0x6e4c84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6e4c84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6e4c84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x6e4c8c` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 1071 | `0x6e4c8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 1072 | `0x6e4c8c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6e4c8c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6e4c8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x6e4c90` | **BRANCH** | `` | `(ram, 0x6e4c94, 1)` | Unconditional jump to target address |
| | | | | | |
| 1076 | `0x6e4c94` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1077 | `0x6e4c94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1078 | `0x6e4c94` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x6e4c94` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x6e4c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x6e4c94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1094 | `0x6e4c97` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1095 | `0x6e4c97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1096 | `0x6e4c97` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1097 | `0x6e4c97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x6e4c9c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 1099 | `0x6e4c9c` | **CBRANCH** | `` | `(ram, 0x6e4d12, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1100 | `0x6e4cab` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1101 | `0x6e4cab` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6e4cab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6e4cab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6e4cab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1117 | `0x6e4cb0` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1118 | `0x6e4cb0` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1119 | `0x6e4cb0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x0, 2)` | Integer addition |
| 1120 | `0x6e4cb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1121 | `0x6e4cb0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6e4cb0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6e4cb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x6e4cb4` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1125 | `0x6e4cb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1126 | `0x6e4cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x6e4cb8` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 1128 | `0x6e4cb8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1129 | `0x6e4cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x6e4cbc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1131 | `0x6e4cc3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1132 | `0x6e4cc6` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1133 | `0x6e4cce` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(register, 0x0, 4)` | P-code operation |
| 1134 | `0x6e4cce` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| | | | | | |
| 1135 | `0x6e4cd2` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1136 | `0x6e4cd2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1137 | `0x6e4cd8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1138 | `0x6e4ce0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1139 | `0x6e4ce3` | **CBRANCH** | `` | `(ram, 0x6e4ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x6e4ce7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1141 | `0x6e4ced` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than-or-equal (<=) |
| 1142 | `0x6e4ced` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1143 | `0x6e4cf0` | **INT_SEXT** | `(unique, 0x100008ef, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1144 | `0x6e4cf0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x6e4cf7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100008f3, 4)` | P-code operation |
| 1146 | `0x6e4cf7` | **CAST** | `(unique, 0x100008f3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1147 | `0x6e4cfb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 1148 | `0x6e4cfb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1149 | `0x6e4d01` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1150 | `0x6e4d03` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1151 | `0x6e4d05` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1152 | `0x6e4d09` | **CBRANCH** | `` | `(ram, 0x6e4d0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1153 | `0x6e4d0b` | **INT_ADD** | `(unique, 0x100008f7, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1154 | `0x6e4d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1155 | `0x6e4d0b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6e4d0b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6e4d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x6e4d0f` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1159 | `0x6e4d0f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1120, 10)` | P-code operation |
| 1160 | `0x6e4d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1161 | `0x6e4d0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6e4d0f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x6e4d0f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6e4d0f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x6e4d0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x6e4d12` | **INT_ADD** | `(unique, 0x100008ff, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1167 | `0x6e4d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1168 | `0x6e4d12` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x6e4d12` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x6e4d12` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x6e4d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x6e4d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x6e4d15` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1183 | `0x6e4d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1184 | `0x6e4d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x6e4d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1186 | `0x6e4d1b` | **CBRANCH** | `` | `(ram, 0x6e4d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1187 | `0x6e4d1d` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1188 | `0x6e4d1d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x6e4d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1190 | `0x6e4d26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 1191 | `0x6e4d2a` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1192 | `0x6e4d2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1193 | `0x6e4d2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x6e4d2d` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1195 | `0x6e4d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1196 | `0x6e4d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x6e4d38` | **BRANCH** | `` | `(ram, 0x6e4d52, 1)` | Unconditional jump to target address |
| | | | | | |
| 1198 | `0x6e4d3a` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1199 | `0x6e4d3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1200 | `0x6e4d3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1201 | `0x6e4d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x6e4d3d` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1203 | `0x6e4d45` | **CALLOTHER** | `(unique, 0x1000090b, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1204 | `0x6e4d45` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000090b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x6e4d47` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1206 | `0x6e4d49` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1207 | `0x6e4d49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1208 | `0x6e4d49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1209 | `0x6e4d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x6e4d4c` | **CALLOTHER** | `(unique, 0x10000919, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1211 | `0x6e4d4c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000919, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x6e4d4e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1213 | `0x6e4d52` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 1214 | `0x6e4d52` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1215 | `0x6e4d52` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x6e4d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x6e4d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x6e4d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1219 | `0x6e4d59` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| | | | | | |
| 1220 | `0x6e4d5d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 1221 | `0x6e4d5d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1222 | `0x6e4d68` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 1223 | `0x6e4d75` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1224 | `0x6e4d77` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1225 | `0x6e4d7b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1226 | `0x6e4d7d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000480, 4)` | P-code operation |
| | | | | | |
| 1227 | `0x6e4d81` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1228 | `0x6e4d83` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1229 | `0x6e4d8b` | **FLOAT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point addition |
| | | | | | |
| 1230 | `0x6e4d93` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| 1231 | `0x6e4d93` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1232 | `0x6e4d97` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1233 | `0x6e4da1` | **FLOAT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 1234 | `0x6e4da9` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1235 | `0x6e4da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1236 | `0x6e4da9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x6e4dac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1238 | `0x6e4db2` | **CBRANCH** | `` | `(ram, 0x6e4dc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1239 | `0x6e4db8` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1240 | `0x6e4db8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1241 | `0x6e4db8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x6e4db8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6e4db8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x6e4dbb` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1245 | `0x6e4dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x6e4dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x6e4dbe` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 1248 | `0x6e4dbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1249 | `0x6e4dbe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6e4dbe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6e4dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x6e4dc1` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1253 | `0x6e4dc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1254 | `0x6e4dc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x6e4dc4` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1256 | `0x6e4dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1257 | `0x6e4dc4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe49, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6e4dc4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe49, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6e4dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x6e4dc7` | **BRANCH** | `` | `(ram, 0x6e4dd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1261 | `0x6e4dcd` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1262 | `0x6e4dcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1263 | `0x6e4dcd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6e4dcd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6e4dcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x6e4dd0` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1267 | `0x6e4dd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1268 | `0x6e4dd0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6e4dd0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6e4dd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x6e4dd3` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1272 | `0x6e4dd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1273 | `0x6e4dd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6e4dd3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6e4dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x6e4dd6` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1277 | `0x6e4dd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x6e4dd6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x6e4dd6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001ae, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x6e4dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x6e4dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1296 | `0x6e4dd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1297 | `0x6e4ddb` | **CBRANCH** | `` | `(ram, 0x6e4de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1298 | `0x6e4ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1299 | `0x6e4ddf` | **CBRANCH** | `` | `(ram, 0x6e4e58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1300 | `0x6e4de1` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1301 | `0x6e4de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1302 | `0x6e4de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x6e4de4` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1304 | `0x6e4de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1305 | `0x6e4de4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x6e4de7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1307 | `0x6e4de9` | **CBRANCH** | `` | `(ram, 0x6e4df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1308 | `0x6e4deb` | **INT_ADD** | `(unique, 0x10000963, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1309 | `0x6e4deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x6e4dee` | **BRANCH** | `` | `(ram, 0x6e4df3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1311 | `0x6e4df0` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1312 | `0x6e4df0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x6e4df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1314 | `0x6e4df3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1315 | `0x6e4df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1316 | `0x6e4df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1317 | `0x6e4df8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1318 | `0x6e4df8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1319 | `0x6e4dfe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1320 | `0x6e4e0e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1321 | `0x6e4e0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6e4e0e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6e4e0e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1338 | `0x6e4e16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1339 | `0x6e4e18` | **CBRANCH** | `` | `(ram, 0x6e4e58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1340 | `0x6e4e1a` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1341 | `0x6e4e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1342 | `0x6e4e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1343 | `0x6e4e21` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1344 | `0x6e4e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1345 | `0x6e4e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x6e4e24` | **FLOAT_SUB** | `(unique, 0x100004da, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1347 | `0x6e4e2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1348 | `0x6e4e2c` | **CBRANCH** | `` | `(ram, 0x6e4e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1349 | `0x6e4e32` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1350 | `0x6e4e32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1351 | `0x6e4e32` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6e4e32` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6e4e32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x6e4e35` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1355 | `0x6e4e35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1356 | `0x6e4e35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x6e4e3c` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 1358 | `0x6e4e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1359 | `0x6e4e3c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x6e4e3c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6e4e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x6e4e3f` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1363 | `0x6e4e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1364 | `0x6e4e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x6e4e42` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1366 | `0x6e4e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1367 | `0x6e4e42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6e4e42` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6e4e42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x6e4e45` | **BRANCH** | `` | `(ram, 0x6e4e58, 1)` | Unconditional jump to target address |
| | | | | | |
| 1371 | `0x6e4e4b` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1372 | `0x6e4e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1373 | `0x6e4e4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6e4e4b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x6e4e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x6e4e52` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1377 | `0x6e4e52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1378 | `0x6e4e52` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6e4e52` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6e4e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x6e4e55` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1382 | `0x6e4e55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1383 | `0x6e4e55` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6e4e55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6e4e55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x6e4e58` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1387 | `0x6e4e58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1388 | `0x6e4e58` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x6e4e58` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x6e4e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x6e4e58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x6e4e5b` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1407 | `0x6e4e5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1408 | `0x6e4e5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x6e4e5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1410 | `0x6e4e60` | **CBRANCH** | `` | `(ram, 0x6e4e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x6e4e62` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1412 | `0x6e4e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1413 | `0x6e4e62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x6e4e65` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1415 | `0x6e4e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1416 | `0x6e4e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1417 | `0x6e4e68` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1418 | `0x6e4e6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1419 | `0x6e4e6e` | **CBRANCH** | `` | `(ram, 0x6e4e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1420 | `0x6e4e70` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 1421 | `0x6e4e70` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x6e4e70` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6e4e70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1438 | `0x6e4e75` | **BRANCH** | `` | `(ram, 0x6e4e7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1439 | `0x6e4e7a` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 1440 | `0x6e4e7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6e4e7a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x6e4e7a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1457 | `0x6e4e7f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x6e4e7f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x6e4e7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1474 | `0x6e4e82` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 1475 | `0x6e4e82` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x6e4e82` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x6e4e82` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1492 | `0x6e4e87` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1493 | `0x6e4e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1494 | `0x6e4e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1495 | `0x6e4e8b` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 1496 | `0x6e4e8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x6e4e8b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6e4e8b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1513 | `0x6e4e90` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1514 | `0x6e4e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0x6e4e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x6e4e94` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |

---

[Next part →](pcode_3.md)