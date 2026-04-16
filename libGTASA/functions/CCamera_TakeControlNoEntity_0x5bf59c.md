# Function: `TakeControlNoEntity`

> **Qualified Name:** `CCamera::TakeControlNoEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf59c` |
| **Signature** | `void TakeControlNoEntity(CCamera * this, CVector * TargetCoors, Int16 CamSwitchStyle, int WhoIsTakingControl)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5bf59c` .. `0x5bf5e7` |

## Function Metadata

**Comment:**

Camera.cpp:15215
DWARF DIE: 984105
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void TakeControlNoEntity(CCamera * this, CVector * TargetCoors, Int16 CamSwitchStyle, int WhoIsTakingControl)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf59c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControlNoEntity(CCamera * this, CVector * TargetCoors, Int16 CamSwitchStyle, int WhoIsTakingControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:15215
   DWARF DIE: 984105
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void TakeControlNoEntity(CCamera * this, CVector * TargetCoors, Int16
   CamSwitchStyle, int WhoIsTakingControl) */

void __thiscall
CCamera::TakeControlNoEntity
          (CCamera *this,CVector *TargetCoors,Int16 CamSwitchStyle,int WhoIsTakingControl)

{
  RwReal RVar1;
  
                    /* Unresolved local var: bool SafeToTakeControl@[???] */
  if ((WhoIsTakingControl != 2) || (this->WhoIsInControlOfTheCamera != 1)) {
    this->WhoIsInControlOfTheCamera = WhoIsTakingControl;
    this->m_iModeToGoTo = 0xf;
    this->m_bLookingAtPlayer = false;
    this->m_bLookingAtVector = true;
    (this->m_vecFixedModeVector).super_RwV3d.z = (TargetCoors->super_RwV3d).z;
    RVar1 = (TargetCoors->super_RwV3d).y;
    (this->m_vecFixedModeVector).super_RwV3d.x = (TargetCoors->super_RwV3d).x;
    (this->m_vecFixedModeVector).super_RwV3d.y = RVar1;
    this->m_iTypeOfSwitch = CamSwitchStyle;
    this->m_bStartInterScript = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5bf5a0` | **CBRANCH** | `` | `(ram, 0x5bf5b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5bf5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5bf5ac` | **CBRANCH** | `` | `(ram, 0x5bf5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5bf5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 7 | `0x5bf5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2)` | Store value to memory address |
| 9 | `0x5bf5bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bf5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x5bf5c0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf5c0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bf5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x5bf5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5bf5c4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bf5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x5bf5d0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bf5d0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bf5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bf5d4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bf5d4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bf5d4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bf5d4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bf5d4` | **LOAD** | `(unique, 0x100000c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 26 | `0x5bf5d4` | **LOAD** | `(unique, 0x100000c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 27 | `0x5bf5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000c1, 4)` | Store value to memory address |
| 28 | `0x5bf5d8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bf5d8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bf5d8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bf5d8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bf5d8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bf5d8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bf5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000c5, 4)` | Store value to memory address |
| 35 | `0x5bf5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 36 | `0x5bf5dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bf5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x5bf5e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bf5e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WhoIsTakingControl | (register, 0x4018, 4) | ? | — | 5 | 31 | 26 |
| CamSwitchStyle | (register, 0x4010, 2) | ? | — | 57 | 57 | 0 |
| this | (register, 0x4000, 8) | ? | — | 138 | 167 | 29 |
| RVar1 | (unique, 0x100000c5, 4) | ? | — | 163 | 170 | 7 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 142 | 160 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WhoIsTakingControl | int | 1 |
| CamSwitchStyle | typedef Int16 sword | 1 |
| this | CCamera * | 1 |
| TargetCoors | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf59c | — |
| block_1 | BlockNode | B1 | 0x5bf5a4 | — |
| block_2 | BlockNode | B2 | 0x5bf5b0 | — |
| block_3 | BlockNode | B3 | 0x5bf5e4 | — |
| stmt_0 | StmtNode | assignment | 0x5bf59c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf5a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf5b0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5bf5a4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf5a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf5a8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5bf5ac | 5 |
| expr_11 | ExprNode | None (ram, 0x5bf5e4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | store | 0x5bf5b8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf5b8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5bf5bc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf5bc | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5bf5c0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf5c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf5c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5bf5c0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5bf5c4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf5c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf5c4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5bf5d0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf5d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf5d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf5d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf5d4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf5d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bf5d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf5d4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5bf5d4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c1, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5bf5d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c5, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5bf5d8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000c1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf5d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf5d8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bf5d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf5d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf5d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bf5d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5bf5d8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000c5, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5bf5dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf5dc | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc68, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5bf5e0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bf5e0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | return | 0x5bf5e4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf59c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5bf5a0 | if ((register, 0x108, 1)) goto (ram, 0x5bf5b0, 1) |  | (ram, 0x5bf5b0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5bf5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5bf5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 4 | 0x5bf5a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5bf5ac | if ((register, 0x108, 1)) goto (ram, 0x5bf5e4, 1) |  | (ram, 0x5bf5e4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5bf5b8 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 7 | 0x5bf5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 8 | 0x5bf5bc | *((unique, 0xbe00, 8)) = (const, 0xf, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2) | exact |
| 9 | 0x5bf5bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 10 | 0x5bf5c0 | *((unique, 0x10000091, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | exact |
| 11 | 0x5bf5c0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 12 | 0x5bf5c0 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 13 | 0x5bf5c0 | *((unique, 0x10000099, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x1, 1) | exact |
| 14 | 0x5bf5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5bf5c4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bf5c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5bf5d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x5bf5d0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 19 | 0x5bf5d0 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5bf5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5bf5d4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5bf5d4 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5bf5d4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5bf5d4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5bf5d4 | (unique, 0x100000c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c1, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 26 | 0x5bf5d4 | (unique, 0x100000c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c5, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 27 | 0x5bf5d8 | *((unique, 0x100000d9, 8)) = (unique, 0x100000c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000c1, 4) | exact |
| 28 | 0x5bf5d8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 29 | 0x5bf5d8 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5bf5d8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5bf5d8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 32 | 0x5bf5d8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5bf5d8 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5bf5d8 | *((unique, 0x100000f1, 8)) = (unique, 0x100000c5, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000c5, 4) | exact |
| 35 | 0x5bf5dc | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 36 | 0x5bf5dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc68, 8) | inferred |
| 37 | 0x5bf5e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x5bf5e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x5bf5e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf59c\n0x5bf5a0"]
    BB1["Block 1\n0x5bf5a4\n0x5bf5ac"]
    BB2["Block 2\n0x5bf5b0\n0x5bf5e0"]
    BB3["Block 3\n0x5bf5e4\n0x5bf5e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf59c | 0x5bf5a0 | 0 | 2 |
| 1 | 0x5bf5a4 | 0x5bf5ac | 1 | 2 |
| 2 | 0x5bf5b0 | 0x5bf5e0 | 2 | 1 |
| 3 | 0x5bf5e4 | 0x5bf5e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf59c\n0x5bf5a3"]
    BB1["Block 1\n0x5bf5a4\n0x5bf5af"]
    BB2["Block 2\n0x5bf5b0\n0x5bf5e3"]
    BB3["Block 3\n0x5bf5e4\n0x5bf5e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf59c | 0x5bf5a3 | 2 |
| 1 | 0x5bf5a4 | 0x5bf5af | 3 |
| 2 | 0x5bf5b0 | 0x5bf5e3 | 13 |
| 3 | 0x5bf5e4 | 0x5bf5e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WhoIsTakingControl | int |
| parameter | CamSwitchStyle | typedef Int16 sword |
| parameter | this | CCamera * |
| parameter | TargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeControlNoEntity["TakeControlNoEntity"]
    TakeControlNoEntity_caller["TakeControlNoEntity"]
    TakeControlNoEntity_caller --> TakeControlNoEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeControlNoEntity` | `CCamera` | `0x31b120` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e940` | — | — | DATA | No | Yes |
| `0x31b12c` | CCamera::TakeControlNoEntity | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e58` | — | — | INDIRECTION | No | Yes |
| `0x8cda58` | — | — | DATA | No | Yes |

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
