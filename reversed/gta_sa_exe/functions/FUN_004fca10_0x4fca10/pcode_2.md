_Part 2 of 2_ | [Previous part](pcode.md)

---

| 766 | `0x4fcf20` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4fcf20` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4fcf20` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4fcf20` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4fcf20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x4fcf28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 772 | `0x4fcf28` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 773 | `0x4fcf28` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 774 | `0x4fcf28` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 775 | `0x4fcf28` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 776 | `0x4fcf28` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x4fcf2c` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 778 | `0x4fcf2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 779 | `0x4fcf2c` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4fcf2c` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4fcf2c` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4fcf2c` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4fcf2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4fcf2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x4fcf34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 786 | `0x4fcf34` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 787 | `0x4fcf34` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 788 | `0x4fcf34` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 789 | `0x4fcf34` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 790 | `0x4fcf34` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x4fcf39` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x4fcf39` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x4fcf39` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x4fcf39` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x4fcf39` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 796 | `0x4fcf3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 797 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 798 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 799 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 800 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 801 | `0x4fcf3c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 802 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 803 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 804 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 805 | `0x4fcf3c` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 806 | `0x4fcf3c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 807 | `0x4fcf3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |