# Function: `ConditionSatisfied`

> **Qualified Name:** `CWidgetHelpText::ConditionSatisfied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477e4c` |
| **Signature** | `void ConditionSatisfied(uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x477e4c` .. `0x477f27` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:607
DWARF DIE: 3716d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477e4c
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ConditionSatisfied(uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: uint | uint
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:607
   DWARF DIE: 3716d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWidgetHelpText::ConditionSatisfied(uint nConditionFlag)

{
  CWidgetHelpText *pCVar1;
  
  pCVar1 = m_pInstance;
  if (m_pInstance != (CWidgetHelpText *)0x0) {
                    /* Begin: inline void ConditionSatisfiedInstance(CWidgetHelpText * this, uint
                       nConditionFlag) */
    if (m_pInstance->m_messages[0].m_nConditionFlag == nConditionFlag) {
      m_pInstance->m_messages[0].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[1].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[1].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[2].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[2].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[3].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[3].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[4].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[4].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[5].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[5].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[6].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[6].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[7].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[7].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[8].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[8].m_fDisplayPeriod = 5.0;
    }
    if (pCVar1->m_messages[9].m_nConditionFlag == nConditionFlag) {
      pCVar1->m_messages[9].m_fDisplayPeriod = 5.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477e4c` | **COPY** | `(unique, 0x100002a3, 8)` | `(ram, 0x9d8ec0, 8)` | Direct copy/assignment of a value |
| 1 | `0x477e58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d8ec0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x477e58` | **CBRANCH** | `` | `(ram, 0x477f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x477e5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x477e5c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x477e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x477e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x477e64` | **CBRANCH** | `` | `(ram, 0x477e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x477e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 9 | `0x477e6c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x477e6c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x477e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x477e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x477e70` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x477e70` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x477e70` | **PTRADD** | `(unique, 0x10000183, 8)` | `(unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x477e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x477e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 18 | `0x477e78` | **CBRANCH** | `` | `(ram, 0x477e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x477e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 20 | `0x477e80` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x477e80` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x477e80` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x477e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x477e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x477e84` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x477e84` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x477e84` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x477e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x477e88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 30 | `0x477e8c` | **CBRANCH** | `` | `(ram, 0x477e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x477e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 32 | `0x477e94` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x477e94` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x477e94` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000083, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x477e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x477e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x477e98` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x477e98` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x477e98` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x477e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c3, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x477e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 42 | `0x477ea0` | **CBRANCH** | `` | `(ram, 0x477eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x477ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 44 | `0x477ea8` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x477ea8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x477ea8` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000a3, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x477ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x477eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x477eac` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x477eac` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x477eac` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x477eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x477eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 54 | `0x477eb4` | **CBRANCH** | `` | `(ram, 0x477ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x477ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 56 | `0x477ebc` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x477ebc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x477ebc` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x477ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x477ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x477ec0` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x477ec0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x477ec0` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x477ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x477ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 66 | `0x477ec8` | **CBRANCH** | `` | `(ram, 0x477ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x477ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 68 | `0x477ed0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x477ed0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x477ed0` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x477ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x477ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x477ed4` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x477ed4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x477ed4` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x477ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x477ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 78 | `0x477edc` | **CBRANCH** | `` | `(ram, 0x477ee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x477ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 80 | `0x477ee4` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x477ee4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x477ee4` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x10000103, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x477ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x477ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x477ee8` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x477ee8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x477ee8` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x10000113, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x477ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x477eec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 90 | `0x477ef0` | **CBRANCH** | `` | `(ram, 0x477efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x477ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 92 | `0x477ef8` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x477ef8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x477ef8` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x10000123, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x477ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x477efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x477efc` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x477efc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x477efc` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x477efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x477f00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 102 | `0x477f04` | **CBRANCH** | `` | `(ram, 0x477f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x477f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 104 | `0x477f0c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x477f0c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x477f0c` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x477f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x477f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x477f10` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x477f10` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x477f10` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x10000153, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x477f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x477f14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 114 | `0x477f18` | **CBRANCH** | `` | `(ram, 0x477f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x477f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 116 | `0x477f20` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x477f20` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100002a3, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x477f20` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x477f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x477f24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x477f24` | **COPY** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8)` | Direct copy/assignment of a value |
| 122 | `0x477f24` | **MULTIEQUAL** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100002a3, 8) | ? | — | 339 | 413 | 74 |
| nConditionFlag | (register, 0x4000, 4) | ? | — | 14 | 167 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nConditionFlag | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 29

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477e4c | — |
| block_1 | BlockNode | B1 | 0x477e5c | — |
| block_2 | BlockNode | B2 | 0x477e68 | — |
| block_3 | BlockNode | B3 | 0x477e70 | — |
| block_4 | BlockNode | B4 | 0x477e7c | — |
| block_5 | BlockNode | B5 | 0x477e84 | — |
| block_6 | BlockNode | B6 | 0x477e90 | — |
| block_7 | BlockNode | B7 | 0x477e98 | — |
| block_8 | BlockNode | B8 | 0x477ea4 | — |
| block_9 | BlockNode | B9 | 0x477eac | — |
| block_10 | BlockNode | B10 | 0x477eb8 | — |
| block_11 | BlockNode | B11 | 0x477ec0 | — |
| block_12 | BlockNode | B12 | 0x477ecc | — |
| block_13 | BlockNode | B13 | 0x477ed4 | — |
| block_14 | BlockNode | B14 | 0x477ee0 | — |
| block_15 | BlockNode | B15 | 0x477ee8 | — |
| block_16 | BlockNode | B16 | 0x477ef4 | — |
| block_17 | BlockNode | B17 | 0x477efc | — |
| block_18 | BlockNode | B18 | 0x477f08 | — |
| block_19 | BlockNode | B19 | 0x477f10 | — |
| block_20 | BlockNode | B20 | 0x477f1c | — |
| block_21 | BlockNode | B21 | 0x477f24 | — |
| stmt_0 | StmtNode | assignment | 0x477e4c | 0 |
| expr_1 | ExprNode | (unique, 0x100002a3, 8) (ram, 0x9d8ec0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x477e58 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d8ec0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x477e58 | 2 |
| expr_5 | ExprNode | None (ram, 0x477f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x477e5c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x477e5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (ram, 0x9d8ec0, 8), (const, 0xcc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x477e5c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x330, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x477e60 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x477e64 | 7 |
| expr_15 | ExprNode | None (ram, 0x477e70, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | store | 0x477e6c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x477e6c | 9 |
| expr_19 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x477e6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (ram, 0x9d8ec0, 8), (const, 0xcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x477e6c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x320, 8) | — | — |
| stmt_24 | StmtNode | load | 0x477e70 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x477e70 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x477e70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x477e70 | 15 |
| expr_31 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_32 | StmtNode | assignment | 0x477e70 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x330, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x477e74 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x477e78 | 18 |
| expr_37 | ExprNode | None (ram, 0x477e84, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | store | 0x477e80 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x477e80 | 20 |
| expr_41 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x477e80 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x477e80 | 22 |
| expr_45 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_46 | StmtNode | assignment | 0x477e80 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x320, 8) | — | — |
| stmt_48 | StmtNode | load | 0x477e84 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x477e84 | 25 |
| expr_51 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x477e84 | 26 |
| expr_53 | ExprNode | (unique, 0x10000073, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x477e84 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_56 | StmtNode | assignment | 0x477e84 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x330, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x477e88 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x477e8c | 30 |
| expr_61 | ExprNode | None (ram, 0x477e98, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | store | 0x477e94 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x477e94 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x477e94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000083, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x477e94 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000083, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_70 | StmtNode | assignment | 0x477e94 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x320, 8) | — | — |
| stmt_72 | StmtNode | load | 0x477e98 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x477e98 | 37 |
| expr_75 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x477e98 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x477e98 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_80 | StmtNode | assignment | 0x477e98 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c3, 8), (const, 0x330, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x477e9c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x477ea0 | 42 |
| expr_85 | ExprNode | None (ram, 0x477eac, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | store | 0x477ea8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x477ea8 | 44 |
| expr_89 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x477ea8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x477ea8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000a3, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_94 | StmtNode | assignment | 0x477ea8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x320, 8) | — | — |
| stmt_96 | StmtNode | load | 0x477eac | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x477eac | 49 |
| expr_99 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x477eac | 50 |
| expr_101 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x477eac | 51 |
| expr_103 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100000b3, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_104 | StmtNode | assignment | 0x477eac | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x330, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x477eb0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x477eb4 | 54 |
| expr_109 | ExprNode | None (ram, 0x477ec0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | store | 0x477ebc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x477ebc | 56 |
| expr_113 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x5b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x477ebc | 57 |
| expr_115 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x477ebc | 58 |
| expr_117 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_118 | StmtNode | assignment | 0x477ebc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x320, 8) | — | — |
| stmt_120 | StmtNode | load | 0x477ec0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x477ec0 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x477ec0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x477ec0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_128 | StmtNode | assignment | 0x477ec0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x330, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x477ec4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x477ec8 | 66 |
| expr_133 | ExprNode | None (ram, 0x477ed4, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | store | 0x477ed0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x477ed0 | 68 |
| expr_137 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x6c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x477ed0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x477ed0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_142 | StmtNode | assignment | 0x477ed0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x320, 8) | — | — |
| stmt_144 | StmtNode | load | 0x477ed4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x477ed4 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x477ed4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x477ed4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_152 | StmtNode | assignment | 0x477ed4 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000223, 8), (const, 0x330, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x477ed8 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x477edc | 78 |
| expr_157 | ExprNode | None (ram, 0x477ee8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | store | 0x477ee4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x477ee4 | 80 |
| expr_161 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x7d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x477ee4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x477ee4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000103, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_166 | StmtNode | assignment | 0x477ee4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (const, 0x320, 8) | — | — |
| stmt_168 | StmtNode | load | 0x477ee8 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x477ee8 | 85 |
| expr_171 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x477ee8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x477ee8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000113, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_176 | StmtNode | assignment | 0x477ee8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x330, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x477eec | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x477ef0 | 90 |
| expr_181 | ExprNode | None (ram, 0x477efc, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | store | 0x477ef8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x477ef8 | 92 |
| expr_185 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x477ef8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x477ef8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000123, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_190 | StmtNode | assignment | 0x477ef8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000253, 8), (const, 0x320, 8) | — | — |
| stmt_192 | StmtNode | load | 0x477efc | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x477efc | 97 |
| expr_195 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x477efc | 98 |
| expr_197 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x477efc | 99 |
| expr_199 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000133, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_200 | StmtNode | assignment | 0x477efc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x330, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x477f00 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x477f04 | 102 |
| expr_205 | ExprNode | None (ram, 0x477f10, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | store | 0x477f0c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x477f0c | 104 |
| expr_209 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x9f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x477f0c | 105 |
| expr_211 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x477f0c | 106 |
| expr_213 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000143, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_214 | StmtNode | assignment | 0x477f0c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0x320, 8) | — | — |
| stmt_216 | StmtNode | load | 0x477f10 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x477f10 | 109 |
| expr_219 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x477f10 | 110 |
| expr_221 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x477f10 | 111 |
| expr_223 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000153, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_224 | StmtNode | assignment | 0x477f10 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000283, 8), (const, 0x330, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x477f14 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x477f18 | 114 |
| expr_229 | ExprNode | None (ram, 0x477f24, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | store | 0x477f20 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x477f20 | 116 |
| expr_233 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xb0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x477f20 | 117 |
| expr_235 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100002a3, 8), (const, 0xcc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x477f20 | 118 |
| expr_237 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_238 | StmtNode | assignment | 0x477f20 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8), (const, 0x320, 8) | — | — |
| stmt_240 | StmtNode | return | 0x477f24 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x477f24 | 121 |
| expr_243 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x477f24 | 122 |
| expr_245 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x477e4c | (unique, 0x100002a3, 8) = copy((ram, 0x9d8ec0, 8)) | (unique, 0x100002a3, 8) | (ram, 0x9d8ec0, 8) | inferred |
| 1 | 0x477e58 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d8ec0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d8ec0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x477e58 | if ((unique, 0x31600, 1)) goto (ram, 0x477f24, 1) |  | (ram, 0x477f24, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x477e5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x477e5c | (unique, 0x10000033, 8) = ptrsub((ram, 0x9d8ec0, 8), (const, 0xcc, 8)) | (unique, 0x10000033, 8) | (ram, 0x9d8ec0, 8), (const, 0xcc, 8) | inferred |
| 5 | 0x477e5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x330, 8) | inferred |
| 6 | 0x477e60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x477e64 | if ((register, 0x108, 1)) goto (ram, 0x477e70, 1) |  | (ram, 0x477e70, 1), (register, 0x108, 1) | inferred |
| 8 | 0x477e6c | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 9 | 0x477e6c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x17, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x17, 4) | inferred |
| 10 | 0x477e6c | (unique, 0x10000043, 8) = ptrsub((ram, 0x9d8ec0, 8), (const, 0xcc, 8)) | (unique, 0x10000043, 8) | (ram, 0x9d8ec0, 8), (const, 0xcc, 8) | inferred |
| 11 | 0x477e6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x320, 8) | inferred |
| 12 | 0x477e70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x477e70 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 14 | 0x477e70 | (unique, 0x10000053, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000053, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 15 | 0x477e70 | (unique, 0x10000183, 8) = ptradd((unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 16 | 0x477e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x330, 8) | inferred |
| 17 | 0x477e74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x477e78 | if ((register, 0x108, 1)) goto (ram, 0x477e84, 1) |  | (ram, 0x477e84, 1), (register, 0x108, 1) | inferred |
| 19 | 0x477e80 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 20 | 0x477e80 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x28, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x28, 4) | inferred |
| 21 | 0x477e80 | (unique, 0x10000063, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000063, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 22 | 0x477e80 | (unique, 0x10000193, 8) = ptradd((unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 23 | 0x477e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x320, 8) | inferred |
| 24 | 0x477e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x477e84 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 26 | 0x477e84 | (unique, 0x10000073, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000073, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 27 | 0x477e84 | (unique, 0x100001a3, 8) = ptradd((unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 28 | 0x477e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x330, 8) | inferred |
| 29 | 0x477e88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x477e8c | if ((register, 0x108, 1)) goto (ram, 0x477e98, 1) |  | (ram, 0x477e98, 1), (register, 0x108, 1) | inferred |
| 31 | 0x477e94 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 32 | 0x477e94 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x39, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x39, 4) | inferred |
| 33 | 0x477e94 | (unique, 0x10000083, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000083, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 34 | 0x477e94 | (unique, 0x100001b3, 8) = ptradd((unique, 0x10000083, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000083, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 35 | 0x477e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x320, 8) | inferred |
| 36 | 0x477e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x477e98 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 38 | 0x477e98 | (unique, 0x10000093, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000093, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 39 | 0x477e98 | (unique, 0x100001c3, 8) = ptradd((unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 40 | 0x477e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c3, 8), (const, 0x330, 8) | inferred |
| 41 | 0x477e9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 42 | 0x477ea0 | if ((register, 0x108, 1)) goto (ram, 0x477eac, 1) |  | (ram, 0x477eac, 1), (register, 0x108, 1) | inferred |
| 43 | 0x477ea8 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 44 | 0x477ea8 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x4a, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x4a, 4) | inferred |
| 45 | 0x477ea8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x100000a3, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 46 | 0x477ea8 | (unique, 0x100001d3, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000a3, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 47 | 0x477ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x320, 8) | inferred |
| 48 | 0x477eac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x477eac | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 50 | 0x477eac | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 51 | 0x477eac | (unique, 0x100001e3, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 52 | 0x477eac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x330, 8) | inferred |
| 53 | 0x477eb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 54 | 0x477eb4 | if ((register, 0x108, 1)) goto (ram, 0x477ec0, 1) |  | (ram, 0x477ec0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x477ebc | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 56 | 0x477ebc | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x5b, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x5b, 4) | inferred |
| 57 | 0x477ebc | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 58 | 0x477ebc | (unique, 0x100001f3, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 59 | 0x477ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x320, 8) | inferred |
| 60 | 0x477ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x477ec0 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 62 | 0x477ec0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 63 | 0x477ec0 | (unique, 0x10000203, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000203, 8) | (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 64 | 0x477ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x330, 8) | inferred |
| 65 | 0x477ec4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x477ec8 | if ((register, 0x108, 1)) goto (ram, 0x477ed4, 1) |  | (ram, 0x477ed4, 1), (register, 0x108, 1) | inferred |
| 67 | 0x477ed0 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 68 | 0x477ed0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x6c, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x6c, 4) | inferred |
| 69 | 0x477ed0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 70 | 0x477ed0 | (unique, 0x10000213, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 71 | 0x477ed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x320, 8) | inferred |
| 72 | 0x477ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x477ed4 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 74 | 0x477ed4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 75 | 0x477ed4 | (unique, 0x10000223, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000223, 8) | (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 76 | 0x477ed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x330, 8) | inferred |
| 77 | 0x477ed8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x477edc | if ((register, 0x108, 1)) goto (ram, 0x477ee8, 1) |  | (ram, 0x477ee8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x477ee4 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 80 | 0x477ee4 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x7d, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x7d, 4) | inferred |
| 81 | 0x477ee4 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000103, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 82 | 0x477ee4 | (unique, 0x10000233, 8) = ptradd((unique, 0x10000103, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000103, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 83 | 0x477ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x320, 8) | inferred |
| 84 | 0x477ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x477ee8 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 86 | 0x477ee8 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000113, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 87 | 0x477ee8 | (unique, 0x10000243, 8) = ptradd((unique, 0x10000113, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000113, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 88 | 0x477ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x330, 8) | inferred |
| 89 | 0x477eec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 90 | 0x477ef0 | if ((register, 0x108, 1)) goto (ram, 0x477efc, 1) |  | (ram, 0x477efc, 1), (register, 0x108, 1) | inferred |
| 91 | 0x477ef8 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 92 | 0x477ef8 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x8e, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x8e, 4) | inferred |
| 93 | 0x477ef8 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000123, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 94 | 0x477ef8 | (unique, 0x10000253, 8) = ptradd((unique, 0x10000123, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000123, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 95 | 0x477ef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x320, 8) | inferred |
| 96 | 0x477efc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x477efc | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 98 | 0x477efc | (unique, 0x10000133, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000133, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 99 | 0x477efc | (unique, 0x10000263, 8) = ptradd((unique, 0x10000133, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000133, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 100 | 0x477efc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x330, 8) | inferred |
| 101 | 0x477f00 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x477f04 | if ((register, 0x108, 1)) goto (ram, 0x477f10, 1) |  | (ram, 0x477f10, 1), (register, 0x108, 1) | inferred |
| 103 | 0x477f0c | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 104 | 0x477f0c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x9f, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x9f, 4) | inferred |
| 105 | 0x477f0c | (unique, 0x10000143, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000143, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 106 | 0x477f0c | (unique, 0x10000273, 8) = ptradd((unique, 0x10000143, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000143, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 107 | 0x477f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0x320, 8) | inferred |
| 108 | 0x477f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x477f10 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |
| 110 | 0x477f10 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000153, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 111 | 0x477f10 | (unique, 0x10000283, 8) = ptradd((unique, 0x10000153, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000153, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 112 | 0x477f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8), (const, 0x330, 8) | inferred |
| 113 | 0x477f14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 114 | 0x477f18 | if ((register, 0x108, 1)) goto (ram, 0x477f24, 1) |  | (ram, 0x477f24, 1), (register, 0x108, 1) | inferred |
| 115 | 0x477f20 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 116 | 0x477f20 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xb0, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xb0, 4) | inferred |
| 117 | 0x477f20 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xcc, 8)) | (unique, 0x10000163, 8) | (unique, 0x100002a3, 8), (const, 0xcc, 8) | inferred |
| 118 | 0x477f20 | (unique, 0x10000293, 8) = ptradd((unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 119 | 0x477f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0x320, 8) | inferred |
| 120 | 0x477f24 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x477f24 | (ram, 0x9d8ec0, 8) = copy((ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8) | inferred |
| 122 | 0x477f24 | (ram, 0x9d8ec0, 8) = phi((ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8), (ram, 0x9d8ec0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x477e4c\n0x477e58"]
    BB1["Block 1\n0x477e5c\n0x477e64"]
    BB2["Block 2\n0x477e68\n0x477e6c"]
    BB3["Block 3\n0x477e70\n0x477e78"]
    BB4["Block 4\n0x477e7c\n0x477e80"]
    BB5["Block 5\n0x477e84\n0x477e8c"]
    BB6["Block 6\n0x477e90\n0x477e94"]
    BB7["Block 7\n0x477e98\n0x477ea0"]
    BB8["Block 8\n0x477ea4\n0x477ea8"]
    BB9["Block 9\n0x477eac\n0x477eb4"]
    BB10["Block 10\n0x477eb8\n0x477ebc"]
    BB11["Block 11\n0x477ec0\n0x477ec8"]
    BB12["Block 12\n0x477ecc\n0x477ed0"]
    BB13["Block 13\n0x477ed4\n0x477edc"]
    BB14["Block 14\n0x477ee0\n0x477ee4"]
    BB15["Block 15\n0x477ee8\n0x477ef0"]
    BB16["Block 16\n0x477ef4\n0x477ef8"]
    BB17["Block 17\n0x477efc\n0x477f04"]
    BB18["Block 18\n0x477f08\n0x477f0c"]
    BB19["Block 19\n0x477f10\n0x477f18"]
    BB20["Block 20\n0x477f1c\n0x477f20"]
    BB21["Block 21\n0x477f24\n0x477f24"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477e4c | 0x477e58 | 0 | 2 |
| 1 | 0x477e5c | 0x477e64 | 1 | 2 |
| 2 | 0x477e68 | 0x477e6c | 1 | 1 |
| 3 | 0x477e70 | 0x477e78 | 2 | 2 |
| 4 | 0x477e7c | 0x477e80 | 1 | 1 |
| 5 | 0x477e84 | 0x477e8c | 2 | 2 |
| 6 | 0x477e90 | 0x477e94 | 1 | 1 |
| 7 | 0x477e98 | 0x477ea0 | 2 | 2 |
| 8 | 0x477ea4 | 0x477ea8 | 1 | 1 |
| 9 | 0x477eac | 0x477eb4 | 2 | 2 |
| 10 | 0x477eb8 | 0x477ebc | 1 | 1 |
| 11 | 0x477ec0 | 0x477ec8 | 2 | 2 |
| 12 | 0x477ecc | 0x477ed0 | 1 | 1 |
| 13 | 0x477ed4 | 0x477edc | 2 | 2 |
| 14 | 0x477ee0 | 0x477ee4 | 1 | 1 |
| 15 | 0x477ee8 | 0x477ef0 | 2 | 2 |
| 16 | 0x477ef4 | 0x477ef8 | 1 | 1 |
| 17 | 0x477efc | 0x477f04 | 2 | 2 |
| 18 | 0x477f08 | 0x477f0c | 1 | 1 |
| 19 | 0x477f10 | 0x477f18 | 2 | 2 |
| 20 | 0x477f1c | 0x477f20 | 1 | 1 |
| 21 | 0x477f24 | 0x477f24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x477e4c\n0x477e5b"]
    BB1["Block 1\n0x477e5c\n0x477e67"]
    BB2["Block 2\n0x477e68\n0x477e6f"]
    BB3["Block 3\n0x477e70\n0x477e7b"]
    BB4["Block 4\n0x477e7c\n0x477e83"]
    BB5["Block 5\n0x477e84\n0x477e8f"]
    BB6["Block 6\n0x477e90\n0x477e97"]
    BB7["Block 7\n0x477e98\n0x477ea3"]
    BB8["Block 8\n0x477ea4\n0x477eab"]
    BB9["Block 9\n0x477eac\n0x477eb7"]
    BB10["Block 10\n0x477eb8\n0x477ebf"]
    BB11["Block 11\n0x477ec0\n0x477ecb"]
    BB12["Block 12\n0x477ecc\n0x477ed3"]
    BB13["Block 13\n0x477ed4\n0x477edf"]
    BB14["Block 14\n0x477ee0\n0x477ee7"]
    BB15["Block 15\n0x477ee8\n0x477ef3"]
    BB16["Block 16\n0x477ef4\n0x477efb"]
    BB17["Block 17\n0x477efc\n0x477f07"]
    BB18["Block 18\n0x477f08\n0x477f0f"]
    BB19["Block 19\n0x477f10\n0x477f1b"]
    BB20["Block 20\n0x477f1c\n0x477f23"]
    BB21["Block 21\n0x477f24\n0x477f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477e4c | 0x477e5b | 4 |
| 1 | 0x477e5c | 0x477e67 | 3 |
| 2 | 0x477e68 | 0x477e6f | 2 |
| 3 | 0x477e70 | 0x477e7b | 3 |
| 4 | 0x477e7c | 0x477e83 | 2 |
| 5 | 0x477e84 | 0x477e8f | 3 |
| 6 | 0x477e90 | 0x477e97 | 2 |
| 7 | 0x477e98 | 0x477ea3 | 3 |
| 8 | 0x477ea4 | 0x477eab | 2 |
| 9 | 0x477eac | 0x477eb7 | 3 |
| 10 | 0x477eb8 | 0x477ebf | 2 |
| 11 | 0x477ec0 | 0x477ecb | 3 |
| 12 | 0x477ecc | 0x477ed3 | 2 |
| 13 | 0x477ed4 | 0x477edf | 3 |
| 14 | 0x477ee0 | 0x477ee7 | 2 |
| 15 | 0x477ee8 | 0x477ef3 | 3 |
| 16 | 0x477ef4 | 0x477efb | 2 |
| 17 | 0x477efc | 0x477f07 | 3 |
| 18 | 0x477f08 | 0x477f0f | 2 |
| 19 | 0x477f10 | 0x477f1b | 3 |
| 20 | 0x477f1c | 0x477f23 | 2 |
| 21 | 0x477f24 | 0x477f27 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nConditionFlag | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConditionSatisfied["ConditionSatisfied"]
    ConditionSatisfied_caller["ConditionSatisfied"]
    ConditionSatisfied_caller --> ConditionSatisfied
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7b8` | — | — | DATA | No | Yes |
| `0x31ae1c` | CWidgetHelpText::ConditionSatisfied | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f8e0` | — | — | INDIRECTION | No | Yes |
| `0x8ab848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWidgetHelpText::ConditionSatisfied | CWidgetHelpText | DATA | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
