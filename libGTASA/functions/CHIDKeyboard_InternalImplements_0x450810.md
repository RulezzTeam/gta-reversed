# Function: `InternalImplements`

> **Qualified Name:** `CHIDKeyboard::InternalImplements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450810` |
| **Signature** | `bool InternalImplements(CHIDKeyboard * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x450810` .. `0x450857` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:259
DWARF DIE: 2b72d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InternalImplements(CHIDKeyboard * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450810
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool InternalImplements(CHIDKeyboard * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: HIDMapping * | HIDMapping
 */

/* HIDKeyboard.cpp:259
   DWARF DIE: 2b72d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InternalImplements(CHIDKeyboard * this, HIDMapping Mapping) */

bool __thiscall CHIDKeyboard::InternalImplements(CHIDKeyboard *this,HIDMapping Mapping)

{
  uint uVar1;
  ulong uVar2;
  HIDMapping *pHVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 == 0) {
    return false;
  }
  uVar2 = 0;
  pHVar3 = &((this->m_Mappings).dataPtr)->mapping;
  do {
    if (*pHVar3 == Mapping) {
      return true;
    }
    uVar2 = uVar2 + 1;
    pHVar3 = pHVar3 + 5;
  } while (uVar2 < uVar1);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450810` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x450810` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000004, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x450814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x450814` | **CBRANCH** | `` | `(ram, 0x450848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x450818` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x450818` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x450818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x45081c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x450820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x450824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x450824` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x450824` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x450828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x45082c` | **CBRANCH** | `` | `(ram, 0x450850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x450830` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x450834` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 18 | `0x450838` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x45083c` | **CBRANCH** | `` | `(ram, 0x450824, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x450844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x450844` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x45084c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x45084c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x450854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x450854` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 99 | 101 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 31 | 88 | 57 |
| uVar2 | (register, 0x4048, 8) | ? | — | 31 | 88 | 57 |
| uVar2 | (register, 0x4048, 8) | ? | — | 7 | 88 | 81 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 89 | 103 | 14 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 89 | 104 | 15 |
| pHVar3 | (register, 0x4050, 8) | ? | — | 16 | 104 | 88 |
| Mapping | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x450824 | INT_ADD@0x450830 |
| pHVar3 | (register, 0x4050, 8) | 0x450824 | LOAD@0x450824, PTRADD@0x450838 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450810 | — |
| block_1 | BlockNode | B1 | 0x450848 | — |
| block_2 | BlockNode | B2 | 0x450818 | — |
| block_3 | BlockNode | B3 | 0x450824 | — |
| block_4 | BlockNode | B4 | 0x450850 | — |
| block_5 | BlockNode | B5 | 0x450830 | — |
| block_6 | BlockNode | B6 | 0x450840 | — |
| stmt_0 | StmtNode | load | 0x450810 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450810 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x450810 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450810 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000004, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x450814 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x450814 | 5 |
| expr_11 | ExprNode | None (ram, 0x450848, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x450818 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x450818 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450818 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45081c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450820 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x450824 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x450824 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x450824 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450828 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x45082c | 15 |
| expr_31 | ExprNode | None (ram, 0x450850, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x450830 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x450834 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x450838 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x45083c | 19 |
| expr_39 | ExprNode | None (ram, 0x450824, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | return | 0x450844 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x450844 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x45084c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x45084c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x450854 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x450854 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450810 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x450810 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x450810 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000004, 8), (const, 0x4, 8) | inferred |
| 4 | 0x450814 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x450814 | if ((unique, 0x31500, 1)) goto (ram, 0x450848, 1) |  | (ram, 0x450848, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x450818 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x450818 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x450818 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x8, 8) | inferred |
| 9 | 0x45081c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x450820 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x450824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x450824 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x450824 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x450828 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x45082c | if ((register, 0x108, 1)) goto (ram, 0x450850, 1) |  | (ram, 0x450850, 1), (register, 0x108, 1) | inferred |
| 16 | 0x450830 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x450834 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x450838 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 19 | 0x45083c | if ((register, 0x105, 1)) goto (ram, 0x450824, 1) |  | (ram, 0x450824, 1), (register, 0x105, 1) | inferred |
| 20 | 0x450844 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x450844 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x45084c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x45084c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x450854 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x450854 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450810\n0x450814"]
    BB1["Block 1\n0x450848\n0x45084c"]
    BB2["Block 2\n0x450818\n0x450820"]
    BB3["Block 3\n0x450824\n0x45082c"]
    BB4["Block 4\n0x450850\n0x450854"]
    BB5["Block 5\n0x450830\n0x45083c"]
    BB6["Block 6\n0x450840\n0x450844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450810 | 0x450814 | 0 | 2 |
| 1 | 0x450848 | 0x45084c | 1 | 0 |
| 2 | 0x450818 | 0x450820 | 1 | 1 |
| 3 | 0x450824 | 0x45082c | 2 | 2 |
| 4 | 0x450850 | 0x450854 | 1 | 0 |
| 5 | 0x450830 | 0x45083c | 1 | 2 |
| 6 | 0x450840 | 0x450844 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450810\n0x450817"]
    BB1["Block 1\n0x450818\n0x450823"]
    BB2["Block 2\n0x450824\n0x45082f"]
    BB3["Block 3\n0x450830\n0x45083f"]
    BB4["Block 4\n0x450840\n0x450847"]
    BB5["Block 5\n0x450848\n0x45084f"]
    BB6["Block 6\n0x450850\n0x450857"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450810 | 0x450817 | 2 |
| 1 | 0x450818 | 0x450823 | 3 |
| 2 | 0x450824 | 0x45082f | 3 |
| 3 | 0x450830 | 0x45083f | 4 |
| 4 | 0x450840 | 0x450847 | 2 |
| 5 | 0x450848 | 0x45084f | 2 |
| 6 | 0x450850 | 0x450857 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5c0` | — | — | INDIRECTION | No | Yes |
| `0x8a6960` | — | — | DATA | No | Yes |
| `0x925880` | — | — | DATA | No | Yes |
| `0x925978` | — | — | DATA | No | Yes |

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
