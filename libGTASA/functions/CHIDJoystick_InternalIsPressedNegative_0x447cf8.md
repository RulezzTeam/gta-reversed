# Function: `InternalIsPressedNegative`

> **Qualified Name:** `CHIDJoystick::InternalIsPressedNegative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447cf8` |
| **Signature** | `bool InternalIsPressedNegative(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x447cf8` .. `0x447d53` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:494
DWARF DIE: 28e13f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InternalIsPressedNegative(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447cf8
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsPressedNegative(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HIDMapping | HIDMapping
 * TYPE: uint | uint
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: ulong | ulong
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 */

/* HIDJoystick.cpp:494
   DWARF DIE: 28e13f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InternalIsPressedNegative(CHIDJoystick * this, HIDMapping Mapping)
    */

bool __thiscall CHIDJoystick::InternalIsPressedNegative(CHIDJoystick *this,HIDMapping Mapping)

{
  uint uVar1;
  JoystickButtonMapping *pJVar2;
  ulong uVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 == 0) {
    return false;
  }
  pJVar2 = (this->m_Mappings).dataPtr;
  uVar3 = 0;
  while ((pJVar2->mapping != Mapping || (pJVar2->nButtonID < 0x10))) {
    uVar3 = uVar3 + 1;
    pJVar2 = pJVar2 + 1;
    if (uVar1 <= uVar3) {
      return false;
    }
  }
  return pJVar2->fLastAnalogValue < -0.5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447cf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447cf8` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447cfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x447cfc` | **CBRANCH** | `` | `(ram, 0x447d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447d00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447d00` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447d04` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x447d08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x447d08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x447d0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 15 | `0x447d10` | **CBRANCH** | `` | `(ram, 0x447d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 17 | `0x447d14` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x447d1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 19 | `0x447d1c` | **CBRANCH** | `` | `(ram, 0x447d40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447d20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x447d24` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x447d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x447d2c` | **CBRANCH** | `` | `(ram, 0x447d08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x447d34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x447d34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x447d3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x447d3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x447d40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x447d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x447d48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 31 | `0x447d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x447d50` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| this | (register, 0x4000, 8) | ? | — | 174 | 176 | 2 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 42 | 150 | 108 |
| uVar3 | (register, 0x4050, 8) | ? | — | 42 | 150 | 108 |
| uVar3 | (register, 0x4050, 8) | ? | — | 7 | 150 | 143 |
| pJVar2 | (unique, 0x23700, 8) | ? | — | 149 | 180 | 31 |
| pJVar2 | (register, 0x4048, 8) | ? | — | 149 | 181 | 32 |
| pJVar2 | (register, 0x4048, 8) | ? | — | 6 | 149 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | 0x447d08 | INT_ADD@0x447d20 |
| pJVar2 | (register, 0x4048, 8) | 0x447d08 | PTRSUB@0x447d08, PTRSUB@0x447d14, PTRADD@0x447d28, PTRSUB@0x447d40 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447cf8 | — |
| block_1 | BlockNode | B1 | 0x447d38 | — |
| block_2 | BlockNode | B2 | 0x447d00 | — |
| block_3 | BlockNode | B3 | 0x447d08 | — |
| block_4 | BlockNode | B4 | 0x447d14 | — |
| block_5 | BlockNode | B5 | 0x447d20 | — |
| block_6 | BlockNode | B6 | 0x447d30 | — |
| block_7 | BlockNode | B7 | 0x447d40 | — |
| stmt_0 | StmtNode | load | 0x447cf8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447cf8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447cf8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000e, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447cfc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447cfc | 5 |
| expr_11 | ExprNode | None (ram, 0x447d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447d00 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447d00 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447d00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447d04 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x447d08 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x447d08 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447d08 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447d08 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447d0c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x447d10 | 15 |
| expr_31 | ExprNode | None (ram, 0x447d20, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x447d14 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447d14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447d1c | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x447d1c | 19 |
| expr_39 | ExprNode | None (ram, 0x447d40, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x447d20 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x447d24 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x447d28 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x447d2c | 23 |
| expr_47 | ExprNode | None (ram, 0x447d08, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | return | 0x447d34 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x447d34 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | return | 0x447d3c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x447d3c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x447d40 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x447d40 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x447d48 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_62 | StmtNode | return | 0x447d50 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x447d50 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447cf8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447cf8 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000e, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447cfc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447cfc | if ((unique, 0x31500, 1)) goto (ram, 0x447d38, 1) |  | (ram, 0x447d38, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447d00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447d00 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447d04 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x447d08 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x447d08 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 14 | 0x447d0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x447d10 | if ((register, 0x108, 1)) goto (ram, 0x447d20, 1) |  | (ram, 0x447d20, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 17 | 0x447d14 | (unique, 0x10000036, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x447d1c | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 19 | 0x447d1c | if ((unique, 0x2800, 1)) goto (ram, 0x447d40, 1) |  | (ram, 0x447d40, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x447d20 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 21 | 0x447d24 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x447d28 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 23 | 0x447d2c | if ((register, 0x105, 1)) goto (ram, 0x447d08, 1) |  | (ram, 0x447d08, 1), (register, 0x105, 1) | inferred |
| 24 | 0x447d34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x447d34 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x447d3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x447d3c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x447d40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x447d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 30 | 0x447d48 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 31 | 0x447d50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x447d50 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x447cf8\n0x447cfc"]
    BB1["Block 1\n0x447d38\n0x447d3c"]
    BB2["Block 2\n0x447d00\n0x447d04"]
    BB3["Block 3\n0x447d08\n0x447d10"]
    BB4["Block 4\n0x447d14\n0x447d1c"]
    BB5["Block 5\n0x447d20\n0x447d2c"]
    BB6["Block 6\n0x447d30\n0x447d34"]
    BB7["Block 7\n0x447d40\n0x447d50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447cf8 | 0x447cfc | 0 | 2 |
| 1 | 0x447d38 | 0x447d3c | 1 | 0 |
| 2 | 0x447d00 | 0x447d04 | 1 | 1 |
| 3 | 0x447d08 | 0x447d10 | 2 | 2 |
| 4 | 0x447d14 | 0x447d1c | 1 | 2 |
| 5 | 0x447d20 | 0x447d2c | 2 | 2 |
| 6 | 0x447d30 | 0x447d34 | 1 | 0 |
| 7 | 0x447d40 | 0x447d50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x447cf8\n0x447cff"]
    BB1["Block 1\n0x447d00\n0x447d07"]
    BB2["Block 2\n0x447d08\n0x447d13"]
    BB3["Block 3\n0x447d14\n0x447d1f"]
    BB4["Block 4\n0x447d20\n0x447d2f"]
    BB5["Block 5\n0x447d30\n0x447d37"]
    BB6["Block 6\n0x447d38\n0x447d3f"]
    BB7["Block 7\n0x447d40\n0x447d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447cf8 | 0x447cff | 2 |
| 1 | 0x447d00 | 0x447d07 | 2 |
| 2 | 0x447d08 | 0x447d13 | 3 |
| 3 | 0x447d14 | 0x447d1f | 3 |
| 4 | 0x447d20 | 0x447d2f | 4 |
| 5 | 0x447d30 | 0x447d37 | 2 |
| 6 | 0x447d38 | 0x447d3f | 2 |
| 7 | 0x447d40 | 0x447d53 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e478` | — | — | INDIRECTION | No | Yes |
| `0x8a63f0` | — | — | DATA | No | Yes |
| `0x925160` | — | — | DATA | No | Yes |
| `0x925220` | — | — | DATA | No | Yes |
| `0x9252e0` | — | — | DATA | No | Yes |
| `0x9253a0` | — | — | DATA | No | Yes |
| `0x925460` | — | — | DATA | No | Yes |
| `0x925520` | — | — | DATA | No | Yes |
| `0x9255e0` | — | — | DATA | No | Yes |
| `0x9256a0` | — | — | DATA | No | Yes |
| `0x925760` | — | — | DATA | No | Yes |
| `0x925820` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
