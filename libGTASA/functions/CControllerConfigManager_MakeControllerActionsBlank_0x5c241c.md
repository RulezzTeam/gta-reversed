# Function: `MakeControllerActionsBlank`

> **Qualified Name:** `CControllerConfigManager::MakeControllerActionsBlank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c241c` |
| **Signature** | `void MakeControllerActionsBlank(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5c241c` .. `0x5c24f7` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:49
DWARF DIE: 98ea7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeControllerActionsBlank(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c241c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void MakeControllerActionsBlank(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: eContSetOrder * | eContSetOrder
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: long | long
 */

/* ControllerConfig.cpp:49
   DWARF DIE: 98ea7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeControllerActionsBlank(CControllerConfigManager * this) */

void __thiscall CControllerConfigManager::MakeControllerActionsBlank(CControllerConfigManager *this)

{
  long lVar1;
  eContSetOrder *peVar2;
  
                    /* Unresolved local var: int ActionNum@[???]
                       Unresolved local var: int TypeOfController@[???] */
  lVar1 = 0;
  peVar2 = &this->ConfigurationForAction[0][0].m_uiSetOrder;
  do {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    ((CControllerConfig *)(peVar2 + -1))->m_uiActionInitiator = 0x420;
    ((CControllerConfig *)(peVar2 + -1))->m_uiSetOrder = NO_ORDER_SET;
    ResetSettingOrder(this,(e_ControllerAction)lVar1);
    lVar1 = lVar1 + 1;
    peVar2 = peVar2 + 8;
  } while (lVar1 != 0xb6);
  lVar1 = 0;
  peVar2 = &this->ConfigurationForAction[0][1].m_uiSetOrder;
  do {
    ((CControllerConfig *)(peVar2 + -1))->m_uiActionInitiator = 0x420;
    ((CControllerConfig *)(peVar2 + -1))->m_uiSetOrder = NO_ORDER_SET;
    ResetSettingOrder(this,(e_ControllerAction)lVar1);
    lVar1 = lVar1 + 1;
    peVar2 = peVar2 + 8;
  } while (lVar1 != 0xb6);
  lVar1 = 0;
  peVar2 = &this->ConfigurationForAction[0][2].m_uiSetOrder;
  do {
    ((CControllerConfig *)(peVar2 + -1))->m_uiActionInitiator = 0;
    ((CControllerConfig *)(peVar2 + -1))->m_uiSetOrder = NO_ORDER_SET;
    ResetSettingOrder(this,(e_ControllerAction)lVar1);
    lVar1 = lVar1 + 1;
    peVar2 = peVar2 + 8;
  } while (lVar1 != 0xb6);
  lVar1 = 0;
  peVar2 = &this->ConfigurationForAction[0][3].m_uiSetOrder;
  do {
    ((CControllerConfig *)(peVar2 + -1))->m_uiActionInitiator = 0;
    ((CControllerConfig *)(peVar2 + -1))->m_uiSetOrder = NO_ORDER_SET;
    ResetSettingOrder(this,(e_ControllerAction)lVar1);
    lVar1 = lVar1 + 1;
    peVar2 = peVar2 + 8;
  } while (lVar1 != 0xb6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2434` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5c2438` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c2438` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c2438` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c2440` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5c2440` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5c2448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x420, 4)` | Store value to memory address |
| 7 | `0x5c2448` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c2448` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c2448` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c2448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x5c2448` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 12 | `0x5c244c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000024, 4)` | Direct function call |
| 13 | `0x5c244c` | **SUBPIECE** | `(unique, 0x10000024, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5c2450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x5c2454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb6, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5c2458` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c245c` | **CBRANCH** | `` | `(ram, 0x5c2440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5c2464` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5c2468` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c2468` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c2468` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5c2468` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c2470` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5c2470` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5c2478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x420, 4)` | Store value to memory address |
| 26 | `0x5c2478` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5c2478` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c2478` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c2478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x5c2478` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 31 | `0x5c247c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000034, 4)` | Direct function call |
| 32 | `0x5c247c` | **SUBPIECE** | `(unique, 0x10000034, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5c2480` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x5c2484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb6, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5c2488` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5c248c` | **CBRANCH** | `` | `(ram, 0x5c2470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5c2494` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x5c2498` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c2498` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c2498` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c2498` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c249c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5c249c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5c24a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5c24a4` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c24a4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c24a4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c24a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x5c24a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 50 | `0x5c24a8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000044, 4)` | Direct function call |
| 51 | `0x5c24a8` | **SUBPIECE** | `(unique, 0x10000044, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x5c24ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x5c24b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb6, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5c24b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c24b8` | **CBRANCH** | `` | `(ram, 0x5c249c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5c24c0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x5c24c4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c24c4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c24c4` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5c24c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c24c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5c24c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5c24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5c24d0` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5c24d0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c24d0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5c24d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 69 | `0x5c24d4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000054, 4)` | Direct function call |
| 70 | `0x5c24d4` | **SUBPIECE** | `(unique, 0x10000054, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x5c24d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x5c24dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb6, 8)` | Integer inequality comparison (!=) |
| 73 | `0x5c24e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c24e4` | **CBRANCH** | `` | `(ram, 0x5c24c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5c24f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| peVar2 | (unique, 0x23700, 8) | ? | — | 368 | 436 | 68 |
| peVar2 | (unique, 0x23700, 8) | ? | — | 367 | 440 | 73 |
| peVar2 | (unique, 0x23700, 8) | ? | — | 366 | 444 | 78 |
| peVar2 | (unique, 0x23700, 8) | ? | — | 365 | 448 | 83 |
| peVar2 | (unique, 0x24100, 8) | ? | — | 368 | 457 | 89 |
| peVar2 | (unique, 0x24100, 8) | ? | — | 367 | 459 | 92 |
| peVar2 | (unique, 0x24100, 8) | ? | — | 366 | 461 | 95 |
| peVar2 | (unique, 0x24100, 8) | ? | — | 365 | 463 | 98 |
| peVar2 | (register, 0x40a8, 8) | ? | — | 368 | 436 | 68 |
| peVar2 | (register, 0x40a8, 8) | ? | — | 367 | 440 | 73 |
| peVar2 | (register, 0x40a8, 8) | ? | — | 366 | 444 | 78 |
| peVar2 | (register, 0x40a8, 8) | ? | — | 365 | 448 | 83 |
| this | (register, 0x4000, 8) | ? | — | 42 | 445 | 403 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 46 | 364 | 318 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 89 | 363 | 274 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 132 | 362 | 230 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 175 | 361 | 186 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 46 | 373 | 327 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 27 | 364 | 337 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 89 | 376 | 287 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 70 | 363 | 293 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 132 | 379 | 247 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 113 | 362 | 249 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 175 | 382 | 207 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 156 | 361 | 205 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| peVar2 | (register, 0x40a8, 8) | 0x5c2440 | PTRADD@0x5c2448, PTRADD@0x5c2458 |
| peVar2 | (register, 0x40a8, 8) | 0x5c2470 | PTRADD@0x5c2478, PTRADD@0x5c2488 |
| peVar2 | (register, 0x40a8, 8) | 0x5c249c | PTRADD@0x5c24a4, PTRADD@0x5c24b4 |
| peVar2 | (register, 0x40a8, 8) | 0x5c24c8 | PTRADD@0x5c24d0, PTRADD@0x5c24e0 |
| lVar1 | (register, 0x40a0, 8) | 0x5c2440 | SUBPIECE@0x5c244c, INT_ADD@0x5c2450 |
| lVar1 | (register, 0x40a0, 8) | 0x5c2470 | SUBPIECE@0x5c247c, INT_ADD@0x5c2480 |
| lVar1 | (register, 0x40a0, 8) | 0x5c249c | SUBPIECE@0x5c24a8, INT_ADD@0x5c24ac |
| lVar1 | (register, 0x40a0, 8) | 0x5c24c8 | SUBPIECE@0x5c24d4, INT_ADD@0x5c24d8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 68

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c241c | — |
| block_1 | BlockNode | B1 | 0x5c2440 | — |
| block_2 | BlockNode | B2 | 0x5c2460 | — |
| block_3 | BlockNode | B3 | 0x5c2470 | — |
| block_4 | BlockNode | B4 | 0x5c2490 | — |
| block_5 | BlockNode | B5 | 0x5c249c | — |
| block_6 | BlockNode | B6 | 0x5c24bc | — |
| block_7 | BlockNode | B7 | 0x5c24c8 | — |
| block_8 | BlockNode | B8 | 0x5c24e8 | — |
| stmt_0 | StmtNode | assignment | 0x5c2434 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c2438 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2438 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2438 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c2440 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c2440 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5c2448 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x420, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c2448 | 7 |
| expr_15 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x5c2448 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c2448 | 9 |
| expr_19 | ExprNode | (unique, 0x10000164, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5c2448 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2448 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5c244c | 12 |
| expr_25 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000024, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c244c | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c2450 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c2454 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb6, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c2458 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5c245c | 17 |
| expr_35 | ExprNode | None (ram, 0x5c2440, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c2464 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c2468 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c2468 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c2468 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2468 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c2470 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c2470 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5c2478 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x420, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c2478 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_54 | StmtNode | assignment | 0x5c2478 | 27 |
| expr_55 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c2478 | 28 |
| expr_57 | ExprNode | (unique, 0x10000174, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5c2478 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c2478 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5c247c | 31 |
| expr_63 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000034, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c247c | 32 |
| expr_65 | ExprNode | (unique, 0x10000034, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c2480 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c2484 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c2488 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5c248c | 36 |
| expr_73 | ExprNode | None (ram, 0x5c2470, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c2494 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c2498 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c2498 | 39 |
| expr_79 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c2498 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_82 | StmtNode | assignment | 0x5c2498 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c249c | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c249c | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5c24a4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c24a4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ac, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5c24a4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c24a4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000184, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5c24a4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c24a4 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_100 | StmtNode | call | 0x5c24a8 | 50 |
| expr_101 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000044, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c24a8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000044, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c24ac | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c24b0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c24b4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5c24b8 | 55 |
| expr_111 | ExprNode | None (ram, 0x5c249c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c24c0 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c24c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c24c4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c24c4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_120 | StmtNode | assignment | 0x5c24c4 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c24c8 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c24c8 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5c24d0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c24d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x5c24d0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c24d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000194, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5c24d0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c24d0 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_138 | StmtNode | call | 0x5c24d4 | 69 |
| expr_139 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000054, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c24d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000054, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c24d8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c24dc | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb6, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c24e0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5c24e4 | 74 |
| expr_149 | ExprNode | None (ram, 0x5c24c8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | return | 0x5c24f4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2434 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5c2438 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 2 | 0x5c2438 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c2438 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5c2440 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5c2440 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x5c2448 | *((unique, 0x1000015c, 8)) = (const, 0x420, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x420, 4) | exact |
| 7 | 0x5c2448 | (unique, 0x1000019c, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000019c, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5c2448 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c2448 | (unique, 0x10000164, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000164, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5c2448 | *((unique, 0x10000164, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | exact |
| 11 | 0x5c2448 | (unique, 0xcb00, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019c, 8) | inferred |
| 12 | 0x5c244c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (unique, 0x10000024, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000024, 4) | inferred |
| 13 | 0x5c244c | (unique, 0x10000024, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000024, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5c2450 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 15 | 0x5c2454 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb6, 8) | inferred |
| 16 | 0x5c2458 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5c245c | if ((register, 0x108, 1)) goto (ram, 0x5c2440, 1) |  | (ram, 0x5c2440, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5c2464 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5c2468 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 20 | 0x5c2468 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5c2468 | (unique, 0x1000012c, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5c2468 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5c2470 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x5c2470 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x5c2478 | *((unique, 0x1000016c, 8)) = (const, 0x420, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x420, 4) | exact |
| 26 | 0x5c2478 | (unique, 0x100001a4, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001a4, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5c2478 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5c2478 | (unique, 0x10000174, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000174, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5c2478 | *((unique, 0x10000174, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | exact |
| 30 | 0x5c2478 | (unique, 0xcb00, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a4, 8) | inferred |
| 31 | 0x5c247c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (unique, 0x10000034, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000034, 4) | inferred |
| 32 | 0x5c247c | (unique, 0x10000034, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000034, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 33 | 0x5c2480 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 34 | 0x5c2484 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb6, 8) | inferred |
| 35 | 0x5c2488 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 36 | 0x5c248c | if ((register, 0x108, 1)) goto (ram, 0x5c2470, 1) |  | (ram, 0x5c2470, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5c2494 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x5c2498 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 39 | 0x5c2498 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c2498 | (unique, 0x1000013c, 8) = ptradd((unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5c2498 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5c249c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x5c249c | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x5c24a4 | *((unique, 0x1000017c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | exact |
| 45 | 0x5c24a4 | (unique, 0x100001ac, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001ac, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5c24a4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5c24a4 | (unique, 0x10000184, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000184, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5c24a4 | *((unique, 0x10000184, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | exact |
| 49 | 0x5c24a4 | (unique, 0xcb00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ac, 8) | inferred |
| 50 | 0x5c24a8 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (unique, 0x10000044, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000044, 4) | inferred |
| 51 | 0x5c24a8 | (unique, 0x10000044, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000044, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 52 | 0x5c24ac | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 53 | 0x5c24b0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb6, 8) | inferred |
| 54 | 0x5c24b4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5c24b8 | if ((register, 0x108, 1)) goto (ram, 0x5c249c, 1) |  | (ram, 0x5c249c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x5c24c0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x5c24c4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 58 | 0x5c24c4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5c24c4 | (unique, 0x1000014c, 8) = ptradd((unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5c24c4 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5c24c8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x5c24c8 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x5c24d0 | *((unique, 0x1000018c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4) | exact |
| 64 | 0x5c24d0 | (unique, 0x100001b4, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001b4, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 65 | 0x5c24d0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5c24d0 | (unique, 0x10000194, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000194, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5c24d0 | *((unique, 0x10000194, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | exact |
| 68 | 0x5c24d0 | (unique, 0xcb00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b4, 8) | inferred |
| 69 | 0x5c24d4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (unique, 0x10000054, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x10000054, 4) | inferred |
| 70 | 0x5c24d4 | (unique, 0x10000054, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000054, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 71 | 0x5c24d8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 72 | 0x5c24dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb6, 8) | inferred |
| 73 | 0x5c24e0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 74 | 0x5c24e4 | if ((register, 0x108, 1)) goto (ram, 0x5c24c8, 1) |  | (ram, 0x5c24c8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x5c24f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c241c\n0x5c243c"]
    BB1["Block 1\n0x5c2440\n0x5c245c"]
    BB2["Block 2\n0x5c2460\n0x5c246c"]
    BB3["Block 3\n0x5c2470\n0x5c248c"]
    BB4["Block 4\n0x5c2490\n0x5c2498"]
    BB5["Block 5\n0x5c249c\n0x5c24b8"]
    BB6["Block 6\n0x5c24bc\n0x5c24c4"]
    BB7["Block 7\n0x5c24c8\n0x5c24e4"]
    BB8["Block 8\n0x5c24e8\n0x5c24f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c241c | 0x5c243c | 0 | 1 |
| 1 | 0x5c2440 | 0x5c245c | 2 | 2 |
| 2 | 0x5c2460 | 0x5c246c | 1 | 1 |
| 3 | 0x5c2470 | 0x5c248c | 2 | 2 |
| 4 | 0x5c2490 | 0x5c2498 | 1 | 1 |
| 5 | 0x5c249c | 0x5c24b8 | 2 | 2 |
| 6 | 0x5c24bc | 0x5c24c4 | 1 | 1 |
| 7 | 0x5c24c8 | 0x5c24e4 | 2 | 2 |
| 8 | 0x5c24e8 | 0x5c24f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c241c\n0x5c243f"]
    BB1["Block 1\n0x5c2440\n0x5c245f"]
    BB2["Block 2\n0x5c2460\n0x5c246f"]
    BB3["Block 3\n0x5c2470\n0x5c248f"]
    BB4["Block 4\n0x5c2490\n0x5c249b"]
    BB5["Block 5\n0x5c249c\n0x5c24bb"]
    BB6["Block 6\n0x5c24bc\n0x5c24c7"]
    BB7["Block 7\n0x5c24c8\n0x5c24e7"]
    BB8["Block 8\n0x5c24e8\n0x5c24f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c241c | 0x5c243f | 9 |
| 1 | 0x5c2440 | 0x5c245f | 8 |
| 2 | 0x5c2460 | 0x5c246f | 4 |
| 3 | 0x5c2470 | 0x5c248f | 8 |
| 4 | 0x5c2490 | 0x5c249b | 3 |
| 5 | 0x5c249c | 0x5c24bb | 8 |
| 6 | 0x5c24bc | 0x5c24c7 | 3 |
| 7 | 0x5c24c8 | 0x5c24e7 | 8 |
| 8 | 0x5c24e8 | 0x5c24f7 | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeControllerActionsBlank["MakeControllerActionsBlank"]
    ReinitControls_caller["ReinitControls"]
    ReinitControls_caller --> MakeControllerActionsBlank
    MakeControllerActionsBlank_caller["MakeControllerActionsBlank"]
    MakeControllerActionsBlank_caller --> MakeControllerActionsBlank
    LoadSettings_caller["LoadSettings"]
    LoadSettings_caller --> MakeControllerActionsBlank
    ResetSettingOrder_callee["ResetSettingOrder"]
    MakeControllerActionsBlank -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    MakeControllerActionsBlank -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    MakeControllerActionsBlank -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    MakeControllerActionsBlank -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReinitControls` | `CControllerConfigManager` | `0x5c3e98` |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x326fc0` |
| `LoadSettings` | `CControllerConfigManager` | `0x5c28fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c244c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c247c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c24a8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c24d4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944890` | — | — | DATA | No | Yes |
| `0x326fcc` | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x877fd0` | — | — | INDIRECTION | No | Yes |
| `0x8ce020` | — | — | DATA | No | Yes |
| `0x5c2a98` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3eb4` | CControllerConfigManager::ReinitControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | WRITE | Yes | Yes |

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

