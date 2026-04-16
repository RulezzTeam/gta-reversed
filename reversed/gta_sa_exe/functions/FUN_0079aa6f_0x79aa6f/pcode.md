_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079aa6f`

> **Function:** `FUN_0079aa6f` | **Entry:** `0x79aa6f` | **Total ops:** 2451

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00782249` | `0x782249` | — | [method.md](../FUN_00782249_0x782249/method.md) | No |
| `FUN_00792684` | `0x792684` | — | [method.md](../FUN_00792684_0x792684/method.md) | No |
| `FUN_00782633` | `0x782633` | — | [method.md](../FUN_00782633_0x782633/method.md) | No |
| `FUN_007922d1` | `0x7922d1` | — | [method.md](../FUN_007922d1_0x7922d1/method.md) | No |
| `FUN_007951e4` | `0x7951e4` | — | [method.md](../FUN_007951e4_0x7951e4/method.md) | No |
| `FUN_00782662` | `0x782662` | — | [method.md](../FUN_00782662_0x782662/method.md) | No |
| `FUN_00798ec7` | `0x798ec7` | — | [method.md](../FUN_00798ec7_0x798ec7/method.md) | No |
| `FUN_00781f69` | `0x781f69` | — | [method.md](../FUN_00781f69_0x781f69/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_0079665b` | `0x79665b` | — | [method.md](../FUN_0079665b_0x79665b/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `FUN_00793e03` | `0x793e03` | — | [method.md](../FUN_00793e03_0x793e03/method.md) | No |
| `FUN_00799203` | `0x799203` | — | [method.md](../FUN_00799203_0x799203/method.md) | No |
| `FUN_007990d6` | `0x7990d6` | — | [method.md](../FUN_007990d6_0x7990d6/method.md) | No |
| `FUN_0079915b` | `0x79915b` | — | [method.md](../FUN_0079915b_0x79915b/method.md) | No |
| `FUN_0078283c` | `0x78283c` | — | [method.md](../FUN_0078283c_0x78283c/method.md) | No |
| `FUN_00799085` | `0x799085` | — | [method.md](../FUN_00799085_0x799085/method.md) | No |
| `FUN_007836df` | `0x7836df` | — | [method.md](../FUN_007836df_0x7836df/method.md) | No |
| `FUN_007999f2` | `0x7999f2` | — | [method.md](../FUN_007999f2_0x7999f2/method.md) | No |
| `FUN_00792362` | `0x792362` | — | [method.md](../FUN_00792362_0x792362/method.md) | No |
| `FUN_0079897f` | `0x79897f` | — | [method.md](../FUN_0079897f_0x79897f/method.md) | No |
| `FUN_007925c9` | `0x7925c9` | — | [method.md](../FUN_007925c9_0x7925c9/method.md) | No |
| `FUN_0078249a` | `0x78249a` | — | [method.md](../FUN_0078249a_0x78249a/method.md) | No |
| `FUN_00792302` | `0x792302` | — | [method.md](../FUN_00792302_0x792302/method.md) | No |
| `FUN_007834a5` | `0x7834a5` | — | [method.md](../FUN_007834a5_0x7834a5/method.md) | No |
| `FUN_00793237` | `0x793237` | — | [method.md](../FUN_00793237_0x793237/method.md) | No |
| `FUN_0079992c` | `0x79992c` | — | [method.md](../FUN_0079992c_0x79992c/method.md) | No |
| `FUN_0079329e` | `0x79329e` | — | [method.md](../FUN_0079329e_0x79329e/method.md) | No |
| `FUN_00797d66` | `0x797d66` | — | [method.md](../FUN_00797d66_0x797d66/method.md) | No |
| `FUN_00794389` | `0x794389` | — | [method.md](../FUN_00794389_0x794389/method.md) | No |
| `FUN_007944ad` | `0x7944ad` | — | [method.md](../FUN_007944ad_0x7944ad/method.md) | No |
| `FUN_0079452c` | `0x79452c` | — | [method.md](../FUN_0079452c_0x79452c/method.md) | No |
| `FUN_00796dfa` | `0x796dfa` | — | [method.md](../FUN_00796dfa_0x796dfa/method.md) | No |
| `FUN_0079a3c0` | `0x79a3c0` | — | [method.md](../FUN_0079a3c0_0x79a3c0/method.md) | No |
| `FUN_00792e85` | `0x792e85` | — | [method.md](../FUN_00792e85_0x792e85/method.md) | No |
| `FUN_00794c10` | `0x794c10` | — | [method.md](../FUN_00794c10_0x794c10/method.md) | No |
| `FUN_0079a88b` | `0x79a88b` | — | [method.md](../FUN_0079a88b_0x79a88b/method.md) | No |
| `FUN_00794d48` | `0x794d48` | — | [method.md](../FUN_00794d48_0x794d48/method.md) | No |
| `FUN_0079927b` | `0x79927b` | — | [method.md](../FUN_0079927b_0x79927b/method.md) | No |
| `FUN_0079476f` | `0x79476f` | — | [method.md](../FUN_0079476f_0x79476f/method.md) | No |
| `FUN_00796f1a` | `0x796f1a` | — | [method.md](../FUN_00796f1a_0x796f1a/method.md) | No |
| `FUN_00797168` | `0x797168` | — | [method.md](../FUN_00797168_0x797168/method.md) | No |
| `FUN_00792230` | `0x792230` | — | [method.md](../FUN_00792230_0x792230/method.md) | No |
| `FUN_007994a6` | `0x7994a6` | — | [method.md](../FUN_007994a6_0x7994a6/method.md) | No |
| `FUN_00793448` | `0x793448` | — | [method.md](../FUN_00793448_0x793448/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_0079338e` | `0x79338e` | — | [method.md](../FUN_0079338e_0x79338e/method.md) | No |
| `FUN_007933a7` | `0x7933a7` | — | [method.md](../FUN_007933a7_0x7933a7/method.md) | No |
| `FUN_0079227b` | `0x79227b` | — | [method.md](../FUN_0079227b_0x79227b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| ulonglong | ulonglong | — |
| undefined8 | undefined8 | — |
| char * | char | — |
| undefined4 *[16] | undefined4 *[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79aa7c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79aa7e` | **INT_ADD** | `(unique, 0x10001b54, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 2 | `0x79aa7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x79aa7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x79aa7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x79aa81` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x79aa84` | **CBRANCH** | `` | `(ram, 0x79ba19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x79aa8f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x79aa92` | **INT_NOTEQUAL** | `(unique, 0x1000149d, 1)` | `(unique, 0x100014da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x79aa92` | **CBRANCH** | `` | `(ram, 0x79aabf, 1), (unique, 0x1000149d, 1)` | Conditional branch based on boolean condition |
| 10 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x1000149e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014a6, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014aa, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014ae, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014b2, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014b6, 4)` | `(unique, 0x10001b34, 4), (unique, 0x10001b38, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014ba, 4)` | `(unique, 0x10001b3c, 4), (unique, 0x10001b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x79aa92` | **MULTIEQUAL** | `(unique, 0x100014da, 4)` | `(unique, 0x10001b44, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x79aa92` | **COPY** | `(unique, 0x10001b34, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 19 | `0x79aa92` | **COPY** | `(unique, 0x10001b3c, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 20 | `0x79aa92` | **COPY** | `(unique, 0x10001b44, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 21 | `0x79aa92` | **COPY** | `(unique, 0x10001b4c, 4)` | `(unique, 0x100014ba, 4)` | Direct copy/assignment of a value |
| 22 | `0x79aa92` | **COPY** | `(unique, 0x10001b50, 4)` | `(unique, 0x100014b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x79aa94` | **INT_ADD** | `(unique, 0x10001b58, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x79aa94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x79aa94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x79aa97` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100014da, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x79aa9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x79aa9c` | **CBRANCH** | `` | `(ram, 0x79aad4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x79aa9e` | **LOAD** | `(unique, 0x10001b5c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x79aa9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x79aa9e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001b5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x79aaa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x79aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x79aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x79aaa4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x79aaa4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x79aaa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100014aa, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x79aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x79aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x79aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x79aaa4` | **PTRSUB** | `(unique, 0x10001504, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x79aaa4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10001504, 4), (unique, 0xa300, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x79aaa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x79aaa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x79aaab` | **INT_ADD** | `(unique, 0x10001b60, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 46 | `0x79aaab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x79aaab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x79aaae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x79aaae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x79aab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x79aab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x79aab4` | **LOAD** | `(unique, 0x10001b64, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 53 | `0x79aab4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001b64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x79aab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 55 | `0x79aab8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x79aab8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x79aab8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x79aab8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x79aab8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x79aab8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x79aab8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x79aab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x79aab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x79aabd` | **COPY** | `(unique, 0x10001b38, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 65 | `0x79aabd` | **COPY** | `(unique, 0x10001b40, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x79aacd` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 67 | `0x79aae0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x20, 4)` | Direct function call |
| 68 | `0x79aae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x79aae0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x79aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x79aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x79aae0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x79aae0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x79aae0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x79aae5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x79aae8` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x79aaf4` | **CALL** | `(unique, 0x10001cbc, 4)` | `(ram, 0x782249, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 78 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x79aaf4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001cbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x79ab02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x20, 4)` | Direct function call |
| 87 | `0x79ab02` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x79ab02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x79ab02` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x79ab02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x79ab02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x79ab02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x79ab02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x79ab07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x79ab0a` | **CBRANCH** | `` | `(ram, 0x79b8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x79ab15` | **INT_ADD** | `(unique, 0x10001ca8, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 97 | `0x79ab15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x79ab15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ca8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x79ab18` | **INT_ADD** | `(unique, 0x10001cac, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 100 | `0x79ab18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x79ab18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x79ab1b` | **INT_ADD** | `(unique, 0x10001cb0, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 103 | `0x79ab1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x79ab1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x79ab1e` | **CALL** | `(unique, 0x10001cb4, 4)` | `(ram, 0x782249, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 106 | `0x79ab1e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x79ab1e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x79ab1e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x79ab1e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x79ab1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x79ab1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x79ab1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x79ab1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001cb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x79ab23` | **BRANCH** | `` | `(ram, 0x79ae36, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x79ab31` | **CALL** | `` | `(ram, 0x792684, 8)` | Direct function call |
| 116 | `0x79ab31` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x79ab31` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x79ab31` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x79ab31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x79ab31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x79ab31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x79ab36` | **BRANCH** | `` | `(ram, 0x79b97c, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x79ab3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 124 | `0x79ab3d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x79ab3d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x79ab3d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x79ab3d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x79ab3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x79ab3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x79ab3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x79ab42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x79ab45` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x79ab4d` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x79ab4f` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x79ab56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 136 | `0x79ab56` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x79ab56` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x79ab56` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x79ab56` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x79ab56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x79ab56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x79ab56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x79ab5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x79ab5e` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x79ab66` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x40, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x79ab68` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x79ab6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 148 | `0x79ab6f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x79ab6f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x79ab6f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x79ab6f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x79ab6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x79ab6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x79ab6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x79ab74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x79ab77` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x79ab7f` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x79ab81` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x79ab88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 160 | `0x79ab88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x79ab88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x79ab88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x79ab88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x79ab88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x79ab88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x79ab88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x79ab8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x79ab90` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x79ab98` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x79ab9a` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x79aba1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 172 | `0x79aba1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x79aba1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x79aba1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x79aba1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x79aba1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x79aba1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x79aba1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x79aba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x79aba9` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x79abb1` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x100, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x79abb6` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x79abbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 184 | `0x79abbd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x79abbd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x79abbd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x79abbd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x79abbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x79abbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x79abbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x79abc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x79abc5` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x79abcd` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x79abcf` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x79abd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 196 | `0x79abd6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x79abd6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x79abd6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x79abd6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x79abd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x79abd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x79abd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x79abdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x79abde` | **CBRANCH** | `` | `(ram, 0x79b8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x79abeb` | **CALL** | `(unique, 0x10001c9c, 4)` | `(ram, 0x782633, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 206 | `0x79abeb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x79abeb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x79abeb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x79abeb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x79abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x79abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x79abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x79abeb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x79abf0` | **BRANCH** | `` | `(ram, 0x79ae36, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x79abf7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 216 | `0x79abf7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x79abf7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x79abf7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x79abf7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x79abf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x79abf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x79abf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x79abfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x79abff` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x79ac07` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x79ac0c` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x79ac13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 228 | `0x79ac13` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x79ac13` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x79ac13` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x79ac13` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x79ac13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x79ac13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x79ac13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x79ac18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x79ac1b` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x79ac23` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x400, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x79ac28` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x79ac2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 240 | `0x79ac2f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x79ac2f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x79ac2f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x79ac2f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x79ac2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x79ac2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x79ac2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x79ac34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x79ac37` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x79ac3f` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x800, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x79ac44` | **BRANCH** | `` | `(ram, 0x79b35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x79ac4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 252 | `0x79ac4b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x79ac4b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x79ac4b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x79ac4b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x79ac4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x79ac4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x79ac4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x79ac50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x79ac53` | **CBRANCH** | `` | `(ram, 0x79ac5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x79ac59` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x79ac5a` | **BRANCH** | `` | `(ram, 0x79b2d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x79ac5f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x79ac5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x79ac61` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x79ac61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x79ac64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7922d1, 8), (register, 0x18, 4)` | Direct function call |
| 280 | `0x79ac64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x79ac64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x79ac64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x79ac64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x79ac64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x79ac64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x79ac64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x79ac69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x79ac6b` | **CBRANCH** | `` | `(ram, 0x79b2fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x79ac71` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x79ac71` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100014ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x79ac71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x79ac71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100014b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x79ac71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100014ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x79ac71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100014a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x79ac71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100014da, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x79ac71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000149e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x79ac74` | **BRANCH** | `` | `(ram, 0x79b2fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x79ac7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100014...` | Store value to memory address |
| 299 | `0x79ac7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100014ba, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x79ac82` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x79ac85` | **BRANCH** | `` | `(ram, 0x79ac71, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x79ac8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x79ac8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100014ba, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x79ac8d` | **INT_ADD** | `(unique, 0x10001c94, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 305 | `0x79ac8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x79ac8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x79ac95` | **CALL** | `` | `(ram, 0x782633, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 308 | `0x79ac95` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x79ac95` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x79ac95` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x79ac95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x79ac95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x79ac9a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x79aca0` | **CALL** | `` | `(ram, 0x7951e4, 8), (unique, 0x6600, 4)` | Direct function call |
| 315 | `0x79aca0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b7, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x79aca0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10b7, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x79aca0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b7, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x79aca0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b7, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x79aca0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x79aca8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x79acab` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x79acae` | **CALL** | `` | `(ram, 0x782662, 8)` | Direct function call |
| 323 | `0x79acae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x79acae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x79acae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x79acae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x79acae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x79acae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x79acae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x79acb3` | **BRANCH** | `` | `(ram, 0x79ad86, 1)` | Unconditional jump to target address |
| 331 | `0x79acb3` | **COPY** | `(unique, 0x1000160c, 4)` | `(unique, 0x100014ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x79acbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x79acbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100014b6, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x79acc1` | **INT_ADD** | `(unique, 0x10001c90, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 335 | `0x79acc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x79acc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x79acc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 338 | `0x79acc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100014ba, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x79acca` | **CALL** | `` | `(ram, 0x7951e4, 8), (unique, 0x100014ba, 4)` | Direct function call |
| 340 | `0x79acca` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x79acca` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x79acca` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x79acca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x79acca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x79acca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x79acca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x79accf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 348 | `0x79accf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100014ba, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (stack, 0xffffffffffffff98, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (stack, 0xffffffffffffff9c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (stack, 0xffffffffffffffa0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (stack, 0xffffffffffffffa4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x79acd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x79acd5` | **BRANCH** | `` | `(ram, 0x79b8f2, 1)` | Unconditional jump to target address |
| 357 | `0x79acd5` | **COPY** | `(unique, 0x1000163c, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x79ace2` | **CALL** | `(unique, 0x10001c8c, 4)` | `(ram, 0x798ec7, 8)` | Direct function call |
| 359 | `0x79ace2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x79ace2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x79ace2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x79ace2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x79ace2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x79ace2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x79ace2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x107e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x79ace2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x79ace7` | **BRANCH** | `` | `(ram, 0x79aaf9, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x79acfa` | **CALL** | `(unique, 0x10001c84, 4)` | `(ram, 0x798ec7, 8)` | Direct function call |
| 369 | `0x79acfa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x79acfa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x79acfa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x79acfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x79acfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x79acfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x79acfa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x79ad05` | **CALL** | `` | `(ram, 0x7922d1, 8), (register, 0x0, 4)` | Direct function call |
| 377 | `0x79ad05` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x79ad05` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x79ad05` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x79ad05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x79ad05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x79ad05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x79ad0e` | **CALL** | `(unique, 0x10001c88, 4)` | `(ram, 0x781f69, 8)` | Direct function call |
| 384 | `0x79ad0e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x79ad0e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x79ad0e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x79ad0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x79ad0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x79ad0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x79ad0e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x79ad15` | **BRANCH** | `` | `(ram, 0x79b97c, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x79ad1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 393 | `0x79ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x79ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x79ad1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x79ad1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x79ad1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x79ad1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x79ad1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x79ad21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x79ad24` | **CBRANCH** | `` | `(ram, 0x79b8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x79ad2a` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x87fafc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x79ad2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x79ad35` | **CALL** | `(unique, 0x10001c80, 4)` | `(ram, 0x781fab, 8), (stack, 0xffffffffffffff98, 4), (cons...` | Direct function call |
| 412 | `0x79ad35` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x79ad35` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x79ad35` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x79ad35` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x79ad35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x79ad35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x79ad35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x79ad35` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x79ad3a` | **BRANCH** | `` | `(ram, 0x79ae36, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x79ad41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 422 | `0x79ad41` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x79ad41` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x79ad41` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x79ad41` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x79ad41` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x79ad41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x79ad41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x79ad46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x79ad49` | **CBRANCH** | `` | `(ram, 0x79ad55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x79ad4b` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x87fafc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x79ad50` | **BRANCH** | `` | `(ram, 0x79b5de, 1)` | Unconditional jump to target address |
| | | | | | |
| 433 | `0x79ad55` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x79ad55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x79ad57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x79ad57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 449 | `0x79ad5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7922d1, 8), (register, 0x18, 4)` | Direct function call |
| 450 | `0x79ad5a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x79ad5a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x79ad5a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x79ad5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x79ad5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x79ad5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x79ad5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x79ad5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x79ad61` | **CBRANCH** | `` | `(ram, 0x79ad86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 459 | `0x79ad61` | **COPY** | `(unique, 0x100015c4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 460 | `0x79ad61` | **COPY** | `(unique, 0x1000182c, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 461 | `0x79ad61` | **COPY** | `(unique, 0x10001a88, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x79ad69` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x79ad72` | **INT_ADD** | `(unique, 0x10001c78, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 464 | `0x79ad72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x79ad72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x79ad75` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100014ba, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x79ad7e` | **CALL** | `` | `(ram, 0x79665b, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 468 | `0x79ad7e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x79ad7e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x79ad7e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x79ad7e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x79ad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x79ad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x79ad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x79ad7e` | **COPY** | `(unique, 0x10001634, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x79ad86` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100015a0, 4), (unique, 0x100015a4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001808, 4), (unique, 0x1000180c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001a64, 4), (unique, 0x10001a68, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x79ad86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x79ad8b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x79ad8e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 486 | `0x79ad8e` | **CBRANCH** | `` | `(ram, 0x79adaa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x79ad90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 488 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x79ad90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x79ad90` | **PTRSUB** | `(unique, 0x10001540, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x79ad90` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10001540, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x79ad94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 499 | `0x79ad96` | **CBRANCH** | `` | `(ram, 0x79ad9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x79ad98` | **LOAD** | `(unique, 0x10001cc0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 501 | `0x79ad98` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001cc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x79ad9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 503 | `0x79ad9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 504 | `0x79ad9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x79ad9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x79ad9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x79ad9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x79ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x79ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x79ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x79ad9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x79ada1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 519 | `0x79ada2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 520 | `0x79ada8` | **CBRANCH** | `` | `(ram, 0x79ad90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x79adaa` | **INT_ADD** | `(unique, 0x10001cc4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 522 | `0x79adaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x79adaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 524 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x79adaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x79adaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x79adad` | **CBRANCH** | `` | `(ram, 0x79b9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x79adb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 534 | `0x79adb5` | **CBRANCH** | `` | `(ram, 0x79ba19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x79adbb` | **LOAD** | `(unique, 0x10001cd0, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 536 | `0x79adbb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001cd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x79adc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 538 | `0x79adc1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 539 | `0x79adc1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x79adc1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x79adc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x79adc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x79adc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x79adc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x79adc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x79adc3` | **BRANCH** | `` | `(ram, 0x79ba19, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x79adcc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 548 | `0x79add2` | **INT_ADD** | `(unique, 0x10001c74, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 549 | `0x79add2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x79add2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x79add5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100014ba, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x79ade1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79665b, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 553 | `0x79ade1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x79ade1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x79ade1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x79ade1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x79ade1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x79ade1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x79ade1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x79ade1` | **COPY** | `(unique, 0x1000159c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x79ade6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x79ade8` | **CBRANCH** | `` | `(ram, 0x79ad83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 563 | `0x79ade8` | **COPY** | `(unique, 0x10001630, 4)` | `(unique, 0x1000159c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x79aded` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 565 | `0x79adef` | **CBRANCH** | `` | `(ram, 0x79ad86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 566 | `0x79adef` | **COPY** | `(unique, 0x10001600, 4)` | `(unique, 0x1000159c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x79adf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x79adf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 569 | `0x79adf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x79adf5` | **CBRANCH** | `` | `(ram, 0x79ad86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 571 | `0x79adf5` | **COPY** | `(unique, 0x10001604, 4)` | `(unique, 0x1000159c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x79ae09` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 573 | `0x79ae09` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x79ae09` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x79ae09` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x79ae09` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x79ae09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x79ae09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x79ae09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x79ae11` | **BRANCH** | `` | `(ram, 0x79ad86, 1)` | Unconditional jump to target address |
| 581 | `0x79ae11` | **COPY** | `(unique, 0x10001608, 4)` | `(unique, 0x1000159c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x79ae1f` | **CALL** | `` | `(ram, 0x793e03, 8)` | Direct function call |
| 583 | `0x79ae1f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x79ae1f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x79ae1f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x79ae1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x79ae1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x79ae1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x79ae24` | **BRANCH** | `` | `(ram, 0x79b8f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 590 | `0x79ae31` | **CALL** | `(unique, 0x10001c70, 4)` | `(ram, 0x799203, 8)` | Direct function call |
| 591 | `0x79ae31` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x79ae31` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x79ae31` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x79ae31` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x79ae31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x79ae31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x79ae31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xf5f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x79ae31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x79ae38` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x79ae38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x79ae3b` | **CALL** | `(unique, 0x10001cb8, 4)` | `(ram, 0x7922d1, 8), (register, 0x18, 4)` | Direct function call |
| 608 | `0x79ae3b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x79ae3b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x79ae3b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x79ae3b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x79ae3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x79ae3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x79ae3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x79ae3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001cb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x79ae40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000670, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 617 | `0x79ae40` | **COPY** | `(unique, 0x10001640, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x79ae42` | **CBRANCH** | `` | `(ram, 0x79ad86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 619 | `0x79ae42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x79ae42` | **MULTIEQUAL** | `(unique, 0x10000670, 4)` | `(unique, 0x10001640, 4), (unique, 0x10001644, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x79ae42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x79ae42` | **COPY** | `(unique, 0x100015bc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 629 | `0x79ae42` | **COPY** | `(unique, 0x10001824, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 630 | `0x79ae42` | **COPY** | `(unique, 0x10001a80, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x79ae4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 632 | `0x79ae4f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x79ae4f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x79ae4f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x79ae4f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x79ae4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x79ae4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x79ae4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x79ae54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x79ae57` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x79ae62` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x79ae63` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 643 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x79ae63` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x100000001, 8)` | Direct copy/assignment of a value |
| 645 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79ae63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 652 | `0x79ae64` | **BRANCH** | `` | `(ram, 0x79b0c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 653 | `0x79ae6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 654 | `0x79ae6b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x79ae6b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x79ae6b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x79ae6b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x79ae6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x79ae6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x79ae6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x79ae70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 662 | `0x79ae73` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x79ae7e` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x79ae80` | **BRANCH** | `` | `(ram, 0x79ae63, 1)` | Unconditional jump to target address |
| | | | | | |
| 665 | `0x79ae84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 666 | `0x79ae84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x79ae84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x79ae84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x79ae84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x79ae84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x79ae84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x79ae84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x79ae89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 674 | `0x79ae8c` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x79ae97` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x79ae99` | **BRANCH** | `` | `(ram, 0x79ae63, 1)` | Unconditional jump to target address |
| | | | | | |
| 677 | `0x79ae9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 678 | `0x79ae9d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x79ae9d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x79ae9d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x79ae9d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x79ae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x79ae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x79ae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x79aea2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 686 | `0x79aea5` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x79aeb0` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x79aeb2` | **BRANCH** | `` | `(ram, 0x79ae63, 1)` | Unconditional jump to target address |
| | | | | | |
| 689 | `0x79aeb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 690 | `0x79aeb6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x79aeb6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x79aeb6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x79aeb6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x79aeb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x79aeb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x79aeb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000149e, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x79aebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 698 | `0x79aebe` | **CBRANCH** | `` | `(ram, 0x79b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x79aec9` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x79aecb` | **BRANCH** | `` | `(ram, 0x79ae63, 1)` | Unconditional jump to target address |
| | | | | | |
| 701 | `0x79aecf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 702 | `0x79aecf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b4c, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x79aecf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001b50, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x79aecf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100014b2, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x79aecf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100014ae, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x79aecf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100014a6, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x79aecf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100014da, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)