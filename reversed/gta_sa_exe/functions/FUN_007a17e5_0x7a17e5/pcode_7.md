_Part 7 of 7_ | [Previous part](pcode_6.md)

---

| 4922 | `0x7a29ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4923 | `0x7a29ea` | **CAST** | `(unique, 0x100015c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4924 | `0x7a29ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4925 | `0x7a29ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 4926 | `0x7a29ed` | **INT_ADD** | `(unique, 0x100015cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4927 | `0x7a29ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4928 | `0x7a29ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4929 | `0x7a29f0` | **INT_ADD** | `(unique, 0x100015d1, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 4930 | `0x7a29f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4931 | `0x7a29f0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 4932 | `0x7a29f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 4933 | `0x7a29f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4934 | `0x7a29f6` | **INT_ADD** | `(unique, 0x100015d5, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 4935 | `0x7a29f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4936 | `0x7a29f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4937 | `0x7a29fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100015d9, 4), (const, 0x4, 4)` | Integer multiplication |
| 4938 | `0x7a29fc` | **INT_ADD** | `(unique, 0x100015dd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4939 | `0x7a29fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 4940 | `0x7a29fc` | **CAST** | `(unique, 0x100015d9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4941 | `0x7a29fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4942 | `0x7a2a00` | **INT_ADD** | `(unique, 0x100015e5, 4)` | `(unique, 0x100015e1, 4), (const, 0x1, 4)` | Integer addition |
| 4943 | `0x7a2a00` | **CAST** | `(unique, 0x100015e1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4944 | `0x7a2a00` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100015e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4945 | `0x7a2a01` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| 4946 | `0x7a2a01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4947 | `0x7a2a04` | **CBRANCH** | `` | `(ram, 0x7a29da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4948 | `0x7a2a06` | **INT_ADD** | `(unique, 0x100015e9, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 4949 | `0x7a2a06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4950 | `0x7a2a06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4951 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4952 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4953 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4954 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4955 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4956 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4957 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4958 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4959 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4960 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4961 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4962 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4963 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4964 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4965 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4966 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4967 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4968 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4969 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4970 | `0x7a2a06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4971 | `0x7a2a06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4972 | `0x7a2a0d` | **CBRANCH** | `` | `(ram, 0x7a2a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4973 | `0x7a2a0f` | **INT_ADD** | `(unique, 0x100015ed, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 4974 | `0x7a2a0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4975 | `0x7a2a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4976 | `0x7a2a12` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4977 | `0x7a2a17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4978 | `0x7a2a1c` | **CBRANCH** | `` | `(ram, 0x7a2a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4979 | `0x7a2a20` | **CALL** | `(unique, 0x100015f1, 4)` | `(ram, 0x7a1774, 8)` | Direct function call |
| 4980 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4981 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4995 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4996 | `0x7a2a20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4997 | `0x7a2a20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x7a2a20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x7a2a20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x7a2a20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5001 | `0x7a2a25` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015f5, 4)` | Signed integer less-than (<) |
| 5002 | `0x7a2a25` | **CAST** | `(unique, 0x100015f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5003 | `0x7a2a2a` | **CBRANCH** | `` | `(ram, 0x7a2a3e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5004 | `0x7a2a2c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5005 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5006 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5007 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5008 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5009 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5010 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5011 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5012 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5013 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5014 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5015 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5016 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5017 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5018 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5019 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5020 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5021 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5022 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5023 | `0x7a2a2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5024 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5025 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5026 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5027 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5028 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5029 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5030 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5031 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5032 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5033 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5034 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5035 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5036 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5037 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5038 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5039 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5040 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5041 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5042 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5043 | `0x7a2a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5044 | `0x7a2a33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5045 | `0x7a2a35` | **CBRANCH** | `` | `(ram, 0x7a2a3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5046 | `0x7a2a39` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 5047 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5056 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5057 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5058 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5059 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5060 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5061 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5062 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5063 | `0x7a2a39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5064 | `0x7a2a39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5065 | `0x7a2a39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x7a2a39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5067 | `0x7a2a41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 5068 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5069 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5070 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5071 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5072 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5073 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5074 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 5075 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5076 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 5077 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5078 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5079 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5080 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5081 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5082 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5083 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5084 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5085 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 5086 | `0x7a2a41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5087 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5088 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5089 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5090 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5091 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5092 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5093 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5094 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5095 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5096 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5097 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5098 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5099 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5100 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5101 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5102 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5103 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5104 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5105 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5106 | `0x7a2a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **INT_SUB** | Integer subtraction |
| **INT_REM** | Unsigned integer remainder / modulo |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |