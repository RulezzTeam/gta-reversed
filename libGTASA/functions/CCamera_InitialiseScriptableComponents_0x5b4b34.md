# Function: `InitialiseScriptableComponents`

> **Qualified Name:** `CCamera::InitialiseScriptableComponents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4b34` |
| **Signature** | `void InitialiseScriptableComponents(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5b4b34` .. `0x5b4b77` |

## Function Metadata

**Comment:**

Camera.cpp:16830
DWARF DIE: 97fb29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitialiseScriptableComponents(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4b34
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void InitialiseScriptableComponents(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16830
   DWARF DIE: 97fb29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitialiseScriptableComponents(CCamera * this) */

void __thiscall CCamera::InitialiseScriptableComponents(CCamera *this)

{
  this->m_vectorTrackStartTime = -1.0;
  this->m_vectorTrackEndTime = -1.0;
  this->m_shakeStartTime = -1.0;
  this->m_shakeEndTime = -1.0;
  this->m_FOVLerpStart = 0.0;
  this->m_FOVLerpEnd = 0.0;
  this->m_FOVLerpStartTime = -1.0;
  this->m_FOVLerpEndTime = -1.0;
  this->m_bVectorTrackSmoothEnds = true;
  this->m_bFOVLerpSmoothEnds = true;
  this->m_bVectorMoveSmoothEnds = true;
  this->m_vectorMoveStartTime = -1.0;
  this->m_vectorMoveEndTime = -1.0;
  this->m_bVectorTrackScript = false;
  this->m_bFOVScript = false;
  this->m_bVectorMoveScript = false;
  this->m_bPersistFOV = false;
  this->m_bPersistCamPos = false;
  this->m_bPersistCamLookAt = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 1 | `0x5b4b4c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0xc90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b4b4c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0xc94, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b4b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 4 | `0x5b4b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 5 | `0x5b4b50` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0xcc8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b4b50` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0xccc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b4b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 8 | `0x5b4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x5b4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 10 | `0x5b4b54` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0xce0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b4b54` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xce4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5b4b54` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0xcd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b4b54` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xcdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 16 | `0x5b4b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x5b4b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b4b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x5b4b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b4b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x5b4b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b4b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 23 | `0x5b4b64` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xcf0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b4b64` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xcf4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b4b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 26 | `0x5b4b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5b4b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b4b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5b4b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce9, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b4b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x5b4b70` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b4b70` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0xd21, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b4b70` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0xd22, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b4b70` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xd23, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b4b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5b4b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x5b4b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x5b4b74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 71 | 96 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 19

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b4b34 | — |
| stmt_0 | StmtNode | store | 0x5b4b4c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xbf800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b4b4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0xc90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4b4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0xc94, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b4b4c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xbf800000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x5b4b50 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xbf800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4b50 | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0xcc8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b4b50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0xccc, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5b4b50 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xbf800000, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5b4b54 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x5b4b54 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xbf800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b4b54 | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0xce0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b4b54 | 11 |
| expr_23 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xce4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5b4b54 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b4b54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0xcd8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b4b54 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xcdc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5b4b54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0xbf800000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5b4b58 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b4b58 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcb0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5b4b5c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b4b5c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5b4b60 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b4b60 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5b4b64 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xbf800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b4b64 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xcf0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b4b64 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xcf4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5b4b64 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xbf800000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5b4b68 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b4b68 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcc0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5b4b6c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b4b6c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce9, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5b4b70 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b4b70 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b4b70 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0xd21, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b4b70 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0xd22, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b4b70 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xd23, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5b4b70 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x5b4b70 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x5b4b70 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | return | 0x5b4b74 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4b4c | *((unique, 0x10000068, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xbf800000, 4) | exact |
| 1 | 0x5b4b4c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0xc90, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0xc90, 8) | inferred |
| 2 | 0x5b4b4c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0xc94, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0xc94, 8) | inferred |
| 3 | 0x5b4b4c | *((unique, 0x10000070, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xbf800000, 4) | exact |
| 4 | 0x5b4b50 | *((unique, 0x10000078, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xbf800000, 4) | exact |
| 5 | 0x5b4b50 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc8, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0xcc8, 8) | inferred |
| 6 | 0x5b4b50 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0xccc, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0xccc, 8) | inferred |
| 7 | 0x5b4b50 | *((unique, 0x10000080, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xbf800000, 4) | exact |
| 8 | 0x5b4b54 | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 9 | 0x5b4b54 | *((unique, 0x10000098, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xbf800000, 4) | exact |
| 10 | 0x5b4b54 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0xce0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0xce0, 8) | inferred |
| 11 | 0x5b4b54 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xce4, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xce4, 8) | inferred |
| 12 | 0x5b4b54 | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 13 | 0x5b4b54 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0xcd8, 8) | inferred |
| 14 | 0x5b4b54 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcdc, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xcdc, 8) | inferred |
| 15 | 0x5b4b54 | *((unique, 0x100000a0, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0xbf800000, 4) | exact |
| 16 | 0x5b4b58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x5b4b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcb0, 8) | inferred |
| 18 | 0x5b4b5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x5b4b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 20 | 0x5b4b60 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x5b4b60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 22 | 0x5b4b64 | *((unique, 0x100000a8, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xbf800000, 4) | exact |
| 23 | 0x5b4b64 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xcf0, 8) | inferred |
| 24 | 0x5b4b64 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf4, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xcf4, 8) | inferred |
| 25 | 0x5b4b64 | *((unique, 0x100000b0, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xbf800000, 4) | exact |
| 26 | 0x5b4b68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x5b4b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc0, 8) | inferred |
| 28 | 0x5b4b6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x5b4b6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce9, 8) | inferred |
| 30 | 0x5b4b70 | *((unique, 0x100000b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | exact |
| 31 | 0x5b4b70 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 32 | 0x5b4b70 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xd21, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0xd21, 8) | inferred |
| 33 | 0x5b4b70 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd22, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0xd22, 8) | inferred |
| 34 | 0x5b4b70 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xd23, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xd23, 8) | inferred |
| 35 | 0x5b4b70 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 36 | 0x5b4b70 | *((unique, 0x100000c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | exact |
| 37 | 0x5b4b70 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 38 | 0x5b4b74 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4b34\n0x5b4b74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4b34 | 0x5b4b74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4b34\n0x5b4b77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b4b34 | 0x5b4b77 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseScriptableComponents["InitialiseScriptableComponents"]
    InitialiseScriptableComponents_caller["InitialiseScriptableComponents"]
    InitialiseScriptableComponents_caller --> InitialiseScriptableComponents
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseScriptableComponents` | `CCamera` | `0x31aa10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5b8` | — | — | DATA | No | Yes |
| `0x31aa1c` | CCamera::InitialiseScriptableComponents | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877bd0` | — | — | INDIRECTION | No | Yes |
| `0x8cd040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84e000` | — | CCamera::InitialiseScriptableComponents | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
