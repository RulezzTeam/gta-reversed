# Function: `~FxPrimBP_c`

> **Qualified Name:** `FxPrimBP_c::~FxPrimBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ea08` |
| **Signature** | `void ~FxPrimBP_c(FxPrimBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrimBP_c` |
| **Class** | `FxPrimBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x53ea08` .. `0x53ea6f` |

## Function Metadata

**Comment:**

fxPrim.cpp:77
DWARF DIE: 788368
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxPrimBP_c(FxPrimBP_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ea08
 * Qualified namespace: FxPrimBP_c
 * Class / struct (namespace): FxPrimBP_c
 * Signature: void ~FxPrimBP_c(FxPrimBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: ~FxInfoManager_c @ 0x3218a0 | FxInfoManager_c
 * CALLEE: ~List_c @ 0x322310 | List_c
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 */

/* fxPrim.cpp:77
   DWARF DIE: 788368
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxPrimBP_c(FxPrimBP_c * this) */

void __thiscall FxPrimBP_c::~FxPrimBP_c(FxPrimBP_c *this)

{
  this->_vptr_FxPrimBP_c = (_func_int **)&PTR___cxa_pure_virtual_0092cad0;
  if (this->m_texturePtr != (RwTexture *)0x0) {
    RwTextureDestroy(this->m_texturePtr);
    this->m_texturePtr = (RwTexture *)0x0;
  }
  if (this->m_texturePtr2 != (RwTexture *)0x0) {
    RwTextureDestroy(this->m_texturePtr2);
    this->m_texturePtr2 = (RwTexture *)0x0;
  }
  if (this->m_texturePtr3 != (RwTexture *)0x0) {
    RwTextureDestroy(this->m_texturePtr3);
    this->m_texturePtr3 = (RwTexture *)0x0;
  }
  FxInfoManager_c::~FxInfoManager_c(&this->m_fxInfoMan);
  List_c::~List_c(&this->m_particleList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ea1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53ea1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000080, 8)` | Store value to memory address |
| 3 | `0x53ea28` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x92cad0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ea28` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53ea28` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 6 | `0x53ea2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x53ea2c` | **CBRANCH** | `` | `(ram, 0x53ea38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53ea30` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x53ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x53ea34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53ea38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x53ea38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53ea3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x53ea3c` | **CBRANCH** | `` | `(ram, 0x53ea48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53ea40` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x53ea44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x53ea44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53ea48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x53ea48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53ea4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x53ea4c` | **CBRANCH** | `` | `(ram, 0x53ea58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x53ea50` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x53ea54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x53ea54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53ea58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53ea5c` | **CALL** | `` | `(ram, 0x3218a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x53ea64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53ea6c` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x53ea6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 190 | 198 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxPrimBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ea08 | — |
| block_1 | BlockNode | B1 | 0x53ea30 | — |
| block_2 | BlockNode | B2 | 0x53ea38 | — |
| block_3 | BlockNode | B3 | 0x53ea40 | — |
| block_4 | BlockNode | B4 | 0x53ea48 | — |
| block_5 | BlockNode | B5 | 0x53ea50 | — |
| block_6 | BlockNode | B6 | 0x53ea58 | — |
| stmt_0 | StmtNode | load | 0x53ea1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ea1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x53ea28 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000080, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ea28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x92cad0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ea28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ea28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000030, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ea2c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x53ea2c | 7 |
| expr_15 | ExprNode | None (ram, 0x53ea38, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x53ea30 | 8 |
| expr_17 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x53ea34 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ea34 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53ea38 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ea38 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ea3c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x53ea3c | 14 |
| expr_29 | ExprNode | None (ram, 0x53ea48, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x53ea40 | 15 |
| expr_31 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x53ea44 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ea44 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53ea48 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ea48 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53ea4c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x53ea4c | 21 |
| expr_43 | ExprNode | None (ram, 0x53ea58, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x53ea50 | 22 |
| expr_45 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53ea54 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53ea54 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53ea58 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_52 | StmtNode | call | 0x53ea5c | 26 |
| expr_53 | ExprNode | None (ram, 0x3218a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53ea64 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | call | 0x53ea6c | 28 |
| expr_57 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | return | 0x53ea6c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ea1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53ea1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x53ea28 | *((unique, 0x10000040, 8)) = (unique, 0x10000080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000080, 8) | exact |
| 3 | 0x53ea28 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x92cad0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x92cad0, 8) | inferred |
| 4 | 0x53ea28 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ea28 | (unique, 0x10000080, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000030, 8) | inferred |
| 6 | 0x53ea2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53ea2c | if ((unique, 0x31600, 1)) goto (ram, 0x53ea38, 1) |  | (ram, 0x53ea38, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x53ea30 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x53ea34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x53ea34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x53ea38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x53ea38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x53ea3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53ea3c | if ((unique, 0x31600, 1)) goto (ram, 0x53ea48, 1) |  | (ram, 0x53ea48, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x53ea40 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x53ea44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x53ea44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x53ea48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x53ea48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x53ea4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53ea4c | if ((unique, 0x31600, 1)) goto (ram, 0x53ea58, 1) |  | (ram, 0x53ea58, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x53ea50 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x53ea54 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x53ea54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x53ea58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 26 | 0x53ea5c | (ram, 0x3218a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3218a0, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x53ea64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x53ea6c | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x53ea6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53ea08\n0x53ea2c"]
    BB1["Block 1\n0x53ea30\n0x53ea34"]
    BB2["Block 2\n0x53ea38\n0x53ea3c"]
    BB3["Block 3\n0x53ea40\n0x53ea44"]
    BB4["Block 4\n0x53ea48\n0x53ea4c"]
    BB5["Block 5\n0x53ea50\n0x53ea54"]
    BB6["Block 6\n0x53ea58\n0x53ea6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ea08 | 0x53ea2c | 0 | 2 |
| 1 | 0x53ea30 | 0x53ea34 | 1 | 1 |
| 2 | 0x53ea38 | 0x53ea3c | 2 | 2 |
| 3 | 0x53ea40 | 0x53ea44 | 1 | 1 |
| 4 | 0x53ea48 | 0x53ea4c | 2 | 2 |
| 5 | 0x53ea50 | 0x53ea54 | 1 | 1 |
| 6 | 0x53ea58 | 0x53ea6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53ea08\n0x53ea2f"]
    BB1["Block 1\n0x53ea30\n0x53ea37"]
    BB2["Block 2\n0x53ea38\n0x53ea3f"]
    BB3["Block 3\n0x53ea40\n0x53ea47"]
    BB4["Block 4\n0x53ea48\n0x53ea4f"]
    BB5["Block 5\n0x53ea50\n0x53ea57"]
    BB6["Block 6\n0x53ea58\n0x53ea6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ea08 | 0x53ea2f | 10 |
| 1 | 0x53ea30 | 0x53ea37 | 2 |
| 2 | 0x53ea38 | 0x53ea3f | 2 |
| 3 | 0x53ea40 | 0x53ea47 | 2 |
| 4 | 0x53ea48 | 0x53ea4f | 2 |
| 5 | 0x53ea50 | 0x53ea57 | 2 |
| 6 | 0x53ea58 | 0x53ea6f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrimBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000040, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3218a0, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxPrimBP_c["~FxPrimBP_c"]
    _FxPrimBP_c_caller["~FxPrimBP_c"]
    _FxPrimBP_c_caller --> _FxPrimBP_c
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FxPrimBP_c -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FxPrimBP_c -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FxPrimBP_c -->|"call"| RwTextureDestroy_callee
    _FxInfoManager_c_callee["~FxInfoManager_c"]
    _FxPrimBP_c -->|"call"| _FxInfoManager_c_callee
    _List_c_callee["~List_c"]
    _FxPrimBP_c -->|"call"| _List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxPrimBP_c` | `FxPrimBP_c` | `0x325140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x53ea30` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x53ea40` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x53ea50` | No | Yes | RwTextureDestroy |
| `~FxInfoManager_c` | `FxInfoManager_c` | `0x3218a0` | `0x53ea5c` | No | Yes | ~FxInfoManager_c |
| `~List_c` | `List_c` | `0x322310` | `0x53ea6c` | No | Yes | ~List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943950` | — | — | DATA | No | Yes |
| `0x32514c` | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873d60` | — | — | INDIRECTION | No | Yes |
| `0x8bdc00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | WRITE | Yes | Yes |

## Class Context: `FxPrimBP_c`

```mermaid
classDiagram
    class FxPrimBP_c {
        _func_int * * _vptr$FxPrimBP_c
        int8 m_type
        int8 m_srcBlendId
        int8 m_dstBlendId
        bool8 m_alphaOn
        GetRWMatrix()
        FxPrimBP_c()
        ~FxPrimBP_c()
        FxPrimBP_c()
        ~FxPrimBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cac0`
