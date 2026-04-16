_Part 8 of 8_ | [Previous part](pcode_7.md)

---

| 5798 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5806 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x54a189` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x54a189` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x54a189` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x54a189` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x54a189` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100021b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5814 | `0x54a191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5815 | `0x54a193` | **CBRANCH** | `` | `(ram, 0x54a1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5816 | `0x54a195` | **INT_ADD** | `(unique, 0x100021c0, 4)` | `(unique, 0x100021bc, 4), (const, 0x36, 4)` | Integer addition |
| 5817 | `0x54a195` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5818 | `0x54a195` | **CAST** | `(unique, 0x100021bc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5819 | `0x54a195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5820 | `0x54a198` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5821 | `0x54a19a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5822 | `0x54a19c` | **CBRANCH** | `` | `(ram, 0x54a1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5823 | `0x54a19e` | **LOAD** | `(unique, 0x10001e46, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5824 | `0x54a19e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5825 | `0x54a19e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5826 | `0x54a19e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10001e46, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5827 | `0x54a1a5` | **CBRANCH** | `` | `(ram, 0x54a1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5828 | `0x54a1a7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5829 | `0x54a1a7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 5830 | `0x54a1a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5831 | `0x54a1a7` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x54a1a7` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x54a1a7` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5834 | `0x54a1a7` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x54a1a7` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x54a1a7` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x54a1a7` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x54a1a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x246e, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x54a1a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5840 | `0x54a1ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100021c4, 4)` | Load value from memory address |
| 5841 | `0x54a1ab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 5842 | `0x54a1ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5843 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 5844 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5845 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 5846 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5847 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5848 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 5849 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5850 | `0x54a1ab` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 5851 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5852 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5853 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5854 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5855 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5856 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5857 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5858 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5859 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5860 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5861 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5862 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5863 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5864 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5865 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5866 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5867 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5868 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5869 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5870 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5871 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5872 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5873 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5874 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5875 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5876 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5877 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5878 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5879 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5880 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5881 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5882 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5883 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5884 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5885 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5886 | `0x54a1ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5887 | `0x54a1ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5888 | `0x54a1ab` | **CAST** | `(unique, 0x100021c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5889 | `0x54a1af` | **CBRANCH** | `` | `(ram, 0x54a1ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5890 | `0x54a1ea` | **CALL** | `` | `(ram, 0x542b50, 8), (stack, 0xffffffffffffffbc, 4), (stac...` | Direct function call |
| 5891 | `0x54a1ea` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x54a1ea` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x54a1ea` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x54a1ea` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x54a1ea` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x54a1ea` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x54a1ea` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x54a1ea` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5923 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5924 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5925 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5926 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x54a1ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x54a1ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x54a1ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x54a1ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x54a1ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5935 | `0x54a1ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100021c8, 4)` | Load value from memory address |
| 5936 | `0x54a1ef` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 5937 | `0x54a1ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5938 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 5939 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 5940 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 5941 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5942 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5943 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 5944 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 5945 | `0x54a1ef` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5946 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5947 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5948 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5949 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5950 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5951 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5952 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5953 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5954 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5955 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5956 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5957 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5958 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5959 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5960 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5961 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5962 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5963 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5964 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5965 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5966 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5967 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5968 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5969 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5970 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5971 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5972 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5973 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5974 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5975 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5976 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5977 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5978 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5979 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5980 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5981 | `0x54a1ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5982 | `0x54a1ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5983 | `0x54a1ef` | **CAST** | `(unique, 0x100021c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5984 | `0x54a1f3` | **CBRANCH** | `` | `(ram, 0x54a245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5985 | `0x54a1f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5986 | `0x54a1f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5987 | `0x54a1f8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100021cc, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 5988 | `0x54a1f8` | **CAST** | `(unique, 0x100021cc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5989 | `0x54a1fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000179c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5990 | `0x54a1fb` | **INT_AND** | `(unique, 0x1000179c, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5991 | `0x54a1fe` | **CBRANCH** | `` | `(ram, 0x54a207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5992 | `0x54a202` | **CALL** | `` | `(ram, 0x548320, 8)` | Direct function call |
| 5993 | `0x54a202` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x54a202` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x54a202` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x54a202` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x54a202` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x54a202` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x54a202` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x54a202` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6006 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6007 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6009 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x54a202` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x54a202` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x54a202` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x54a202` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x54a202` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2504, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6037 | `0x54a207` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 6038 | `0x54a207` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6039 | `0x54a207` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 6040 | `0x54a207` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6041 | `0x54a207` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6042 | `0x54a207` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 6043 | `0x54a207` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6044 | `0x54a207` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 6045 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6046 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6047 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6048 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6049 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6050 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6051 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6052 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6053 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6054 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6055 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6056 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6057 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6058 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6059 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6060 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6061 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6062 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6063 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6064 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6065 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6066 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6067 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6068 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6069 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6070 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6071 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6072 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6073 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6074 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6075 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6076 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6077 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6078 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6079 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6080 | `0x54a207` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6081 | `0x54a240` | **CALL** | `` | `(ram, 0x542b50, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 6082 | `0x54a240` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x54a240` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x54a240` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x54a240` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x54a240` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x54a240` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x54a240` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6089 | `0x54a240` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6090 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6091 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6092 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6093 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6111 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6112 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x54a240` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x54a240` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x54a240` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x54a240` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x54a240` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6126 | `0x54a245` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 6127 | `0x54a245` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6128 | `0x54a245` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 6129 | `0x54a245` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6130 | `0x54a245` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6131 | `0x54a245` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 6132 | `0x54a245` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6133 | `0x54a245` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 6134 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6135 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6136 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6137 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6138 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6139 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6140 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6141 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6142 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6143 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6144 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6145 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6146 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6147 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6148 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6149 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6150 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6151 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6152 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6153 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6154 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6155 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6156 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6157 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6158 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6159 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6160 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6161 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6162 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6163 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6164 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6165 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6166 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6167 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6168 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6169 | `0x54a245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6170 | `0x54a24c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 6171 | `0x54a250` | **FLOAT_DIV** | `(unique, 0x100017b8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point division |
| | | | | | |
| 6172 | `0x54a25e` | **INT_ADD** | `(unique, 0x100021d4, 4)` | `(unique, 0x100021d0, 4), (const, 0x23, 4)` | Integer addition |
| 6173 | `0x54a25e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6174 | `0x54a25e` | **CAST** | `(unique, 0x100021d0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6175 | `0x54a25e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6176 | `0x54a263` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100021d8, 4)` | Load value from memory address |
| 6177 | `0x54a263` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6178 | `0x54a263` | **CAST** | `(unique, 0x100021d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6179 | `0x54a274` | **CALL** | `` | `(ram, 0x506eb0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 6180 | `0x54a274` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x54a274` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x54a274` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x54a274` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x54a274` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x54a274` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x54a274` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x54a274` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6209 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6210 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6211 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6212 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6213 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6214 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6215 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6217 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6218 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6219 | `0x54a274` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6220 | `0x54a274` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x54a274` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x54a274` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x54a274` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2599, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6224 | `0x54a280` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 6225 | `0x54a284` | **FLOAT_DIV** | `(unique, 0x100017f0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point division |
| | | | | | |
| 6226 | `0x54a292` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100021dc, 4)` | Load value from memory address |
| 6227 | `0x54a292` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6228 | `0x54a292` | **CAST** | `(unique, 0x100021dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6229 | `0x54a297` | **INT_ADD** | `(unique, 0x100021e4, 4)` | `(unique, 0x100021e0, 4), (const, 0x23, 4)` | Integer addition |
| 6230 | `0x54a297` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6231 | `0x54a297` | **CAST** | `(unique, 0x100021e0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6232 | `0x54a297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6233 | `0x54a2a8` | **CALL** | `` | `(ram, 0x506eb0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 6234 | `0x54a2a8` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x54a2a8` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x54a2a8` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x54a2a8` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x54a2a8` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x54a2a8` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x54a2a8` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6241 | `0x54a2a8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6242 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6243 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6244 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6245 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6246 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6247 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6248 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6249 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6250 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6251 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6252 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6273 | `0x54a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6274 | `0x54a2a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6275 | `0x54a2a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6276 | `0x54a2a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x54a2a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6278 | `0x54a2b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6279 | `0x54a2b9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6280 | `0x54a2b9` | **COPY** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2)` | Direct copy/assignment of a value |
| 6281 | `0x54a2b9` | **COPY** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2)` | Direct copy/assignment of a value |
| 6282 | `0x54a2b9` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| 6283 | `0x54a2b9` | **COPY** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4)` | Direct copy/assignment of a value |
| 6284 | `0x54a2b9` | **COPY** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4)` | Direct copy/assignment of a value |
| 6285 | `0x54a2b9` | **COPY** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1)` | Direct copy/assignment of a value |
| 6286 | `0x54a2b9` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 6287 | `0x54a2b9` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **FLOAT_ABS** | Floating-point absolute value |