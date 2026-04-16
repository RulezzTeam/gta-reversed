# Function: `SaveSettings`

> **Qualified Name:** `CControllerConfigManager::SaveSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c27bc` |
| **Signature** | `void SaveSettings(CControllerConfigManager * this, int FileHandle)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x5c27bc` .. `0x5c28fb` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:107
DWARF DIE: 98eb7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SaveSettings(CControllerConfigManager * this, int FileHandle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c27bc
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void SaveSettings(CControllerConfigManager * this, int FileHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: bool | bool
 */

/* ControllerConfig.cpp:107
   DWARF DIE: 98eb7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SaveSettings(CControllerConfigManager * this, int FileHandle) */

void __thiscall
CControllerConfigManager::SaveSettings(CControllerConfigManager *this,int FileHandle)

{
  bool bVar1;
  u_native id;
  int local_24;
  
  if (FileHandle != 0) {
    local_24 = 0;
    id = (u_native)FileHandle;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ControllerAction@[???]
                       Unresolved local var: int ControlNum@[???] */
      CFileMgr::Write(id,(char *)&local_24,4);
      CFileMgr::Write(id,(char *)(ControlsManager.ConfigurationForAction + local_24),8);
      bVar1 = local_24 < 0xb5;
      local_24 = local_24 + 1;
    } while (bVar1);
    local_24 = 0;
    do {
      CFileMgr::Write(id,(char *)&local_24,4);
      CFileMgr::Write(id,(char *)(ControlsManager.ConfigurationForAction[local_24] + 1),8);
      bVar1 = local_24 < 0xb5;
      local_24 = local_24 + 1;
    } while (bVar1);
    local_24 = 0;
    do {
      CFileMgr::Write(id,(char *)&local_24,4);
      CFileMgr::Write(id,(char *)(ControlsManager.ConfigurationForAction[local_24] + 2),8);
      bVar1 = local_24 < 0xb5;
      local_24 = local_24 + 1;
    } while (bVar1);
    local_24 = 0;
    do {
      CFileMgr::Write(id,(char *)&local_24,4);
      CFileMgr::Write(id,(char *)(ControlsManager.ConfigurationForAction[local_24] + 3),8);
      bVar1 = local_24 < 0xb5;
      local_24 = local_24 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c27bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5c27bc` | **CBRANCH** | `` | `(ram, 0x5c28f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c27d0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5c27dc` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5c27e0` | **COPY** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 5 | `0x5c27e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5c27e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c27f0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001c1, 8), (...` | Direct function call |
| 8 | `0x5c27f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5c27f0` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x5c27f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5c2804` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c2804` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000059, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c2804` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c2808` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001c9, 8), (...` | Direct function call |
| 15 | `0x5c2808` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c2808` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 17 | `0x5c2810` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x5c281c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 19 | `0x5c281c` | **CBRANCH** | `` | `(ram, 0x5c27e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c281c` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x5c2824` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5c2824` | **COPY** | `(unique, 0x100001b1, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 23 | `0x5c2828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5c2828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c2834` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001d1, 8), (...` | Direct function call |
| 26 | `0x5c2834` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5c2834` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x5c2838` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5c2848` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c2848` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000069, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c2848` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5c2848` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c2848` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c284c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001d9, 8), (...` | Direct function call |
| 35 | `0x5c284c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5c284c` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 37 | `0x5c2854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x5c2860` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 39 | `0x5c2860` | **CBRANCH** | `` | `(ram, 0x5c2828, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5c2860` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x5c2868` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x5c2868` | **COPY** | `(unique, 0x100001a9, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 43 | `0x5c286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5c286c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c2878` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001e1, 8), (...` | Direct function call |
| 46 | `0x5c2878` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5c2878` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x5c287c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5c288c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c288c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000079, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c288c` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5c288c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c288c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5c2890` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001e9, 8), (...` | Direct function call |
| 55 | `0x5c2890` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5c2890` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 57 | `0x5c2898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x5c28a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 59 | `0x5c28a4` | **CBRANCH** | `` | `(ram, 0x5c286c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5c28a4` | **COPY** | `(unique, 0x100001ad, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x5c28ac` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x5c28ac` | **COPY** | `(unique, 0x100001a1, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 63 | `0x5c28b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5c28b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c28bc` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001f1, 8), (...` | Direct function call |
| 66 | `0x5c28bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5c28bc` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x5c28c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x5c28d0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c28d0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000089, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c28d0` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5c28d0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c28d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c28d4` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001f9, 8), (...` | Direct function call |
| 75 | `0x5c28d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5c28d4` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 77 | `0x5c28dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x5c28e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 79 | `0x5c28e8` | **CBRANCH** | `` | `(ram, 0x5c28b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5c28e8` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 81 | `0x5c28f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| FileHandle | (register, 0x4008, 4) | ? | — | 0 | 30 | 30 |
| local_24 | (unique, 0x100001a1, 4) | ? | — | 679 | 778 | 99 |
| local_24 | (unique, 0x100001a5, 4) | ? | — | 679 | 779 | 100 |
| local_24 | (unique, 0x100001a9, 4) | ? | — | 681 | 780 | 99 |
| local_24 | (unique, 0x100001ad, 4) | ? | — | 681 | 781 | 100 |
| local_24 | (unique, 0x100001b1, 4) | ? | — | 682 | 782 | 100 |
| local_24 | (unique, 0x100001b5, 4) | ? | — | 682 | 783 | 101 |
| local_24 | (unique, 0x100001b9, 4) | ? | — | 683 | 784 | 101 |
| local_24 | (unique, 0x100001bd, 4) | ? | — | 683 | 785 | 102 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 26 | 784 | 758 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 671 | 683 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 45 | 672 | 627 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 71 | 672 | 601 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 92 | 782 | 690 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 673 | 682 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 106 | 674 | 568 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 132 | 674 | 542 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 153 | 780 | 627 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 675 | 681 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 167 | 676 | 509 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 193 | 676 | 483 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 214 | 778 | 564 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 677 | 679 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 228 | 678 | 450 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 254 | 678 | 424 |
| id | (register, 0x4098, 8) | ? | — | 30 | 247 | 217 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 87 | 88 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 148 | 149 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 209 | 210 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 270 | 271 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| FileHandle | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x5c27e4 | INDIRECT@0x5c27f0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x5c2828 | INDIRECT@0x5c2834 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x5c286c | INDIRECT@0x5c2878 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x5c28b0 | INDIRECT@0x5c28bc |

### SSA Def-Use Graph

Nodes: 31 | Edges: 75

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c27bc | — |
| block_1 | BlockNode | B1 | 0x5c27c0 | — |
| block_2 | BlockNode | B2 | 0x5c27e4 | — |
| block_3 | BlockNode | B3 | 0x5c2820 | — |
| block_4 | BlockNode | B4 | 0x5c2828 | — |
| block_5 | BlockNode | B5 | 0x5c2864 | — |
| block_6 | BlockNode | B6 | 0x5c286c | — |
| block_7 | BlockNode | B7 | 0x5c28a8 | — |
| block_8 | BlockNode | B8 | 0x5c28b0 | — |
| block_9 | BlockNode | B9 | 0x5c28f8 | — |
| stmt_0 | StmtNode | assignment | 0x5c27bc | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5c27bc | 1 |
| expr_3 | ExprNode | None (ram, 0x5c28f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c27d0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c27dc | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c27e0 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b9, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c27e4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001b9, 4), (unique, 0x100001bd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c27e4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5c27f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001c1, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x5c27f0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c27f0 | 9 |
| expr_19 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c27f4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2804 | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c2804 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000059, 8), (const, 0x3910, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c2804 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e1, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_28 | StmtNode | call | 0x5c2808 | 14 |
| expr_29 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001c9, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c2808 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c2808 | 16 |
| expr_33 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c2810 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c281c | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5c281c | 19 |
| expr_39 | ExprNode | None (ram, 0x5c27e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c281c | 20 |
| expr_41 | ExprNode | (unique, 0x100001bd, 4) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c2824 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2824 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b1, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c2828 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001b1, 4), (unique, 0x100001b5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c2828 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5c2834 | 25 |
| expr_51 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001d1, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x5c2834 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c2834 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c2838 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c2848 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c2848 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000069, 8), (const, 0x3910, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c2848 | 31 |
| expr_63 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000f9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x5c2848 | 32 |
| expr_65 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c2848 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5c284c | 34 |
| expr_69 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001d9, 8), (con... | — | — |
| stmt_70 | StmtNode | assignment | 0x5c284c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c284c | 36 |
| expr_73 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c2854 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c2860 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5c2860 | 39 |
| expr_79 | ExprNode | None (ram, 0x5c2828, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c2860 | 40 |
| expr_81 | ExprNode | (unique, 0x100001b5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c2868 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c2868 | 42 |
| expr_85 | ExprNode | (unique, 0x100001a9, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c286c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001a9, 4), (unique, 0x100001ad, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c286c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5c2878 | 45 |
| expr_91 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001e1, 8), (con... | — | — |
| stmt_92 | StmtNode | assignment | 0x5c2878 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c2878 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c287c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c288c | 49 |
| expr_99 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c288c | 50 |
| expr_101 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000079, 8), (const, 0x3910, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c288c | 51 |
| expr_103 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000111, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x5c288c | 52 |
| expr_105 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c288c | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5c2890 | 54 |
| expr_109 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001e9, 8), (con... | — | — |
| stmt_110 | StmtNode | assignment | 0x5c2890 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c2890 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c2898 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c28a4 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5c28a4 | 59 |
| expr_119 | ExprNode | None (ram, 0x5c286c, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c28a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ad, 4) (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c28ac | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c28ac | 62 |
| expr_125 | ExprNode | (unique, 0x100001a1, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c28b0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001a1, 4), (unique, 0x100001a5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c28b0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5c28bc | 65 |
| expr_131 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001f1, 8), (con... | — | — |
| stmt_132 | StmtNode | assignment | 0x5c28bc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c28bc | 67 |
| expr_135 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c28c0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c28d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c28d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000089, 8), (const, 0x3910, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c28d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000129, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x5c28d0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c28d0 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x5c28d4 | 74 |
| expr_149 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001f9, 8), (con... | — | — |
| stmt_150 | StmtNode | assignment | 0x5c28d4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c28d4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c28dc | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c28e8 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5c28e8 | 79 |
| expr_159 | ExprNode | None (ram, 0x5c28b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c28e8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | return | 0x5c28f8 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c27bc | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5c27bc | if ((unique, 0x31500, 1)) goto (ram, 0x5c28f8, 1) |  | (ram, 0x5c28f8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5c27d0 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5c27dc | (register, 0x4098, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x5c27e0 | (unique, 0x100001b9, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x100001b9, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 5 | 0x5c27e4 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x100001b9, 4), (unique, 0x100001bd, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001b9, 4), (unique, 0x100001bd, 4) | inferred |
| 6 | 0x5c27e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 7 | 0x5c27f0 | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001c1, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001c1, 8),... | inferred |
| 8 | 0x5c27f0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x5c27f0 | (unique, 0x100001c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c1, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x5c27f4 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 11 | 0x5c2804 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 12 | 0x5c2804 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x3910, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000059, 8), (const, 0x3910, 8) | inferred |
| 13 | 0x5c2804 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5c2808 | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001c9, 8), (const, 0x8, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001c9, 8),... | inferred |
| 15 | 0x5c2808 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x40, 4) | inferred |
| 16 | 0x5c2808 | (unique, 0x100001c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001c9, 8) | (unique, 0x24100, 8) | inferred |
| 17 | 0x5c2810 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | exact |
| 18 | 0x5c281c | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | inferred |
| 19 | 0x5c281c | if ((unique, 0x2400, 1)) goto (ram, 0x5c27e4, 1) |  | (ram, 0x5c27e4, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x5c281c | (unique, 0x100001bd, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001bd, 4) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x5c2824 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5c2824 | (unique, 0x100001b1, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x100001b1, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 23 | 0x5c2828 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x100001b1, 4), (unique, 0x100001b5, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001b1, 4), (unique, 0x100001b5, 4) | inferred |
| 24 | 0x5c2828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 25 | 0x5c2834 | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001d1, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001d1, 8),... | inferred |
| 26 | 0x5c2834 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x67, 4) | inferred |
| 27 | 0x5c2834 | (unique, 0x100001d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d1, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x5c2838 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 29 | 0x5c2848 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 30 | 0x5c2848 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x3910, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000069, 8), (const, 0x3910, 8) | inferred |
| 31 | 0x5c2848 | (unique, 0x10000141, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 32 | 0x5c2848 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5c2848 | (unique, 0x24100, 8) = ptradd((unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5c284c | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001d9, 8), (const, 0x8, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001d9, 8),... | inferred |
| 35 | 0x5c284c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | inferred |
| 36 | 0x5c284c | (unique, 0x100001d9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001d9, 8) | (unique, 0x24100, 8) | inferred |
| 37 | 0x5c2854 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | exact |
| 38 | 0x5c2860 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | inferred |
| 39 | 0x5c2860 | if ((unique, 0x2400, 1)) goto (ram, 0x5c2828, 1) |  | (ram, 0x5c2828, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x5c2860 | (unique, 0x100001b5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b5, 4) | (unique, 0x22f00, 4) | inferred |
| 41 | 0x5c2868 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x5c2868 | (unique, 0x100001a9, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x100001a9, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 43 | 0x5c286c | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x100001a9, 4), (unique, 0x100001ad, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001a9, 4), (unique, 0x100001ad, 4) | inferred |
| 44 | 0x5c286c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 45 | 0x5c2878 | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001e1, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001e1, 8),... | inferred |
| 46 | 0x5c2878 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4) | inferred |
| 47 | 0x5c2878 | (unique, 0x100001e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e1, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x5c287c | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 49 | 0x5c288c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 50 | 0x5c288c | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x3910, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000079, 8), (const, 0x3910, 8) | inferred |
| 51 | 0x5c288c | (unique, 0x10000159, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 52 | 0x5c288c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5c288c | (unique, 0x24100, 8) = ptradd((unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5c2890 | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001e9, 8), (const, 0x8, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001e9, 8),... | inferred |
| 55 | 0x5c2890 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xba, 4) | inferred |
| 56 | 0x5c2890 | (unique, 0x100001e9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e9, 8) | (unique, 0x24100, 8) | inferred |
| 57 | 0x5c2898 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | exact |
| 58 | 0x5c28a4 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | inferred |
| 59 | 0x5c28a4 | if ((unique, 0x2400, 1)) goto (ram, 0x5c286c, 1) |  | (ram, 0x5c286c, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x5c28a4 | (unique, 0x100001ad, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001ad, 4) | (unique, 0x22f00, 4) | inferred |
| 61 | 0x5c28ac | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x5c28ac | (unique, 0x100001a1, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x100001a1, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 63 | 0x5c28b0 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x100001a1, 4), (unique, 0x100001a5, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001a1, 4), (unique, 0x100001a5, 4) | inferred |
| 64 | 0x5c28b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 65 | 0x5c28bc | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001f1, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001f1, 8),... | inferred |
| 66 | 0x5c28bc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4) | inferred |
| 67 | 0x5c28bc | (unique, 0x100001f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f1, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x5c28c0 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 69 | 0x5c28d0 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 70 | 0x5c28d0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x3910, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000089, 8), (const, 0x3910, 8) | inferred |
| 71 | 0x5c28d0 | (unique, 0x10000171, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x5c28d0 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c28d0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5c28d4 | (ram, 0x31d510, 8)((register, 0x4098, 8), (unique, 0x100001f9, 8), (const, 0x8, 4)) |  | (ram, 0x31d510, 8), (register, 0x4098, 8), (unique, 0x100001f9, 8),... | inferred |
| 75 | 0x5c28d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4) | inferred |
| 76 | 0x5c28d4 | (unique, 0x100001f9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001f9, 8) | (unique, 0x24100, 8) | inferred |
| 77 | 0x5c28dc | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | exact |
| 78 | 0x5c28e8 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | inferred |
| 79 | 0x5c28e8 | if ((unique, 0x2400, 1)) goto (ram, 0x5c28b0, 1) |  | (ram, 0x5c28b0, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x5c28e8 | (unique, 0x100001a5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a5, 4) | (unique, 0x22f00, 4) | inferred |
| 81 | 0x5c28f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5c27bc\n0x5c27bc"]
    BB1["Block 1\n0x5c27c0\n0x5c27e0"]
    BB2["Block 2\n0x5c27e4\n0x5c281c"]
    BB3["Block 3\n0x5c2820\n0x5c2824"]
    BB4["Block 4\n0x5c2828\n0x5c2860"]
    BB5["Block 5\n0x5c2864\n0x5c2868"]
    BB6["Block 6\n0x5c286c\n0x5c28a4"]
    BB7["Block 7\n0x5c28a8\n0x5c28ac"]
    BB8["Block 8\n0x5c28b0\n0x5c28e8"]
    BB9["Block 9\n0x5c28f8\n0x5c28f8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c27bc | 0x5c27bc | 0 | 2 |
| 1 | 0x5c27c0 | 0x5c27e0 | 1 | 1 |
| 2 | 0x5c27e4 | 0x5c281c | 2 | 2 |
| 3 | 0x5c2820 | 0x5c2824 | 1 | 1 |
| 4 | 0x5c2828 | 0x5c2860 | 2 | 2 |
| 5 | 0x5c2864 | 0x5c2868 | 1 | 1 |
| 6 | 0x5c286c | 0x5c28a4 | 2 | 2 |
| 7 | 0x5c28a8 | 0x5c28ac | 1 | 1 |
| 8 | 0x5c28b0 | 0x5c28e8 | 2 | 2 |
| 9 | 0x5c28f8 | 0x5c28f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c27bc\n0x5c27bf"]
    BB1["Block 1\n0x5c27c0\n0x5c27e3"]
    BB2["Block 2\n0x5c27e4\n0x5c281f"]
    BB3["Block 3\n0x5c2820\n0x5c2827"]
    BB4["Block 4\n0x5c2828\n0x5c2863"]
    BB5["Block 5\n0x5c2864\n0x5c286b"]
    BB6["Block 6\n0x5c286c\n0x5c28a7"]
    BB7["Block 7\n0x5c28a8\n0x5c28af"]
    BB8["Block 8\n0x5c28b0\n0x5c28eb"]
    BB9["Block 9\n0x5c28ec\n0x5c28f7"]
    BB10["Block 10\n0x5c28f8\n0x5c28fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c27bc | 0x5c27bf | 1 |
| 1 | 0x5c27c0 | 0x5c27e3 | 9 |
| 2 | 0x5c27e4 | 0x5c281f | 15 |
| 3 | 0x5c2820 | 0x5c2827 | 2 |
| 4 | 0x5c2828 | 0x5c2863 | 15 |
| 5 | 0x5c2864 | 0x5c286b | 2 |
| 6 | 0x5c286c | 0x5c28a7 | 15 |
| 7 | 0x5c28a8 | 0x5c28af | 2 |
| 8 | 0x5c28b0 | 0x5c28eb | 15 |
| 9 | 0x5c28ec | 0x5c28f7 | 3 |
| 10 | 0x5c28f8 | 0x5c28fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveSettings["SaveSettings"]
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    SaveSettings -->|"call"| Write_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c27f0` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c2808` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c2834` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c284c` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c2878` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c2890` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c28bc` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x5c28d4` | No | Yes | Write |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ff0` | — | — | INDIRECTION | No | Yes |
| `0x8ce090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5c28f8` | CControllerConfigManager::SaveSettings | CControllerConfigManager::SaveSettings | CControllerConfigManager | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

