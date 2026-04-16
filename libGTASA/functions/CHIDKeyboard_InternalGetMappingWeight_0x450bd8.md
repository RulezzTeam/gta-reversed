# Function: `InternalGetMappingWeight`

> **Qualified Name:** `CHIDKeyboard::InternalGetMappingWeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450bd8` |
| **Signature** | `float InternalGetMappingWeight(CHIDKeyboard * this, HIDMapping Mapping)` |
| **Return Type** | `float` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x450bd8` .. `0x450c37` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:431
DWARF DIE: 2b7601
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float InternalGetMappingWeight(CHIDKeyboard * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450bd8
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: float InternalGetMappingWeight(CHIDKeyboard * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HIDMapping | HIDMapping
 * TYPE: MouseButtons * | MouseButtons
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: float | float
 */

/* HIDKeyboard.cpp:431
   DWARF DIE: 2b7601
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float InternalGetMappingWeight(CHIDKeyboard * this, HIDMapping Mapping)
    */

float __thiscall CHIDKeyboard::InternalGetMappingWeight(CHIDKeyboard *this,HIDMapping Mapping)

{
  uint uVar1;
  ulong uVar2;
  MouseButtons *pMVar3;
  float fVar4;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<KeyboardButtonMapping> * this) */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 != 0) {
    uVar2 = 0;
    pMVar3 = &((this->m_Mappings).dataPtr)->MouseButton;
    do {
      if (pMVar3[-2] == Mapping) {
        if (*pMVar3 == MOUSE_WHEEL_FORWARD) {
          return 0.25;
        }
        fVar4 = 0.25;
        if (*pMVar3 != MOUSE_WHEEL_BACKWARD) {
          fVar4 = 1.0;
        }
        return fVar4;
      }
      uVar2 = uVar2 + 1;
      pMVar3 = pMVar3 + 5;
    } while (uVar2 < uVar1);
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450bd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x450bd8` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x450bdc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x450be0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x450be0` | **CBRANCH** | `` | `(ram, 0x450c0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x450be4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x450be4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x450be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x450be8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x450bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x450bf0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x450bf0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x450bf0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x450bf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x450bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 17 | `0x450bf8` | **CBRANCH** | `` | `(ram, 0x450c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x450bfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x450c00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 20 | `0x450c04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x450c08` | **CBRANCH** | `` | `(ram, 0x450bf0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x450c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 23 | `0x450c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 24 | `0x450c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x450c18` | **CBRANCH** | `` | `(ram, 0x450c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x450c1c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 27 | `0x450c20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 28 | `0x450c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 29 | `0x450c30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 30 | `0x450c30` | **CBRANCH** | `` | `(ram, 0x450c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x450c30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 32 | `0x450c34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 33 | `0x450c34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| pMVar3 | (unique, 0x23700, 8) | ? | — | 162 | 186 | 24 |
| pMVar3 | (unique, 0x23700, 8) | ? | — | 162 | 188 | 26 |
| pMVar3 | (register, 0x4050, 8) | ? | — | 61 | 188 | 127 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 36 | 160 | 124 |
| uVar2 | (register, 0x4048, 8) | ? | — | 36 | 160 | 124 |
| uVar2 | (register, 0x4048, 8) | ? | — | 12 | 160 | 148 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 8 | 7 |
| this | (register, 0x4000, 8) | ? | — | 182 | 184 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 115 | 168 | 53 |
| fVar4 | (register, 0x5000, 4) | ? | — | 103 | 168 | 65 |
| fVar4 | (register, 0x5000, 4) | ? | — | 109 | 168 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDKeyboard * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMVar3 | (register, 0x4050, 8) | 0x450bf0 | PTRADD@0x450bf0, LOAD@0x450c10, PTRADD@0x450c04 |
| uVar2 | (register, 0x4048, 8) | 0x450bf0 | INT_ADD@0x450bfc |
| fVar4 | (register, 0x5000, 4) | 0x450c34 | RETURN@0x450c34 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450bd8 | — |
| block_1 | BlockNode | B1 | 0x450be4 | — |
| block_2 | BlockNode | B2 | 0x450bf0 | — |
| block_3 | BlockNode | B3 | 0x450c10 | — |
| block_4 | BlockNode | B4 | 0x450c24 | — |
| block_5 | BlockNode | B5 | 0x450c30 | — |
| block_6 | BlockNode | B6 | 0x450c34 | — |
| block_7 | BlockNode | B7 | 0x450c1c | — |
| block_8 | BlockNode | B8 | 0x450bfc | — |
| block_9 | BlockNode | B9 | 0x450c0c | — |
| stmt_0 | StmtNode | load | 0x450bd8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450bd8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x450bd8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450bd8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000f, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x450bdc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x450be0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x450be0 | 6 |
| expr_13 | ExprNode | None (ram, 0x450c0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x450be4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450be4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450be4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450be8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450bec | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x450bf0 | 12 |
| expr_25 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x450bf0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450bf0 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450bf0 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_32 | StmtNode | assignment | 0x450bf4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x450bf8 | 17 |
| expr_35 | ExprNode | None (ram, 0x450c10, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x450bfc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x450c00 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x450c04 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x450c08 | 21 |
| expr_43 | ExprNode | None (ram, 0x450bf0, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | return | 0x450c0c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x450c10 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x450c14 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x450c18 | 25 |
| expr_51 | ExprNode | None (ram, 0x450c24, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x450c1c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x3e800000, 4) | — | — |
| stmt_54 | StmtNode | return | 0x450c20 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x450c24 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x450c30 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x3e800000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x450c30 | 30 |
| expr_61 | ExprNode | None (ram, 0x450c34, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x450c30 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x450c34 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x450c34 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450bd8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x450bd8 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x450bd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000f, 8), (const, 0x4, 8) | inferred |
| 4 | 0x450bdc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x450be0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x450be0 | if ((unique, 0x31500, 1)) goto (ram, 0x450c0c, 1) |  | (ram, 0x450c0c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x450be4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x450be4 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x450be4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 10 | 0x450be8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x450bec | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 12 | 0x450bf0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x450bf0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x450bf0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x450bf0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 16 | 0x450bf4 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x450bf8 | if ((register, 0x108, 1)) goto (ram, 0x450c10, 1) |  | (ram, 0x450c10, 1), (register, 0x108, 1) | inferred |
| 18 | 0x450bfc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x450c00 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x450c04 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 21 | 0x450c08 | if ((register, 0x105, 1)) goto (ram, 0x450bf0, 1) |  | (ram, 0x450bf0, 1), (register, 0x105, 1) | inferred |
| 22 | 0x450c0c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x450c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 24 | 0x450c14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 25 | 0x450c18 | if ((register, 0x108, 1)) goto (ram, 0x450c24, 1) |  | (ram, 0x450c24, 1), (register, 0x108, 1) | inferred |
| 26 | 0x450c1c | (register, 0x5000, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5000, 4) | (const, 0x3e800000, 4) | inferred |
| 27 | 0x450c20 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x450c24 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 29 | 0x450c30 | (register, 0x5000, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5000, 4) | (const, 0x3e800000, 4) | inferred |
| 30 | 0x450c30 | if ((register, 0x108, 1)) goto (ram, 0x450c34, 1) |  | (ram, 0x450c34, 1), (register, 0x108, 1) | inferred |
| 31 | 0x450c30 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 32 | 0x450c34 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 33 | 0x450c34 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x450bd8\n0x450be0"]
    BB1["Block 1\n0x450be4\n0x450bec"]
    BB2["Block 2\n0x450bf0\n0x450bf8"]
    BB3["Block 3\n0x450c10\n0x450c18"]
    BB4["Block 4\n0x450c24\n0x450c30"]
    BB5["Block 5\n0x450c30\n0x450c30"]
    BB6["Block 6\n0x450c34\n0x450c34"]
    BB7["Block 7\n0x450c1c\n0x450c20"]
    BB8["Block 8\n0x450bfc\n0x450c08"]
    BB9["Block 9\n0x450c0c\n0x450c0c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450bd8 | 0x450be0 | 0 | 2 |
| 1 | 0x450be4 | 0x450bec | 1 | 1 |
| 2 | 0x450bf0 | 0x450bf8 | 2 | 2 |
| 3 | 0x450c10 | 0x450c18 | 1 | 2 |
| 4 | 0x450c24 | 0x450c30 | 1 | 2 |
| 5 | 0x450c30 | 0x450c30 | 1 | 1 |
| 6 | 0x450c34 | 0x450c34 | 2 | 0 |
| 7 | 0x450c1c | 0x450c20 | 1 | 0 |
| 8 | 0x450bfc | 0x450c08 | 1 | 2 |
| 9 | 0x450c0c | 0x450c0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x450bd8\n0x450be3"]
    BB1["Block 1\n0x450be4\n0x450bef"]
    BB2["Block 2\n0x450bf0\n0x450bfb"]
    BB3["Block 3\n0x450bfc\n0x450c0b"]
    BB4["Block 4\n0x450c0c\n0x450c0f"]
    BB5["Block 5\n0x450c10\n0x450c1b"]
    BB6["Block 6\n0x450c1c\n0x450c23"]
    BB7["Block 7\n0x450c24\n0x450c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450bd8 | 0x450be3 | 3 |
| 1 | 0x450be4 | 0x450bef | 3 |
| 2 | 0x450bf0 | 0x450bfb | 3 |
| 3 | 0x450bfc | 0x450c0b | 4 |
| 4 | 0x450c0c | 0x450c0f | 1 |
| 5 | 0x450c10 | 0x450c1b | 3 |
| 6 | 0x450c1c | 0x450c23 | 2 |
| 7 | 0x450c24 | 0x450c37 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5f0` | — | — | INDIRECTION | No | Yes |
| `0x8a6a28` | — | — | DATA | No | Yes |
| `0x9258f8` | — | — | DATA | No | Yes |
| `0x9259f0` | — | — | DATA | No | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
