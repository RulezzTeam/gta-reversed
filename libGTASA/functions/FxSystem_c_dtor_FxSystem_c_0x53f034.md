# Function: `~FxSystem_c`

> **Qualified Name:** `FxSystem_c::~FxSystem_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f034` |
| **Signature** | `void ~FxSystem_c(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x53f034` .. `0x53f08b` |

## Function Metadata

**Comment:**

fxSystem.cpp:417
DWARF DIE: 78ce59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxSystem_c(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f034
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void ~FxSystem_c(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:417
   DWARF DIE: 78ce59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxSystem_c(FxSystem_c * this) */

void __thiscall FxSystem_c::~FxSystem_c(FxSystem_c *this)

{
  this->m_bpPtr = (FxSystemBP_c *)0x0;
  if (this->m_boundingSphere != (FxSphere_c *)0x0) {
    CMemoryMgr::Free(this->m_boundingSphere);
  }
  if ((this->field_0x7a & 1) != 0) {
    RwMatrixDestroy(this->m_parentMat);
  }
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_FireAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_FireAudioEntity).super_CAEAudioEntity.ScratchSound);
  ListItem_c::~ListItem_c(&this->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53f044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x53f048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53f04c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x53f04c` | **CBRANCH** | `` | `(ram, 0x53f054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53f050` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x53f054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x53f054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53f058` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x53f058` | **CBRANCH** | `` | `(ram, 0x53f064, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53f058` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x53f05c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x53f05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53f060` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x53f06c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53f06c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f06c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x10000097, 8)` | Store value to memory address |
| 19 | `0x53f074` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53f074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53f074` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53f074` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f074` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 24 | `0x53f078` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x53f088` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 26 | `0x53f088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x53f088` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 146 | 159 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f034 | — |
| block_1 | BlockNode | B1 | 0x53f050 | — |
| block_2 | BlockNode | B2 | 0x53f054 | — |
| block_3 | BlockNode | B3 | 0x53f05c | — |
| block_4 | BlockNode | B4 | 0x53f064 | — |
| stmt_0 | StmtNode | load | 0x53f044 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f044 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | store | 0x53f048 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f048 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f04c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53f04c | 5 |
| expr_11 | ExprNode | None (ram, 0x53f054, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x53f050 | 6 |
| expr_13 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53f054 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f054 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53f058 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x53f058 | 10 |
| expr_21 | ExprNode | None (ram, 0x53f064, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f058 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x53f05c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f05c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x53f060 | 14 |
| expr_29 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f06c | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f06c | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f06c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x53f074 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x10000097, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f074 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f074 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53f074 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f074 | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53f074 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_48 | StmtNode | call | 0x53f078 | 24 |
| expr_49 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | call | 0x53f088 | 25 |
| expr_51 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_52 | StmtNode | return | 0x53f088 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f088 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53f044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x53f048 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x53f048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x53f04c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53f04c | if ((unique, 0x31600, 1)) goto (ram, 0x53f054, 1) |  | (ram, 0x53f054, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x53f050 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x53f054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x53f054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 9 | 0x53f058 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 10 | 0x53f058 | if ((unique, 0x30c00, 1)) goto (ram, 0x53f064, 1) |  | (ram, 0x53f064, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x53f058 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x53f05c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x53f05c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x53f060 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x53f06c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x53f06c | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 17 | 0x53f06c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x10, 8) | inferred |
| 18 | 0x53f074 | *((unique, 0x10000087, 8)) = (unique, 0x10000097, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x10000097, 8) | exact |
| 19 | 0x53f074 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 20 | 0x53f074 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 21 | 0x53f074 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x53f074 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x53f074 | (unique, 0x10000097, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000002f, 8) | inferred |
| 24 | 0x53f078 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x53f088 | (ram, 0x3281d0, 8)((unique, 0x1000009f, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x1000009f, 8) | inferred |
| 26 | 0x53f088 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x53f088 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53f034\n0x53f04c"]
    BB1["Block 1\n0x53f050\n0x53f050"]
    BB2["Block 2\n0x53f054\n0x53f058"]
    BB3["Block 3\n0x53f05c\n0x53f060"]
    BB4["Block 4\n0x53f064\n0x53f088"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f034 | 0x53f04c | 0 | 2 |
| 1 | 0x53f050 | 0x53f050 | 1 | 1 |
| 2 | 0x53f054 | 0x53f058 | 2 | 2 |
| 3 | 0x53f05c | 0x53f060 | 1 | 1 |
| 4 | 0x53f064 | 0x53f088 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53f034\n0x53f04f"]
    BB1["Block 1\n0x53f050\n0x53f053"]
    BB2["Block 2\n0x53f054\n0x53f05b"]
    BB3["Block 3\n0x53f05c\n0x53f063"]
    BB4["Block 4\n0x53f064\n0x53f08b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f034 | 0x53f04f | 7 |
| 1 | 0x53f050 | 0x53f053 | 1 |
| 2 | 0x53f054 | 0x53f05b | 2 |
| 3 | 0x53f05c | 0x53f063 | 2 |
| 4 | 0x53f064 | 0x53f08b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxSystem_c["~FxSystem_c"]
    _FxSystem_c_caller["~FxSystem_c"]
    _FxSystem_c_caller --> _FxSystem_c
    Free_callee["Free"]
    _FxSystem_c -->|"call"| Free_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    _FxSystem_c -->|"call"| RwMatrixDestroy_callee
    _CAESound_callee["~CAESound"]
    _FxSystem_c -->|"call"| _CAESound_callee
    _ListItem_c_callee["~ListItem_c"]
    _FxSystem_c -->|"call"| _ListItem_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxSystem_c` | `FxSystem_c` | `0x31aed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x53f050` | No | Yes | Free |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53f060` | No | Yes | RwMatrixDestroy |
| `~CAESound` | `CAESound` | `0x326db0` | `0x53f078` | No | Yes | ~CAESound |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x53f088` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e818` | — | — | DATA | No | Yes |
| `0x31aedc` | FxSystem_c::~FxSystem_c | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e18` | — | — | INDIRECTION | No | Yes |
| `0x8bde68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::~FxSystem_c | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

