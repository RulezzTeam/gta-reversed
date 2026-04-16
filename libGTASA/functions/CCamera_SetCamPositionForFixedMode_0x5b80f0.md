# Function: `SetCamPositionForFixedMode`

> **Qualified Name:** `CCamera::SetCamPositionForFixedMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b80f0` |
| **Signature** | `void SetCamPositionForFixedMode(CCamera * this, CVector * CamPosToGoTo, CVector * UpOffsets)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5b80f0` .. `0x5b811b` |

## Function Metadata

**Comment:**

Camera.cpp:14333
DWARF DIE: 97fd9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCamPositionForFixedMode(CCamera * this, CVector * CamPosToGoTo, CVector * UpOffsets)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b80f0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCamPositionForFixedMode(CCamera * this, CVector * CamPosToGoTo, CVector * UpOffsets)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14333
   DWARF DIE: 97fd9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCamPositionForFixedMode(CCamera * this, CVector * CamPosToGoTo,
   CVector * UpOffsets) */

void __thiscall
CCamera::SetCamPositionForFixedMode(CCamera *this,CVector *CamPosToGoTo,CVector *UpOffsets)

{
  RwReal RVar1;
  
  (this->m_vecFixedModeSource).super_RwV3d.z = (CamPosToGoTo->super_RwV3d).z;
  RVar1 = (CamPosToGoTo->super_RwV3d).y;
  (this->m_vecFixedModeSource).super_RwV3d.x = (CamPosToGoTo->super_RwV3d).x;
  (this->m_vecFixedModeSource).super_RwV3d.y = RVar1;
  RVar1 = (UpOffsets->super_RwV3d).y;
  (this->m_vecFixedModeUpOffSet).super_RwV3d.x = (UpOffsets->super_RwV3d).x;
  (this->m_vecFixedModeUpOffSet).super_RwV3d.y = RVar1;
  RVar1 = (UpOffsets->super_RwV3d).z;
  this->m_bGarageFixedCamPositionSet = false;
  (this->m_vecFixedModeUpOffSet).super_RwV3d.z = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b80f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5b80f0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b80f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b80f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x5b80f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b80f8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b80f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b80fc` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b80fc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b80fc` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b80fc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b80fc` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 12 | `0x5b80fc` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 13 | `0x5b8100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000d8, 4)` | Store value to memory address |
| 14 | `0x5b8100` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b8100` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b8100` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b8100` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b8100` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b8100` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b8100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000dc, 4)` | Store value to memory address |
| 21 | `0x5b8104` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b8104` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b8104` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b8104` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b8104` | **LOAD** | `(unique, 0x10000130, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 26 | `0x5b8104` | **LOAD** | `(unique, 0x10000134, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 27 | `0x5b8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000130, 4)` | Store value to memory address |
| 28 | `0x5b8108` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b8108` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b8108` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b8108` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b8108` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b8108` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x10000134, 4)` | Store value to memory address |
| 35 | `0x5b810c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5b810c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b810c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x5b8110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b8114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x5b8114` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b8114` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b8114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b8118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 28 | 7 |
| RVar1 | (unique, 0x100000dc, 4) | ? | — | 64 | 71 | 7 |
| RVar1 | (unique, 0x10000134, 4) | ? | — | 77 | 84 | 7 |
| this | (register, 0x4000, 8) | ? | — | 39 | 81 | 42 |
| UpOffsets | (register, 0x4010, 8) | ? | — | 46 | 74 | 28 |
| CamPosToGoTo | (register, 0x4008, 8) | ? | — | 36 | 61 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| UpOffsets | CVector * | 1 |
| CamPosToGoTo | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b80f0 | — |
| stmt_0 | StmtNode | load | 0x5b80f0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b80f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b80f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b80f8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b80f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x848, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b80f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b80f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b80fc | 7 |
| expr_15 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b80fc | 8 |
| expr_17 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b80fc | 9 |
| expr_19 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b80fc | 10 |
| expr_21 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5b80fc | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5b80fc | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5b8100 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000d8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b8100 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x848, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b8100 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b8100 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b8100 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x848, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8100 | 18 |
| expr_37 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b8100 | 19 |
| expr_39 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5b8100 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000dc, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b8104 | 21 |
| expr_43 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b8104 | 22 |
| expr_45 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b8104 | 23 |
| expr_47 | ExprNode | (unique, 0x10000120, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b8104 | 24 |
| expr_49 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5b8104 | 25 |
| expr_51 | ExprNode | (unique, 0x10000130, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5b8104 | 26 |
| expr_53 | ExprNode | (unique, 0x10000134, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5b8108 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000130, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b8108 | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x854, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b8108 | 29 |
| expr_59 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b8108 | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b8108 | 31 |
| expr_63 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x854, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b8108 | 32 |
| expr_65 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b8108 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5b8108 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x10000134, 4) | — | — |
| stmt_70 | StmtNode | load | 0x5b810c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b810c | 36 |
| expr_73 | ExprNode | (unique, 0x10000050, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b810c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5b8110 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b8110 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5b8114 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b8114 | 41 |
| expr_83 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x854, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b8114 | 42 |
| expr_85 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b8114 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5b8118 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b80f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5b80f0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b80f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5b80f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x5b80f8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x848, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x848, 8) | inferred |
| 5 | 0x5b80f8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b80f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5b80fc | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b80fc | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b80fc | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b80fc | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5b80fc | (unique, 0x100000d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 12 | 0x5b80fc | (unique, 0x100000dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000dc, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 13 | 0x5b8100 | *((unique, 0x100000f0, 8)) = (unique, 0x100000d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000d8, 4) | exact |
| 14 | 0x5b8100 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x848, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x848, 8) | inferred |
| 15 | 0x5b8100 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5b8100 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5b8100 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x848, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x848, 8) | inferred |
| 18 | 0x5b8100 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b8100 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5b8100 | *((unique, 0x10000108, 8)) = (unique, 0x100000dc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000dc, 4) | exact |
| 21 | 0x5b8104 | (unique, 0x10000110, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b8104 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5b8104 | (unique, 0x10000120, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b8104 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5b8104 | (unique, 0x10000130, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 26 | 0x5b8104 | (unique, 0x10000134, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000134, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 27 | 0x5b8108 | *((unique, 0x10000148, 8)) = (unique, 0x10000130, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000130, 4) | exact |
| 28 | 0x5b8108 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x854, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x854, 8) | inferred |
| 29 | 0x5b8108 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5b8108 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5b8108 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x854, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x854, 8) | inferred |
| 32 | 0x5b8108 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b8108 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x4, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5b8108 | *((unique, 0x10000160, 8)) = (unique, 0x10000134, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x10000134, 4) | exact |
| 35 | 0x5b810c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5b810c | (unique, 0x10000050, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b810c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5b8110 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x5b8110 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 40 | 0x5b8114 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x5b8114 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x854, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x854, 8) | inferred |
| 42 | 0x5b8114 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5b8114 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5b8118 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b80f0\n0x5b8118"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b80f0 | 0x5b8118 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b80f0\n0x5b811b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b80f0 | 0x5b811b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | UpOffsets | CVector * |
| parameter | CamPosToGoTo | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCamPositionForFixedMode["SetCamPositionForFixedMode"]
    SetCamPositionForFixedMode_caller["SetCamPositionForFixedMode"]
    SetCamPositionForFixedMode_caller --> SetCamPositionForFixedMode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCamPositionForFixedMode` | `CCamera` | `0x31c4e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f320` | — | — | DATA | No | Yes |
| `0x31c4ec` | CCamera::SetCamPositionForFixedMode | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c00` | — | — | INDIRECTION | No | Yes |
| `0x8cd120` | — | — | DATA | No | Yes |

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
