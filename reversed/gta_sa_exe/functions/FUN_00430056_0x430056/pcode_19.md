_Part 19 of 21_ | [Previous part](pcode_18.md) | [Next part](pcode_20.md)

---

| 16774 | `0x431d00` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16775 | `0x431d00` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16776 | `0x431d00` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16777 | `0x431d00` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16778 | `0x431d00` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16779 | `0x431d00` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16780 | `0x431d00` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16781 | `0x431d00` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| 16782 | `0x431d00` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x215d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16783 | `0x431d05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16784 | `0x431d07` | **CBRANCH** | `` | `(ram, 0x431d7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16785 | `0x431d0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16786 | `0x431d10` | **CBRANCH** | `` | `(ram, 0x431d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16787 | `0x431d18` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x9690bc, 4), (const, 0x0, 4)` | Floating-point less-than |
| 16788 | `0x431d18` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x9690bc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 16789 | `0x431d20` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16790 | `0x431d23` | **CBRANCH** | `` | `(ram, 0x431d7d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16791 | `0x431d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x26, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16792 | `0x431d2b` | **CBRANCH** | `` | `(ram, 0x431d7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16793 | `0x431d34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42c2b0, 8), (register, 0x0, 4), (unique, 0x100017...` | Direct function call |
| 16794 | `0x431d34` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16795 | `0x431d34` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16796 | `0x431d34` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16797 | `0x431d34` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16798 | `0x431d34` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16799 | `0x431d34` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16800 | `0x431d34` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16801 | `0x431d34` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16802 | `0x431d34` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16803 | `0x431d34` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16804 | `0x431d34` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16805 | `0x431d34` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16806 | `0x431d34` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16807 | `0x431d34` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16808 | `0x431d34` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16809 | `0x431d34` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16810 | `0x431d34` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16811 | `0x431d34` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16812 | `0x431d34` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16813 | `0x431d34` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16814 | `0x431d34` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16815 | `0x431d34` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16816 | `0x431d34` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16817 | `0x431d34` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16818 | `0x431d34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16819 | `0x431d34` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16820 | `0x431d34` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16821 | `0x431d34` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16822 | `0x431d34` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16823 | `0x431d34` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16824 | `0x431d34` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16825 | `0x431d34` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16826 | `0x431d34` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16827 | `0x431d34` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16828 | `0x431d34` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16829 | `0x431d34` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16830 | `0x431d34` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16831 | `0x431d34` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16832 | `0x431d34` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16833 | `0x431d34` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16834 | `0x431d34` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16835 | `0x431d34` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16836 | `0x431d34` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16837 | `0x431d34` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16838 | `0x431d34` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16839 | `0x431d34` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16840 | `0x431d34` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16841 | `0x431d34` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16842 | `0x431d34` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16843 | `0x431d34` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16844 | `0x431d34` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16845 | `0x431d34` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16846 | `0x431d34` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16847 | `0x431d34` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16848 | `0x431d34` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16849 | `0x431d34` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16850 | `0x431d34` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16851 | `0x431d34` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16852 | `0x431d34` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16853 | `0x431d34` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16854 | `0x431d34` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16855 | `0x431d34` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16856 | `0x431d34` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16857 | `0x431d34` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16858 | `0x431d34` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16859 | `0x431d34` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16860 | `0x431d34` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16861 | `0x431d34` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16862 | `0x431d34` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16863 | `0x431d34` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16864 | `0x431d34` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16865 | `0x431d34` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16866 | `0x431d34` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16867 | `0x431d34` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16868 | `0x431d34` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| 16869 | `0x431d34` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x21c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16870 | `0x431d3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16871 | `0x431d3e` | **CBRANCH** | `` | `(ram, 0x431d7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16872 | `0x431d40` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 16873 | `0x431d40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16874 | `0x431d40` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16875 | `0x431d40` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16876 | `0x431d40` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16877 | `0x431d40` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16878 | `0x431d40` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16879 | `0x431d40` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16880 | `0x431d40` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16881 | `0x431d40` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16882 | `0x431d40` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16883 | `0x431d40` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16884 | `0x431d40` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16885 | `0x431d40` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16886 | `0x431d40` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16887 | `0x431d40` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16888 | `0x431d40` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16889 | `0x431d40` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16890 | `0x431d40` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16891 | `0x431d40` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16892 | `0x431d40` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16893 | `0x431d40` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16894 | `0x431d40` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16895 | `0x431d40` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16896 | `0x431d40` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16897 | `0x431d40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16898 | `0x431d40` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16899 | `0x431d40` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16900 | `0x431d40` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16901 | `0x431d40` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16902 | `0x431d40` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16903 | `0x431d40` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16904 | `0x431d40` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16905 | `0x431d40` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16906 | `0x431d40` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16907 | `0x431d40` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16908 | `0x431d40` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16909 | `0x431d40` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16910 | `0x431d40` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16911 | `0x431d40` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16912 | `0x431d40` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16913 | `0x431d40` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16914 | `0x431d40` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16915 | `0x431d40` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16916 | `0x431d40` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16917 | `0x431d40` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16918 | `0x431d40` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16919 | `0x431d40` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16920 | `0x431d40` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16921 | `0x431d40` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16922 | `0x431d40` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16923 | `0x431d40` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16924 | `0x431d40` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16925 | `0x431d40` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16926 | `0x431d40` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16927 | `0x431d40` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16928 | `0x431d40` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16929 | `0x431d40` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16930 | `0x431d40` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16931 | `0x431d40` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16932 | `0x431d40` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16933 | `0x431d40` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16934 | `0x431d40` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16935 | `0x431d40` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16936 | `0x431d40` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16937 | `0x431d40` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16938 | `0x431d40` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16939 | `0x431d40` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16940 | `0x431d40` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16941 | `0x431d40` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16942 | `0x431d40` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16943 | `0x431d40` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16944 | `0x431d40` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16945 | `0x431d40` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16946 | `0x431d40` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16947 | `0x431d40` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| 16948 | `0x431d40` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x21d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16949 | `0x431d45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16950 | `0x431d47` | **CBRANCH** | `` | `(ram, 0x431d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16951 | `0x431d53` | **CALL** | `(unique, 0x10001cc6, 10)` | `(ram, 0x41bd90, 8), (const, 0x43700000, 4), (const, 0x43f...` | Direct function call |
| 16952 | `0x431d53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16953 | `0x431d53` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16954 | `0x431d53` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16955 | `0x431d53` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16956 | `0x431d53` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16957 | `0x431d53` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16958 | `0x431d53` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16959 | `0x431d53` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16960 | `0x431d53` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16961 | `0x431d53` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16962 | `0x431d53` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16963 | `0x431d53` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16964 | `0x431d53` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16965 | `0x431d53` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16966 | `0x431d53` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16967 | `0x431d53` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16968 | `0x431d53` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16969 | `0x431d53` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16970 | `0x431d53` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16971 | `0x431d53` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16972 | `0x431d53` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16973 | `0x431d53` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16974 | `0x431d53` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16975 | `0x431d53` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16976 | `0x431d53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16977 | `0x431d53` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16978 | `0x431d53` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16979 | `0x431d53` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16980 | `0x431d53` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16981 | `0x431d53` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16982 | `0x431d53` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16983 | `0x431d53` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16984 | `0x431d53` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16985 | `0x431d53` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16986 | `0x431d53` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16987 | `0x431d53` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16988 | `0x431d53` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16989 | `0x431d53` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16990 | `0x431d53` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16991 | `0x431d53` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16992 | `0x431d53` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16993 | `0x431d53` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16994 | `0x431d53` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16995 | `0x431d53` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16996 | `0x431d53` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16997 | `0x431d53` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16998 | `0x431d53` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 16999 | `0x431d53` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17000 | `0x431d53` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17001 | `0x431d53` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17002 | `0x431d53` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17003 | `0x431d53` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17004 | `0x431d53` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17005 | `0x431d53` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17006 | `0x431d53` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17007 | `0x431d53` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17008 | `0x431d53` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17009 | `0x431d53` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17010 | `0x431d53` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17011 | `0x431d53` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17012 | `0x431d53` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17013 | `0x431d53` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17014 | `0x431d53` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17015 | `0x431d53` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17016 | `0x431d53` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17017 | `0x431d53` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17018 | `0x431d53` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17019 | `0x431d53` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17020 | `0x431d53` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17021 | `0x431d53` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17022 | `0x431d53` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17023 | `0x431d53` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17024 | `0x431d53` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17025 | `0x431d53` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17026 | `0x431d53` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17027 | `0x431d53` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x21ec, 4)` | Indirect effect: value implicitly modified thro... |
| 17028 | `0x431d53` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001cc6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17029 | `0x431d58` | **FLOAT2FLOAT** | `(ram, 0x9690bc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 17030 | `0x431d5e` | **BRANCH** | `` | `(ram, 0x431eea, 1)` | Unconditional jump to target address |
| | | | | | |
| 17031 | `0x431d6d` | **CALL** | `(unique, 0x10001cbc, 10)` | `(ram, 0x41bd90, 8), (const, 0x44160000, 4), (const, 0x449...` | Direct function call |
| 17032 | `0x431d6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17033 | `0x431d6d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17034 | `0x431d6d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17035 | `0x431d6d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17036 | `0x431d6d` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17037 | `0x431d6d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17038 | `0x431d6d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17039 | `0x431d6d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17040 | `0x431d6d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17041 | `0x431d6d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17042 | `0x431d6d` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17043 | `0x431d6d` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17044 | `0x431d6d` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17045 | `0x431d6d` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17046 | `0x431d6d` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17047 | `0x431d6d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17048 | `0x431d6d` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17049 | `0x431d6d` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17050 | `0x431d6d` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17051 | `0x431d6d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17052 | `0x431d6d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17053 | `0x431d6d` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17054 | `0x431d6d` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17055 | `0x431d6d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17056 | `0x431d6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17057 | `0x431d6d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17058 | `0x431d6d` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17059 | `0x431d6d` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17060 | `0x431d6d` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17061 | `0x431d6d` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17062 | `0x431d6d` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17063 | `0x431d6d` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17064 | `0x431d6d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17065 | `0x431d6d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17066 | `0x431d6d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17067 | `0x431d6d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17068 | `0x431d6d` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17069 | `0x431d6d` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17070 | `0x431d6d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17071 | `0x431d6d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17072 | `0x431d6d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17073 | `0x431d6d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17074 | `0x431d6d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17075 | `0x431d6d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17076 | `0x431d6d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17077 | `0x431d6d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17078 | `0x431d6d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17079 | `0x431d6d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17080 | `0x431d6d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17081 | `0x431d6d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17082 | `0x431d6d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17083 | `0x431d6d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17084 | `0x431d6d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17085 | `0x431d6d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17086 | `0x431d6d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17087 | `0x431d6d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17088 | `0x431d6d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17089 | `0x431d6d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17090 | `0x431d6d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17091 | `0x431d6d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17092 | `0x431d6d` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17093 | `0x431d6d` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17094 | `0x431d6d` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17095 | `0x431d6d` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17096 | `0x431d6d` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17097 | `0x431d6d` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17098 | `0x431d6d` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17099 | `0x431d6d` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17100 | `0x431d6d` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17101 | `0x431d6d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17102 | `0x431d6d` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17103 | `0x431d6d` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17104 | `0x431d6d` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17105 | `0x431d6d` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17106 | `0x431d6d` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17107 | `0x431d6d` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x225e, 4)` | Indirect effect: value implicitly modified thro... |
| 17108 | `0x431d6d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001cbc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17109 | `0x431d72` | **FLOAT2FLOAT** | `(ram, 0x9690bc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 17110 | `0x431d78` | **BRANCH** | `` | `(ram, 0x431eea, 1)` | Unconditional jump to target address |
| | | | | | |
| 17111 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 17112 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4...` | SSA phi-node: merge values from multiple contro... |
| 17113 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 17114 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2...` | SSA phi-node: merge values from multiple contro... |
| 17115 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (ram, 0x8e6e68, 1), (ram, 0x8e6e68, 1...` | SSA phi-node: merge values from multiple contro... |
| 17116 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 17117 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 17118 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17119 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 17120 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 17121 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (ram, 0x9690b8, 4), (ram, 0x9690b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 17122 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (ram, 0x9690bc, 4), (ram, 0x9690bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 17123 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (ram, 0x9690cc, 1), (ram, 0x9690cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 17124 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (ram, 0x96914f, 1), (ram, 0x96914f, 1...` | SSA phi-node: merge values from multiple contro... |
| 17125 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1...` | SSA phi-node: merge values from multiple contro... |
| 17126 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17127 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (ram, 0xb6f104, 4), (ram, 0xb6f104, 4...` | SSA phi-node: merge values from multiple contro... |
| 17128 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (ram, 0xb6f108, 4), (ram, 0xb6f108, 4...` | SSA phi-node: merge values from multiple contro... |
| 17129 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17130 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 17131 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 17132 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1...` | SSA phi-node: merge values from multiple contro... |
| 17133 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (ram, 0xb72959, 1), (ram, 0xb72959, 1...` | SSA phi-node: merge values from multiple contro... |
| 17134 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17135 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 17136 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 17137 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (ram, 0xc0bc30, 4), (ram, 0xc0bc30, 4...` | SSA phi-node: merge values from multiple contro... |
| 17138 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4...` | SSA phi-node: merge values from multiple contro... |
| 17139 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4...` | SSA phi-node: merge values from multiple contro... |
| 17140 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17141 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (ram, 0xc0bc64, 4), (ram, 0xc0bc64, 4...` | SSA phi-node: merge values from multiple contro... |
| 17142 | `0x431d7d` | **MULTIEQUAL** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17143 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17144 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17145 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17146 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17147 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (stack, 0x26, 1), (stack, 0x26, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 17148 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (stack, 0x27, 1), (stack, 0x27, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 17149 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17150 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17151 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17152 | `0x431d7d` | **SUBPIECE** | `(stack, 0x37, 1)` | `(stack, 0x34, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17153 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17154 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17155 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17156 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17157 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17158 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17159 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17160 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17161 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17162 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17163 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17164 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17165 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17166 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17167 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17168 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17169 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17170 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17171 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17172 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17173 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17174 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17175 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17176 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17177 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17178 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17179 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17180 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17181 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17182 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17183 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17184 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17185 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17186 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17187 | `0x431d7d` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17188 | `0x431d81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x37, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17189 | `0x431d83` | **CBRANCH** | `` | `(ram, 0x431eb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17190 | `0x431d89` | **INT_ADD** | `(unique, 0x10001cd4, 4)` | `(unique, 0x10001cd0, 4), (const, 0x22, 4)` | Integer addition |
| 17191 | `0x431d89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17192 | `0x431d89` | **CAST** | `(unique, 0x10001cd0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17193 | `0x431d89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17194 | `0x431d8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17195 | `0x431d91` | **CBRANCH** | `` | `(ram, 0x431db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17196 | `0x431d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cd, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17197 | `0x431d97` | **CBRANCH** | `` | `(ram, 0x431db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17198 | `0x431d99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x209, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17199 | `0x431d9d` | **CBRANCH** | `` | `(ram, 0x431db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17200 | `0x431d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17201 | `0x431da3` | **CBRANCH** | `` | `(ram, 0x431db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17202 | `0x431da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x245, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17203 | `0x431da9` | **CBRANCH** | `` | `(ram, 0x431db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17204 | `0x431dab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x24a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17205 | `0x431daf` | **CBRANCH** | `` | `(ram, 0x431def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17206 | `0x431db6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72958, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17207 | `0x431db8` | **CBRANCH** | `` | `(ram, 0x431def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17208 | `0x431dbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x7, 4)` | Direct function call |
| 17209 | `0x431dbe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17210 | `0x431dbe` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17211 | `0x431dbe` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17212 | `0x431dbe` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17213 | `0x431dbe` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17214 | `0x431dbe` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17215 | `0x431dbe` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17216 | `0x431dbe` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17217 | `0x431dbe` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17218 | `0x431dbe` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17219 | `0x431dbe` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17220 | `0x431dbe` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17221 | `0x431dbe` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17222 | `0x431dbe` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17223 | `0x431dbe` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17224 | `0x431dbe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17225 | `0x431dbe` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17226 | `0x431dbe` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17227 | `0x431dbe` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17228 | `0x431dbe` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17229 | `0x431dbe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17230 | `0x431dbe` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17231 | `0x431dbe` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17232 | `0x431dbe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17233 | `0x431dbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17234 | `0x431dbe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17235 | `0x431dbe` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17236 | `0x431dbe` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17237 | `0x431dbe` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17238 | `0x431dbe` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17239 | `0x431dbe` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17240 | `0x431dbe` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17241 | `0x431dbe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17242 | `0x431dbe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17243 | `0x431dbe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17244 | `0x431dbe` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17245 | `0x431dbe` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17246 | `0x431dbe` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17247 | `0x431dbe` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17248 | `0x431dbe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17249 | `0x431dbe` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17250 | `0x431dbe` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17251 | `0x431dbe` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17252 | `0x431dbe` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17253 | `0x431dbe` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17254 | `0x431dbe` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17255 | `0x431dbe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17256 | `0x431dbe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17257 | `0x431dbe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17258 | `0x431dbe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17259 | `0x431dbe` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17260 | `0x431dbe` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17261 | `0x431dbe` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17262 | `0x431dbe` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17263 | `0x431dbe` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17264 | `0x431dbe` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17265 | `0x431dbe` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17266 | `0x431dbe` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17267 | `0x431dbe` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17268 | `0x431dbe` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17269 | `0x431dbe` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17270 | `0x431dbe` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17271 | `0x431dbe` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17272 | `0x431dbe` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17273 | `0x431dbe` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17274 | `0x431dbe` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17275 | `0x431dbe` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17276 | `0x431dbe` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17277 | `0x431dbe` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17278 | `0x431dbe` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17279 | `0x431dbe` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17280 | `0x431dbe` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17281 | `0x431dbe` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17282 | `0x431dbe` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17283 | `0x431dbe` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| 17284 | `0x431dbe` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x22ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17285 | `0x431dc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17286 | `0x431dc8` | **CBRANCH** | `` | `(ram, 0x431def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17287 | `0x431dcc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42c740, 8), (register, 0x0, 4), (unique, 0x100017...` | Direct function call |
| 17288 | `0x431dcc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17289 | `0x431dcc` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17290 | `0x431dcc` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17291 | `0x431dcc` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17292 | `0x431dcc` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17293 | `0x431dcc` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17294 | `0x431dcc` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17295 | `0x431dcc` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17296 | `0x431dcc` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17297 | `0x431dcc` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17298 | `0x431dcc` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17299 | `0x431dcc` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17300 | `0x431dcc` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17301 | `0x431dcc` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17302 | `0x431dcc` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17303 | `0x431dcc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17304 | `0x431dcc` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17305 | `0x431dcc` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17306 | `0x431dcc` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17307 | `0x431dcc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17308 | `0x431dcc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17309 | `0x431dcc` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17310 | `0x431dcc` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17311 | `0x431dcc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17312 | `0x431dcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17313 | `0x431dcc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17314 | `0x431dcc` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17315 | `0x431dcc` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17316 | `0x431dcc` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17317 | `0x431dcc` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17318 | `0x431dcc` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17319 | `0x431dcc` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17320 | `0x431dcc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17321 | `0x431dcc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17322 | `0x431dcc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17323 | `0x431dcc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17324 | `0x431dcc` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17325 | `0x431dcc` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17326 | `0x431dcc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17327 | `0x431dcc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17328 | `0x431dcc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17329 | `0x431dcc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17330 | `0x431dcc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17331 | `0x431dcc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17332 | `0x431dcc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17333 | `0x431dcc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17334 | `0x431dcc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17335 | `0x431dcc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17336 | `0x431dcc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17337 | `0x431dcc` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17338 | `0x431dcc` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17339 | `0x431dcc` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17340 | `0x431dcc` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17341 | `0x431dcc` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17342 | `0x431dcc` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17343 | `0x431dcc` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17344 | `0x431dcc` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17345 | `0x431dcc` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17346 | `0x431dcc` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17347 | `0x431dcc` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17348 | `0x431dcc` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17349 | `0x431dcc` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17350 | `0x431dcc` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17351 | `0x431dcc` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17352 | `0x431dcc` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17353 | `0x431dcc` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17354 | `0x431dcc` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17355 | `0x431dcc` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17356 | `0x431dcc` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17357 | `0x431dcc` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17358 | `0x431dcc` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17359 | `0x431dcc` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17360 | `0x431dcc` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17361 | `0x431dcc` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17362 | `0x431dcc` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| 17363 | `0x431dcc` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x22e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17364 | `0x431dd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17365 | `0x431dd6` | **CBRANCH** | `` | `(ram, 0x431def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17366 | `0x431de2` | **CALL** | `` | `(ram, 0x4217c0, 8), (register, 0x0, 4), (unique, 0x100017...` | Direct function call |
| 17367 | `0x431de2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17368 | `0x431de2` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17369 | `0x431de2` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17370 | `0x431de2` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17371 | `0x431de2` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17372 | `0x431de2` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17373 | `0x431de2` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17374 | `0x431de2` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17375 | `0x431de2` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17376 | `0x431de2` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17377 | `0x431de2` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17378 | `0x431de2` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17379 | `0x431de2` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17380 | `0x431de2` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17381 | `0x431de2` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17382 | `0x431de2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17383 | `0x431de2` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17384 | `0x431de2` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17385 | `0x431de2` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17386 | `0x431de2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17387 | `0x431de2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17388 | `0x431de2` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17389 | `0x431de2` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17390 | `0x431de2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17391 | `0x431de2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17392 | `0x431de2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17393 | `0x431de2` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17394 | `0x431de2` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17395 | `0x431de2` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17396 | `0x431de2` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17397 | `0x431de2` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17398 | `0x431de2` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17399 | `0x431de2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17400 | `0x431de2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17401 | `0x431de2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17402 | `0x431de2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17403 | `0x431de2` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17404 | `0x431de2` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17405 | `0x431de2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17406 | `0x431de2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17407 | `0x431de2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17408 | `0x431de2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17409 | `0x431de2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17410 | `0x431de2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17411 | `0x431de2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17412 | `0x431de2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17413 | `0x431de2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17414 | `0x431de2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17415 | `0x431de2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17416 | `0x431de2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17417 | `0x431de2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17418 | `0x431de2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17419 | `0x431de2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17420 | `0x431de2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17421 | `0x431de2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17422 | `0x431de2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17423 | `0x431de2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17424 | `0x431de2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17425 | `0x431de2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17426 | `0x431de2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17427 | `0x431de2` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17428 | `0x431de2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17429 | `0x431de2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17430 | `0x431de2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17431 | `0x431de2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17432 | `0x431de2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17433 | `0x431de2` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17434 | `0x431de2` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17435 | `0x431de2` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17436 | `0x431de2` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17437 | `0x431de2` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17438 | `0x431de2` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17439 | `0x431de2` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17440 | `0x431de2` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17441 | `0x431de2` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| 17442 | `0x431de2` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x230f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17443 | `0x431dea` | **BRANCH** | `` | `(ram, 0x431eed, 1)` | Unconditional jump to target address |
| | | | | | |
| 17444 | `0x431def` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 17445 | `0x431def` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4...` | SSA phi-node: merge values from multiple contro... |
| 17446 | `0x431def` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 17447 | `0x431def` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2...` | SSA phi-node: merge values from multiple contro... |
| 17448 | `0x431def` | **MULTIEQUAL** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (ram, 0x8e6e68, 1), (ram, 0x8e6e68, 1...` | SSA phi-node: merge values from multiple contro... |
| 17449 | `0x431def` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 17450 | `0x431def` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 17451 | `0x431def` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17452 | `0x431def` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 17453 | `0x431def` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 17454 | `0x431def` | **MULTIEQUAL** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (ram, 0x9690b8, 4), (ram, 0x9690b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 17455 | `0x431def` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (ram, 0x9690bc, 4), (ram, 0x9690bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 17456 | `0x431def` | **MULTIEQUAL** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (ram, 0x9690cc, 1), (ram, 0x9690cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 17457 | `0x431def` | **MULTIEQUAL** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (ram, 0x96914f, 1), (ram, 0x96914f, 1...` | SSA phi-node: merge values from multiple contro... |
| 17458 | `0x431def` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1...` | SSA phi-node: merge values from multiple contro... |
| 17459 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17460 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (ram, 0xb6f104, 4), (ram, 0xb6f104, 4...` | SSA phi-node: merge values from multiple contro... |
| 17461 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (ram, 0xb6f108, 4), (ram, 0xb6f108, 4...` | SSA phi-node: merge values from multiple contro... |
| 17462 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17463 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 17464 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 17465 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1...` | SSA phi-node: merge values from multiple contro... |
| 17466 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (ram, 0xb72959, 1), (ram, 0xb72959, 1...` | SSA phi-node: merge values from multiple contro... |
| 17467 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17468 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 17469 | `0x431def` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 17470 | `0x431def` | **MULTIEQUAL** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (ram, 0xc0bc30, 4), (ram, 0xc0bc30, 4...` | SSA phi-node: merge values from multiple contro... |
| 17471 | `0x431def` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4...` | SSA phi-node: merge values from multiple contro... |
| 17472 | `0x431def` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4...` | SSA phi-node: merge values from multiple contro... |
| 17473 | `0x431def` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17474 | `0x431def` | **MULTIEQUAL** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (ram, 0xc0bc64, 4), (ram, 0xc0bc64, 4...` | SSA phi-node: merge values from multiple contro... |
| 17475 | `0x431def` | **MULTIEQUAL** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17476 | `0x431def` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17477 | `0x431def` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17478 | `0x431def` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17479 | `0x431def` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17480 | `0x431def` | **MULTIEQUAL** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (stack, 0x26, 1), (stack, 0x26, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 17481 | `0x431def` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (stack, 0x27, 1), (stack, 0x27, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 17482 | `0x431def` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17483 | `0x431def` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17484 | `0x431def` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17485 | `0x431def` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17486 | `0x431def` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17487 | `0x431def` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17488 | `0x431def` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17489 | `0x431def` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17490 | `0x431def` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17491 | `0x431def` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17492 | `0x431def` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17493 | `0x431def` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17494 | `0x431def` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17495 | `0x431def` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17496 | `0x431def` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17497 | `0x431def` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17498 | `0x431def` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17499 | `0x431def` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17500 | `0x431def` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17501 | `0x431def` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17502 | `0x431def` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17503 | `0x431def` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17504 | `0x431def` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17505 | `0x431def` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17506 | `0x431def` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17507 | `0x431def` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17508 | `0x431def` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17509 | `0x431def` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17510 | `0x431def` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17511 | `0x431def` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17512 | `0x431def` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17513 | `0x431def` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17514 | `0x431def` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17515 | `0x431def` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17516 | `0x431def` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17517 | `0x431def` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17518 | `0x431def` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17519 | `0x431def` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17520 | `0x431df9` | **CALL** | `` | `(ram, 0x4217c0, 8), (register, 0x0, 4), (unique, 0x100017...` | Direct function call |
| 17521 | `0x431df9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17522 | `0x431df9` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17523 | `0x431df9` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17524 | `0x431df9` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17525 | `0x431df9` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17526 | `0x431df9` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17527 | `0x431df9` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17528 | `0x431df9` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17529 | `0x431df9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17530 | `0x431df9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17531 | `0x431df9` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17532 | `0x431df9` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17533 | `0x431df9` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17534 | `0x431df9` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17535 | `0x431df9` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17536 | `0x431df9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17537 | `0x431df9` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17538 | `0x431df9` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17539 | `0x431df9` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17540 | `0x431df9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17541 | `0x431df9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17542 | `0x431df9` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17543 | `0x431df9` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17544 | `0x431df9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17545 | `0x431df9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17546 | `0x431df9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17547 | `0x431df9` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17548 | `0x431df9` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17549 | `0x431df9` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17550 | `0x431df9` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17551 | `0x431df9` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17552 | `0x431df9` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17553 | `0x431df9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17554 | `0x431df9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17555 | `0x431df9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17556 | `0x431df9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17557 | `0x431df9` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17558 | `0x431df9` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17559 | `0x431df9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17560 | `0x431df9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17561 | `0x431df9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17562 | `0x431df9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17563 | `0x431df9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17564 | `0x431df9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17565 | `0x431df9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17566 | `0x431df9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17567 | `0x431df9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17568 | `0x431df9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17569 | `0x431df9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17570 | `0x431df9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17571 | `0x431df9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17572 | `0x431df9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17573 | `0x431df9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17574 | `0x431df9` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17575 | `0x431df9` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17576 | `0x431df9` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17577 | `0x431df9` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17578 | `0x431df9` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17579 | `0x431df9` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17580 | `0x431df9` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17581 | `0x431df9` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17582 | `0x431df9` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17583 | `0x431df9` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17584 | `0x431df9` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17585 | `0x431df9` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17586 | `0x431df9` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17587 | `0x431df9` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17588 | `0x431df9` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17589 | `0x431df9` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17590 | `0x431df9` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17591 | `0x431df9` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17592 | `0x431df9` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17593 | `0x431df9` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17594 | `0x431df9` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17595 | `0x431df9` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| 17596 | `0x431df9` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x232e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17597 | `0x431dfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001cd8, 4)` | Load value from memory address |
| 17598 | `0x431dfe` | **INT_ZEXT** | `(unique, 0x10001cdc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 17599 | `0x431dfe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17600 | `0x431dfe` | **CAST** | `(unique, 0x10001cd8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 17601 | `0x431dfe` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001cdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17602 | `0x431e05` | **INT_ADD** | `(unique, 0x10001ce4, 4)` | `(unique, 0x10001ce0, 4), (const, 0x36, 4)` | Integer addition |
| 17603 | `0x431e05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17604 | `0x431e05` | **CAST** | `(unique, 0x10001ce0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17605 | `0x431e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ce4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17606 | `0x431e0c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 17607 | `0x431e13` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 17608 | `0x431e19` | **INT_ADD** | `(unique, 0x10001cec, 4)` | `(unique, 0x10001ce8, 4), (const, 0x36, 4)` | Integer addition |
| 17609 | `0x431e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 17610 | `0x431e19` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17611 | `0x431e19` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17612 | `0x431e19` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17613 | `0x431e19` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17614 | `0x431e19` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17615 | `0x431e19` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17616 | `0x431e19` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17617 | `0x431e19` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17618 | `0x431e19` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17619 | `0x431e19` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17620 | `0x431e19` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17621 | `0x431e19` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17622 | `0x431e19` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17623 | `0x431e19` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17624 | `0x431e19` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17625 | `0x431e19` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17626 | `0x431e19` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17627 | `0x431e19` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17628 | `0x431e19` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17629 | `0x431e19` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17630 | `0x431e19` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17631 | `0x431e19` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17632 | `0x431e19` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17633 | `0x431e19` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17634 | `0x431e19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17635 | `0x431e19` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17636 | `0x431e19` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17637 | `0x431e19` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17638 | `0x431e19` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17639 | `0x431e19` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17640 | `0x431e19` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17641 | `0x431e19` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x2362, 4)` | Indirect effect: value implicitly modified thro... |
| 17642 | `0x431e19` | **CAST** | `(unique, 0x10001ce8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17643 | `0x431e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17644 | `0x431e22` | **INT_ADD** | `(unique, 0x10001cf4, 4)` | `(unique, 0x10001cf0, 4), (const, 0x3b9, 4)` | Integer addition |
| 17645 | `0x431e22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 17646 | `0x431e22` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17647 | `0x431e22` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17648 | `0x431e22` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17649 | `0x431e22` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17650 | `0x431e22` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17651 | `0x431e22` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17652 | `0x431e22` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17653 | `0x431e22` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17654 | `0x431e22` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17655 | `0x431e22` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17656 | `0x431e22` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17657 | `0x431e22` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17658 | `0x431e22` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17659 | `0x431e22` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17660 | `0x431e22` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17661 | `0x431e22` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17662 | `0x431e22` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17663 | `0x431e22` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17664 | `0x431e22` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17665 | `0x431e22` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17666 | `0x431e22` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17667 | `0x431e22` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17668 | `0x431e22` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17669 | `0x431e22` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17670 | `0x431e22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17671 | `0x431e22` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17672 | `0x431e22` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17673 | `0x431e22` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17674 | `0x431e22` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17675 | `0x431e22` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17676 | `0x431e22` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17677 | `0x431e22` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x2368, 4)` | Indirect effect: value implicitly modified thro... |
| 17678 | `0x431e22` | **CAST** | `(unique, 0x10001cf0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17679 | `0x431e22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001cf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17680 | `0x431e29` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17681 | `0x431e29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17682 | `0x431e29` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17683 | `0x431e29` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17684 | `0x431e29` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17685 | `0x431e29` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17686 | `0x431e29` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17687 | `0x431e29` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17688 | `0x431e29` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17689 | `0x431e29` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17690 | `0x431e29` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17691 | `0x431e29` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17692 | `0x431e29` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17693 | `0x431e29` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17694 | `0x431e29` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17695 | `0x431e29` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17696 | `0x431e29` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17697 | `0x431e29` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17698 | `0x431e29` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17699 | `0x431e29` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17700 | `0x431e29` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17701 | `0x431e29` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17702 | `0x431e29` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17703 | `0x431e29` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17704 | `0x431e29` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17705 | `0x431e29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17706 | `0x431e29` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17707 | `0x431e29` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17708 | `0x431e29` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17709 | `0x431e29` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17710 | `0x431e29` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17711 | `0x431e29` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17712 | `0x431e29` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17713 | `0x431e29` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17714 | `0x431e29` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17715 | `0x431e29` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17716 | `0x431e29` | **INDIRECT** | `(stack, 0x20, 4)` | `(register, 0x8, 4), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 17717 | `0x431e29` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_20.md)