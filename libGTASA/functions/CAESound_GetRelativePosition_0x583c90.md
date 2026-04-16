# Function: `GetRelativePosition`

> **Qualified Name:** `CAESound::GetRelativePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583c90` |
| **Signature** | `void GetRelativePosition(CAESound * this, CVector * pRelativePosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x583c90` .. `0x583cbb` |

## Function Metadata

**Comment:**

AESoundManager.cpp:758
DWARF DIE: 8f59fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetRelativePosition(CAESound * this, CVector * pRelativePosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583c90
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void GetRelativePosition(CAESound * this, CVector * pRelativePosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToCamera @ 0x31abb0 | CAEAudioEnvironment
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:758
   DWARF DIE: 8f59fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetRelativePosition(CAESound * this, CVector * pRelativePosition)
    */

void __thiscall CAESound::GetRelativePosition(CAESound *this,CVector *pRelativePosition)

{
  CVector *pOriginalPosition;
  RwReal RVar1;
  
  pOriginalPosition = &this->m_Position;
  if ((this->m_Environment & 1) == 0) {
    CAEAudioEnvironment::GetPositionRelativeToCamera(pRelativePosition,pOriginalPosition);
    return;
  }
  (pRelativePosition->super_RwV3d).z = (this->m_Position).super_RwV3d.z;
  RVar1 = (pOriginalPosition->super_RwV3d).y;
  (pRelativePosition->super_RwV3d).x = (pOriginalPosition->super_RwV3d).x;
  (pRelativePosition->super_RwV3d).y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583c90` | **LOAD** | `(unique, 0x10000073, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x583c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x583c98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x583c98` | **CBRANCH** | `` | `(ram, 0x583ca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x583c98` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x10000073, 2), (const, 0x1, 2)` | Bitwise AND |
| 6 | `0x583ca4` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x583ca4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x583ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x583ca8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x583ca8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x583ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x583cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x583cac` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x583cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x583cb0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x583cb0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x583cb0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x583cb0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x583cb0` | **LOAD** | `(unique, 0x10000095, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 20 | `0x583cb0` | **LOAD** | `(unique, 0x10000099, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 21 | `0x583cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x10000095, 4)` | Store value to memory address |
| 22 | `0x583cb4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x583cb4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x583cb4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x583cb4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x583cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x10000099, 4)` | Store value to memory address |
| 27 | `0x583cb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000099, 4) | ? | — | 64 | 69 | 5 |
| pOriginalPosition | (unique, 0x23700, 8) | ? | — | 17 | 61 | 44 |
| pRelativePosition | (register, 0x4008, 8) | ? | — | 17 | 67 | 50 |
| this | (register, 0x4000, 8) | ? | — | 47 | 49 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRelativePosition | CVector * | 1 |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583c90 | — |
| block_1 | BlockNode | B1 | 0x583ca8 | — |
| block_2 | BlockNode | B2 | 0x583c9c | — |
| stmt_0 | StmtNode | load | 0x583c90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000073, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583c90 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583c94 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x583c98 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x583c98 | 4 |
| expr_9 | ExprNode | None (ram, 0x583ca8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x583c98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000073, 2), (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | call | 0x583ca4 | 6 |
| expr_13 | ExprNode | None (ram, 0x31abb0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | return | 0x583ca4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x583ca8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583ca8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x583ca8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583ca8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x583cac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x583cac | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x583cac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000075, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x583cb0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x583cb0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x583cb0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x583cb0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000095, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_40 | StmtNode | load | 0x583cb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000099, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_42 | StmtNode | store | 0x583cb4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x10000095, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x583cb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x583cb4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x583cb4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x583cb4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x583cb4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x10000099, 4) | — | — |
| stmt_54 | StmtNode | return | 0x583cb8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583c90 | (unique, 0x10000073, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000073, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x583c90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583c94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x583c98 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000011, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 2) | inferred |
| 4 | 0x583c98 | if ((unique, 0x30c00, 1)) goto (ram, 0x583ca8, 1) |  | (ram, 0x583ca8, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x583c98 | (unique, 0x10000011, 1) = int_and((unique, 0x10000073, 2), (const, 0x1, 2)) | (unique, 0x10000011, 1) | (unique, 0x10000073, 2), (const, 0x1, 2) | inferred |
| 6 | 0x583ca4 | (ram, 0x31abb0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31abb0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x583ca4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x583ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x583ca8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x583ca8 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 11 | 0x583ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 12 | 0x583cac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x583cac | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x583cac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 15 | 0x583cb0 | (unique, 0x10000075, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 16 | 0x583cb0 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 17 | 0x583cb0 | (unique, 0x10000085, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 18 | 0x583cb0 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 19 | 0x583cb0 | (unique, 0x10000095, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000095, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 20 | 0x583cb0 | (unique, 0x10000099, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000099, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 21 | 0x583cb4 | *((unique, 0x100000a5, 8)) = (unique, 0x10000095, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x10000095, 4) | exact |
| 22 | 0x583cb4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x583cb4 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x583cb4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x583cb4 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 26 | 0x583cb4 | *((unique, 0x100000b5, 8)) = (unique, 0x10000099, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x10000099, 4) | exact |
| 27 | 0x583cb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x583c90\n0x583c98"]
    BB1["Block 1\n0x583ca8\n0x583cb8"]
    BB2["Block 2\n0x583c9c\n0x583ca4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583c90 | 0x583c98 | 0 | 2 |
| 1 | 0x583ca8 | 0x583cb8 | 1 | 0 |
| 2 | 0x583c9c | 0x583ca4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x583c90\n0x583c9b"]
    BB1["Block 1\n0x583c9c\n0x583ca7"]
    BB2["Block 2\n0x583ca8\n0x583cbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583c90 | 0x583c9b | 3 |
| 1 | 0x583c9c | 0x583ca7 | 3 |
| 2 | 0x583ca8 | 0x583cbb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRelativePosition | CVector * |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abb0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRelativePosition["GetRelativePosition"]
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    GetRelativePosition -->|"call"| GetPositionRelativeToCamera_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x583ca4` | No | Yes | GetPositionRelativeToCamera |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876d60` | — | — | INDIRECTION | No | Yes |
| `0x8c91d0` | — | — | DATA | No | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

