# Function: `GetNumQueuedMessages`

> **Qualified Name:** `CWidgetHelpText::GetNumQueuedMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477d70` |
| **Signature** | `int GetNumQueuedMessages(CWidgetHelpText * this)` |
| **Return Type** | `int` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x477d70` .. `0x477e4b` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:580
DWARF DIE: 37165f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetNumQueuedMessages(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477d70
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: int GetNumQueuedMessages(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: uint | uint
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:580
   DWARF DIE: 37165f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetNumQueuedMessages(CWidgetHelpText * this) */

int __thiscall CWidgetHelpText::GetNumQueuedMessages(CWidgetHelpText *this)

{
  uint uVar1;
  UInt16 UVar2;
  UInt16 UVar3;
  uint uVar4;
  
                    /* Unresolved local var: int nNumQueuedMessages@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[0].m_GxtString);
  UVar3 = CMessages::GetGxtStringLength(this->m_messages[1].m_GxtString);
  uVar4 = 2;
  if (UVar3 == 0) {
    uVar4 = 1;
  }
  uVar1 = (uint)(UVar3 != 0);
  if (UVar2 != 0) {
    uVar1 = uVar4;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[2].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[3].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[4].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[5].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[6].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[7].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[8].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[9].m_GxtString);
  if (UVar2 != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x477d84` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 2 | `0x477d84` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x477d8c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x477d8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x477d90` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000154, 8)` | Direct function call |
| 6 | `0x477d90` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x477d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x477da0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 9 | `0x477da0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x477da0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x477da0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 12 | `0x477da0` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 13 | `0x477da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 14 | `0x477da8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x477da8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x477dac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x477dac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x477dac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x477dac` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 20 | `0x477dac` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 21 | `0x477db0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000015c, 8)` | Direct function call |
| 22 | `0x477db0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x477db4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x477db8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x477db8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x477dbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x477dbc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x477dbc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x477dc0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000164, 8)` | Direct function call |
| 30 | `0x477dc0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x477dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x477dc8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x477dc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000009c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x477dcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x477dcc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x477dcc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x477dd0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000016c, 8)` | Direct function call |
| 38 | `0x477dd0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x477dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 40 | `0x477ddc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x477ddc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x477de0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x477de0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x477de0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x477de4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000174, 8)` | Direct function call |
| 46 | `0x477de4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x477dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 48 | `0x477df0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x477df0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000bc, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x477df4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x477df4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x477df4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x477df8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 54 | `0x477df8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x477e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 56 | `0x477e04` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x477e04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cc, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x477e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x477e08` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x477e08` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x477e0c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000184, 8)` | Direct function call |
| 62 | `0x477e0c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x477e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 64 | `0x477e18` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x477e18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x477e1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x477e1c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x477e1c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x477e20` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 70 | `0x477e20` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x477e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0x477e2c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x477e2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x477e30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x477e30` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x477e30` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x477e34` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000194, 8)` | Direct function call |
| 78 | `0x477e34` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x477e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 80 | `0x477e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x477e40` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x477e40` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x477e48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 84 | `0x477e48` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 543 | 560 | 17 |
| UVar3 | (register, 0x4000, 2) | ? | — | 38 | 41 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 28 | 57 | 29 |
| UVar2 | (register, 0x4000, 2) | ? | — | 74 | 77 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 96 | 99 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 118 | 122 | 4 |
| UVar2 | (register, 0x4000, 2) | ? | — | 141 | 145 | 4 |
| UVar2 | (register, 0x4000, 2) | ? | — | 164 | 168 | 4 |
| UVar2 | (register, 0x4000, 2) | ? | — | 187 | 191 | 4 |
| UVar2 | (register, 0x4000, 2) | ? | — | 210 | 214 | 4 |
| UVar2 | (register, 0x4000, 2) | ? | — | 233 | 242 | 9 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 292 | 412 | 120 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 251 | 293 | 42 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 251 | 292 | 41 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 230 | 294 | 64 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 230 | 293 | 63 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 207 | 295 | 88 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 207 | 294 | 87 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 184 | 296 | 112 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 184 | 295 | 111 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 161 | 297 | 136 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 161 | 296 | 135 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 138 | 298 | 160 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 138 | 297 | 159 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 115 | 299 | 184 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 115 | 298 | 183 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 93 | 299 | 206 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 93 | 300 | 207 |
| uVar1 | (unique, 0x10000144, 4) | ? | — | 300 | 571 | 271 |
| uVar1 | (unique, 0x10000148, 4) | ? | — | 300 | 572 | 272 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 301 | 572 | 271 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 53 | 301 | 248 |
| uVar4 | (register, 0x4040, 4) | ? | — | 301 | 443 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x477e40 | COPY@0x477e48 |
| uVar1 | (unique, 0x34700, 4) | 0x477e30 | INT_ADD@0x477e40, MULTIEQUAL@0x477e40 |
| uVar1 | (unique, 0x34700, 4) | 0x477e1c | INT_ADD@0x477e30, MULTIEQUAL@0x477e30 |
| uVar1 | (unique, 0x34700, 4) | 0x477e08 | INT_ADD@0x477e1c, MULTIEQUAL@0x477e1c |
| uVar1 | (unique, 0x34700, 4) | 0x477df4 | INT_ADD@0x477e08, MULTIEQUAL@0x477e08 |
| uVar1 | (unique, 0x34700, 4) | 0x477de0 | INT_ADD@0x477df4, MULTIEQUAL@0x477df4 |
| uVar1 | (unique, 0x34700, 4) | 0x477dcc | INT_ADD@0x477de0, MULTIEQUAL@0x477de0 |
| uVar1 | (unique, 0x34700, 4) | 0x477dbc | INT_ADD@0x477dcc, MULTIEQUAL@0x477dcc |
| uVar1 | (unique, 0x3b200, 4) | 0x477dac | INT_ADD@0x477dbc, MULTIEQUAL@0x477dbc |
| uVar4 | (unique, 0x3c500, 4) | 0x477da0 | COPY@0x477dac |

### SSA Def-Use Graph

Nodes: 33 | Edges: 82

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477d70 | — |
| block_1 | BlockNode | B1 | 0x477da0 | — |
| block_2 | BlockNode | B2 | 0x477da0 | — |
| block_3 | BlockNode | B3 | 0x477dac | — |
| block_4 | BlockNode | B4 | 0x477dac | — |
| block_5 | BlockNode | B5 | 0x477dbc | — |
| block_6 | BlockNode | B6 | 0x477dbc | — |
| block_7 | BlockNode | B7 | 0x477dcc | — |
| block_8 | BlockNode | B8 | 0x477dcc | — |
| block_9 | BlockNode | B9 | 0x477de0 | — |
| block_10 | BlockNode | B10 | 0x477de0 | — |
| block_11 | BlockNode | B11 | 0x477df4 | — |
| block_12 | BlockNode | B12 | 0x477df4 | — |
| block_13 | BlockNode | B13 | 0x477e08 | — |
| block_14 | BlockNode | B14 | 0x477e08 | — |
| block_15 | BlockNode | B15 | 0x477e1c | — |
| block_16 | BlockNode | B16 | 0x477e1c | — |
| block_17 | BlockNode | B17 | 0x477e30 | — |
| block_18 | BlockNode | B18 | 0x477e30 | — |
| block_19 | BlockNode | B19 | 0x477e40 | — |
| block_20 | BlockNode | B20 | 0x477e40 | — |
| stmt_0 | StmtNode | assignment | 0x477d80 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x477d84 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x477d84 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x477d8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x477d8c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_10 | StmtNode | call | 0x477d90 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000154, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x477d90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000154, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x477d94 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x477da0 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x477da0 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x477da0 | 10 |
| expr_21 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x477da0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x477da0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 1) (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x477da4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x477da8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x477da8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x477dac | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x477dac | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000144, 4), (unique, 0x10000148, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x477dac | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x477dac | 19 |
| expr_39 | ExprNode | (unique, 0x10000144, 4) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x477dac | 20 |
| expr_41 | ExprNode | (unique, 0x10000148, 4) (unique, 0x3c500, 4) | — | — |
| stmt_42 | StmtNode | call | 0x477db0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x477db0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x477db4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x477db8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x477db8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008c, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x477dbc | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x477dbc | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x477dbc | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | call | 0x477dc0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000164, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x477dc0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x477dc4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x477dc8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x477dc8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009c, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x477dcc | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x477dcc | 35 |
| expr_71 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x477dcc | 36 |
| expr_73 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_74 | StmtNode | call | 0x477dd0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x477dd0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x477dd8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x477ddc | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x477ddc | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x477de0 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x477de0 | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x477de0 | 44 |
| expr_89 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_90 | StmtNode | call | 0x477de4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000174, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x477de4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000174, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x477dec | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x477df0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x477df0 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bc, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x477df4 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x477df4 | 51 |
| expr_103 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x477df4 | 52 |
| expr_105 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_106 | StmtNode | call | 0x477df8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x477df8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x477e00 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x477e04 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x477e04 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cc, 8), (const, 0x7, 8), (const, 0x334, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x477e08 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x477e08 | 59 |
| expr_119 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x477e08 | 60 |
| expr_121 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_122 | StmtNode | call | 0x477e0c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000184, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x477e0c | 62 |
| expr_125 | ExprNode | (unique, 0x10000184, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x477e14 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x477e18 | 64 |
| expr_129 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x477e18 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000dc, 8), (const, 0x8, 8), (const, 0x334, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x477e1c | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x477e1c | 67 |
| expr_135 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x477e1c | 68 |
| expr_137 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_138 | StmtNode | call | 0x477e20 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x477e20 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x477e28 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x477e2c | 72 |
| expr_145 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x477e2c | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x334, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x477e30 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x477e30 | 75 |
| expr_151 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x477e30 | 76 |
| expr_153 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_154 | StmtNode | call | 0x477e34 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000194, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x477e34 | 78 |
| expr_157 | ExprNode | (unique, 0x10000194, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x477e3c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x477e40 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x477e40 | 81 |
| expr_163 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x477e40 | 82 |
| expr_165 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_166 | StmtNode | return | 0x477e48 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x477e48 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x477d80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 1 | 0x477d84 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000014c, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000014c, 8) | inferred |
| 2 | 0x477d84 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 3 | 0x477d8c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 4 | 0x477d8c | (unique, 0x23700, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 5 | 0x477d90 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000154, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000154, 8) | inferred |
| 6 | 0x477d90 | (unique, 0x10000154, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000154, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 7 | 0x477d94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 8 | 0x477da0 | if ((unique, 0x1000005a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000005a, 1) | inferred |
| 9 | 0x477da0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x477da0 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 11 | 0x477da0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 12 | 0x477da0 | (unique, 0x1000005a, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000005a, 1) | (register, 0x108, 1) | inferred |
| 13 | 0x477da4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 14 | 0x477da8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 15 | 0x477da8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 16 | 0x477dac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x477dac | (unique, 0x3b200, 4) = phi((unique, 0x10000144, 4), (unique, 0x10000148, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000144, 4), (unique, 0x10000148, 4) | inferred |
| 18 | 0x477dac | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 19 | 0x477dac | (unique, 0x10000144, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000144, 4) | (register, 0x4048, 4) | inferred |
| 20 | 0x477dac | (unique, 0x10000148, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000148, 4) | (unique, 0x3c500, 4) | inferred |
| 21 | 0x477db0 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000015c, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000015c, 8) | inferred |
| 22 | 0x477db0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 23 | 0x477db4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 24 | 0x477db8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 25 | 0x477db8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 26 | 0x477dbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x477dbc | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 28 | 0x477dbc | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x477dc0 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000164, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000164, 8) | inferred |
| 30 | 0x477dc0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 31 | 0x477dc4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 32 | 0x477dc8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 33 | 0x477dc8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 34 | 0x477dcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x477dcc | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 36 | 0x477dcc | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 37 | 0x477dd0 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000016c, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000016c, 8) | inferred |
| 38 | 0x477dd0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 39 | 0x477dd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 40 | 0x477ddc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 41 | 0x477ddc | (unique, 0x24100, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 42 | 0x477de0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x477de0 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 44 | 0x477de0 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 45 | 0x477de4 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000174, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000174, 8) | inferred |
| 46 | 0x477de4 | (unique, 0x10000174, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000174, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 47 | 0x477dec | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 48 | 0x477df0 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 49 | 0x477df0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bc, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 50 | 0x477df4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x477df4 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 52 | 0x477df4 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 53 | 0x477df8 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000017c, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000017c, 8) | inferred |
| 54 | 0x477df8 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000017c, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 55 | 0x477e00 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 56 | 0x477e04 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 57 | 0x477e04 | (unique, 0x24100, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cc, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 58 | 0x477e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x477e08 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 60 | 0x477e08 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 61 | 0x477e0c | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000184, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000184, 8) | inferred |
| 62 | 0x477e0c | (unique, 0x10000184, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000184, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 63 | 0x477e14 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 64 | 0x477e18 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 65 | 0x477e18 | (unique, 0x24100, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 66 | 0x477e1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x477e1c | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 68 | 0x477e1c | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 69 | 0x477e20 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000018c, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000018c, 8) | inferred |
| 70 | 0x477e20 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000018c, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 71 | 0x477e28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 72 | 0x477e2c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 73 | 0x477e2c | (unique, 0x24100, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 74 | 0x477e30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x477e30 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 76 | 0x477e30 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 77 | 0x477e34 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000194, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000194, 8) | inferred |
| 78 | 0x477e34 | (unique, 0x10000194, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000194, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 79 | 0x477e3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 80 | 0x477e40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x477e40 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 82 | 0x477e40 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 83 | 0x477e48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 84 | 0x477e48 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x477d70\n0x477da0"]
    BB1["Block 1\n0x477da0\n0x477da0"]
    BB2["Block 2\n0x477da0\n0x477dac"]
    BB3["Block 3\n0x477dac\n0x477dac"]
    BB4["Block 4\n0x477dac\n0x477dbc"]
    BB5["Block 5\n0x477dbc\n0x477dbc"]
    BB6["Block 6\n0x477dbc\n0x477dcc"]
    BB7["Block 7\n0x477dcc\n0x477dcc"]
    BB8["Block 8\n0x477dcc\n0x477de0"]
    BB9["Block 9\n0x477de0\n0x477de0"]
    BB10["Block 10\n0x477de0\n0x477df4"]
    BB11["Block 11\n0x477df4\n0x477df4"]
    BB12["Block 12\n0x477df4\n0x477e08"]
    BB13["Block 13\n0x477e08\n0x477e08"]
    BB14["Block 14\n0x477e08\n0x477e1c"]
    BB15["Block 15\n0x477e1c\n0x477e1c"]
    BB16["Block 16\n0x477e1c\n0x477e30"]
    BB17["Block 17\n0x477e30\n0x477e30"]
    BB18["Block 18\n0x477e30\n0x477e40"]
    BB19["Block 19\n0x477e40\n0x477e40"]
    BB20["Block 20\n0x477e40\n0x477e48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477d70 | 0x477da0 | 0 | 2 |
| 1 | 0x477da0 | 0x477da0 | 1 | 1 |
| 2 | 0x477da0 | 0x477dac | 2 | 2 |
| 3 | 0x477dac | 0x477dac | 1 | 1 |
| 4 | 0x477dac | 0x477dbc | 2 | 2 |
| 5 | 0x477dbc | 0x477dbc | 1 | 1 |
| 6 | 0x477dbc | 0x477dcc | 2 | 2 |
| 7 | 0x477dcc | 0x477dcc | 1 | 1 |
| 8 | 0x477dcc | 0x477de0 | 2 | 2 |
| 9 | 0x477de0 | 0x477de0 | 1 | 1 |
| 10 | 0x477de0 | 0x477df4 | 2 | 2 |
| 11 | 0x477df4 | 0x477df4 | 1 | 1 |
| 12 | 0x477df4 | 0x477e08 | 2 | 2 |
| 13 | 0x477e08 | 0x477e08 | 1 | 1 |
| 14 | 0x477e08 | 0x477e1c | 2 | 2 |
| 15 | 0x477e1c | 0x477e1c | 1 | 1 |
| 16 | 0x477e1c | 0x477e30 | 2 | 2 |
| 17 | 0x477e30 | 0x477e30 | 1 | 1 |
| 18 | 0x477e30 | 0x477e40 | 2 | 2 |
| 19 | 0x477e40 | 0x477e40 | 1 | 1 |
| 20 | 0x477e40 | 0x477e48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x477d70\n0x477e4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477d70 | 0x477e4b | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumQueuedMessages["GetNumQueuedMessages"]
    GetNumQueuedMessages_caller["GetNumQueuedMessages"]
    GetNumQueuedMessages_caller --> GetNumQueuedMessages
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetNumQueuedMessages -->|"call"| GetGxtStringLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumQueuedMessages` | `CWidgetHelpText` | `0x31e990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477d84` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477d90` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477db0` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477dc0` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477dd0` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477de4` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477df8` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477e0c` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477e20` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477e34` | No | Yes | GetGxtStringLength |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940578` | — | — | DATA | No | Yes |
| `0x31e99c` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f8d8` | — | — | INDIRECTION | No | Yes |
| `0x8ab828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | WRITE | Yes | Yes |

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
