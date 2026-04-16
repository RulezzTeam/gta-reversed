# Function: `CTaskSimpleSwim`

> **Qualified Name:** `CTaskSimpleSwim::CTaskSimpleSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x755f5c` |
| **Signature** | `void CTaskSimpleSwim(CTaskSimpleSwim * this, CVector * pTargetPos, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x755f5c` .. `0x755fef` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1634
DWARF DIE: 103adf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleSwim(CTaskSimpleSwim * this, CVector * pTargetPos, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x755f5c
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void CTaskSimpleSwim(CTaskSimpleSwim * this, CVector * pTargetPos, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1634
   DWARF DIE: 103adf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleSwim(CTaskSimpleSwim * this, CVector * pTargetPos, CPed
   * pTargetPed) */

void __thiscall
CTaskSimpleSwim::CTaskSimpleSwim(CTaskSimpleSwim *this,CVector *pTargetPos,CPed *pTargetPed)

{
  RwReal RVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->m_vecTargetPos).super_RwV3d.y = 0.0;
  (this->m_vecTargetPos).super_RwV3d.z = 0.0;
  this->m_fControlSpeed = -1.0;
  (this->m_vecTargetPos).super_RwV3d.x = 0.0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleSwim_0093ad18;
  this->m_pTargetPed = pTargetPed;
  this->m_fStopTimer = 0.0;
  this->m_nSwimTimer = 0;
  this->m_fPitchTorso = 0.0;
  this->m_fRollTorso = 0.0;
  this->m_fDiveAngle = 0.0;
  this->m_fRollAngle = 0.0;
  this->m_pClimbEnt = (CEntity *)0x0;
  this->m_fDiveSurfaceSpeed = 0.0;
  this->m_nLastParticleTime = 0;
  this->m_bAddedIdleAnim = false;
  this->m_bAnimsReferenced = false;
  this->m_nSwimState = 0;
  this->m_nSwimAnim = ANIM_STD_NUM;
  if (pTargetPos != (CVector *)0x0) {
    (this->m_vecTargetPos).super_RwV3d.z = (pTargetPos->super_RwV3d).z;
    RVar1 = (pTargetPos->super_RwV3d).y;
    (this->m_vecTargetPos).super_RwV3d.x = (pTargetPos->super_RwV3d).x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar1;
  }
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
  }
  this->m_pFxSys = (FxSystem_c *)0x0;
  this->m_playedDiveSplash = '\0';
  this->fDistanceOffset = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755f78` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000234, 8)` | Direct function call |
| 1 | `0x755f78` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x755f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x755f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 4 | `0x755f90` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x755f90` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x755f90` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x755f90` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x755f90` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x755f90` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x755f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x755f90` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x755f90` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x755f90` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x755f90` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x755f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x755f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 17 | `0x755f9c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x93ad18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x755f9c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x755f9c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x755f9c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x755f9c` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 22 | `0x755fa4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 23 | `0x755fa4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x755fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x755fa8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x755fa8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x755fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x755fac` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x755fac` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x755fac` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x755fac` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x755fac` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x755fac` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x755fac` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x755fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x755fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x755fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4)` | Store value to memory address |
| 44 | `0x755fb0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x755fb0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x755fb0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x755fb0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x755fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x755fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 2)` | Store value to memory address |
| 50 | `0x755fb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x755fb4` | **CBRANCH** | `` | `(ram, 0x755fc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x755fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x755fb8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x755fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x755fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x755fbc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x755fbc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x755fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x755fc0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x755fc0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x755fc0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x755fc0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x755fc0` | **LOAD** | `(unique, 0x100001fc, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 64 | `0x755fc0` | **LOAD** | `(unique, 0x10000200, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 65 | `0x755fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100001fc, 4)` | Store value to memory address |
| 66 | `0x755fc4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x755fc4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x755fc4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x755fc4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x755fc4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x755fc4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x755fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000200, 4)` | Store value to memory address |
| 73 | `0x755fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x755fc8` | **CBRANCH** | `` | `(ram, 0x755fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x755fd0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000244, 8), (unique, 0x1000024c, 8)` | Direct function call |
| 76 | `0x755fd0` | **CAST** | `(unique, 0x10000244, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 77 | `0x755fd0` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x755fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x755fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x755fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x755fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x755fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x755fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x755fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000200, 4) | ? | — | 263 | 270 | 7 |
| this | (register, 0x4000, 8) | ? | — | 201 | 271 | 70 |
| pTargetPed | (register, 0x4010, 8) | ? | — | 55 | 273 | 218 |
| pTargetPos | (register, 0x4008, 8) | ? | — | 70 | 260 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |
| pTargetPed | CPed * | 1 |
| pTargetPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 35

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x755f5c | — |
| block_1 | BlockNode | B1 | 0x755fb8 | — |
| block_2 | BlockNode | B2 | 0x755fc8 | — |
| block_3 | BlockNode | B3 | 0x755fcc | — |
| block_4 | BlockNode | B4 | 0x755fd4 | — |
| stmt_0 | StmtNode | call | 0x755f78 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000234, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x755f78 | 1 |
| expr_3 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x755f90 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x755f90 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0xbf800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x755f90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x755f90 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x755f90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x755f90 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x755f90 | 8 |
| expr_17 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x755f90 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x755f90 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x755f90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x755f90 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x755f90 | 13 |
| expr_27 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x755f90 | 14 |
| expr_29 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x755f90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x755f9c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x755f9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x93ad18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x755f9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x755f9c | 19 |
| expr_39 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x755f9c | 20 |
| expr_41 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x755f9c | 21 |
| expr_43 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000034, 8) | — | — |
| stmt_44 | StmtNode | store | 0x755fa4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x755fa4 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | store | 0x755fa8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x755fa8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x755fa8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x755fa8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x755fac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x755fac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x755fac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x755fac | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x755fac | 32 |
| expr_65 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x755fac | 33 |
| expr_67 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x755fac | 34 |
| expr_69 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x755fac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x755fac | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x755fac | 37 |
| expr_75 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | store | 0x755fac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x755fac | 39 |
| expr_79 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x755fac | 40 |
| expr_81 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | store | 0x755fac | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x755fb0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x755fb0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x755fb0 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x755fb0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x755fb0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x755fb0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_96 | StmtNode | store | 0x755fb0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x755fb0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x755fb4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x755fb4 | 51 |
| expr_103 | ExprNode | None (ram, 0x755fc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x755fb8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x755fb8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x755fb8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x755fbc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x755fbc | 56 |
| expr_113 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x755fbc | 57 |
| expr_115 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x755fbc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x755fc0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x755fc0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x755fc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x755fc0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x755fc0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001fc, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x755fc0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000200, 4) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x755fc4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100001fc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x755fc4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x755fc4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x755fc4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x755fc4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x755fc4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x755fc4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | store | 0x755fc4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x755fc8 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x755fc8 | 74 |
| expr_149 | ExprNode | None (ram, 0x755fd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x755fd0 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000244, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x755fd0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000244, 8) (register, 0x4010, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x755fd0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | store | 0x755fd4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x755fd4 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_160 | StmtNode | store | 0x755fd8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x755fd8 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_164 | StmtNode | store | 0x755fdc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x755fdc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_168 | StmtNode | return | 0x755fec | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x755f78 | (ram, 0x32b7f0, 8)((unique, 0x10000234, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000234, 8) | inferred |
| 1 | 0x755f78 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x755f90 | *((unique, 0x10000144, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | exact |
| 3 | 0x755f90 | *((unique, 0x10000164, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0xbf800000, 4) | exact |
| 4 | 0x755f90 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x755f90 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 6 | 0x755f90 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 7 | 0x755f90 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x755f90 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x755f90 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 10 | 0x755f90 | *((unique, 0x1000015c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4) | exact |
| 11 | 0x755f90 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x755f90 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x755f90 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x755f90 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 15 | 0x755f90 | *((unique, 0x1000017c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | exact |
| 16 | 0x755f9c | *((unique, 0x10000124, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000023c, 8) | exact |
| 17 | 0x755f9c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x93ad18, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x93ad18, 8) | inferred |
| 18 | 0x755f9c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x755f9c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 20 | 0x755f9c | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 21 | 0x755f9c | (unique, 0x1000023c, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000034, 8) | inferred |
| 22 | 0x755fa4 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 23 | 0x755fa4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x755fa8 | *((unique, 0x10000184, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | exact |
| 25 | 0x755fa8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 26 | 0x755fa8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 27 | 0x755fa8 | *((unique, 0x1000018c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4) | exact |
| 28 | 0x755fac | *((unique, 0x10000194, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | exact |
| 29 | 0x755fac | *((unique, 0x100001a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | exact |
| 30 | 0x755fac | *((unique, 0x1000002a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 8) | exact |
| 31 | 0x755fac | *((unique, 0x100001b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4) | exact |
| 32 | 0x755fac | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 33 | 0x755fac | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x755fac | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x755fac | *((unique, 0x1000019c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 4) | exact |
| 36 | 0x755fac | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x755fac | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 38 | 0x755fac | *((unique, 0x100001ac, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4) | exact |
| 39 | 0x755fac | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x755fac | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 41 | 0x755fac | *((unique, 0x100001bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4) | exact |
| 42 | 0x755fb0 | *((unique, 0x100001c4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1) | exact |
| 43 | 0x755fb0 | *((unique, 0x73e00, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | exact |
| 44 | 0x755fb0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 45 | 0x755fb0 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x755fb0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 47 | 0x755fb0 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 48 | 0x755fb0 | *((unique, 0x100001cc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 1) | exact |
| 49 | 0x755fb0 | *((unique, 0x100001d4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 2) | exact |
| 50 | 0x755fb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x755fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x755fc8, 1) |  | (ram, 0x755fc8, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x755fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x755fb8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x755fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 55 | 0x755fbc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x755fbc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 57 | 0x755fbc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 58 | 0x755fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 59 | 0x755fc0 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x755fc0 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 61 | 0x755fc0 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x755fc0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 63 | 0x755fc0 | (unique, 0x100001fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fc, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 64 | 0x755fc0 | (unique, 0x10000200, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000200, 4) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 65 | 0x755fc4 | *((unique, 0x10000214, 8)) = (unique, 0x100001fc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100001fc, 4) | exact |
| 66 | 0x755fc4 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x755fc4 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 68 | 0x755fc4 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x755fc4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 70 | 0x755fc4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 71 | 0x755fc4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 72 | 0x755fc4 | *((unique, 0x1000022c, 8)) = (unique, 0x10000200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000200, 4) | exact |
| 73 | 0x755fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x755fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x755fd4, 1) |  | (ram, 0x755fd4, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x755fd0 | (ram, 0x325aa0, 8)((unique, 0x10000244, 8), (unique, 0x1000024c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000244, 8), (unique, 0x1000024c, 8) | inferred |
| 76 | 0x755fd0 | (unique, 0x10000244, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000244, 8) | (register, 0x4010, 8) | inferred |
| 77 | 0x755fd0 | (unique, 0x1000024c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x755fd4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 79 | 0x755fd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 80 | 0x755fd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x755fd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 82 | 0x755fdc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 83 | 0x755fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 84 | 0x755fec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x755f5c\n0x755fb4"]
    BB1["Block 1\n0x755fb8\n0x755fc4"]
    BB2["Block 2\n0x755fc8\n0x755fc8"]
    BB3["Block 3\n0x755fcc\n0x755fd0"]
    BB4["Block 4\n0x755fd4\n0x755fec"]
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
| 0 | 0x755f5c | 0x755fb4 | 0 | 2 |
| 1 | 0x755fb8 | 0x755fc4 | 1 | 1 |
| 2 | 0x755fc8 | 0x755fc8 | 2 | 2 |
| 3 | 0x755fcc | 0x755fd0 | 1 | 1 |
| 4 | 0x755fd4 | 0x755fec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x755f5c\n0x755fb7"]
    BB1["Block 1\n0x755fb8\n0x755fc7"]
    BB2["Block 2\n0x755fc8\n0x755fcb"]
    BB3["Block 3\n0x755fcc\n0x755fd3"]
    BB4["Block 4\n0x755fd4\n0x755fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x755f5c | 0x755fb7 | 23 |
| 1 | 0x755fb8 | 0x755fc7 | 4 |
| 2 | 0x755fc8 | 0x755fcb | 1 |
| 3 | 0x755fcc | 0x755fd3 | 2 |
| 4 | 0x755fd4 | 0x755fef | 7 |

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
| parameter | this | CTaskSimpleSwim * |
| parameter | pTargetPed | CPed * |
| parameter | pTargetPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSwim["CTaskSimpleSwim"]
    CTaskSimpleSwim_caller["CTaskSimpleSwim"]
    CTaskSimpleSwim_caller --> CTaskSimpleSwim
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleSwim -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleSwim -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x320c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x755f78` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x755fd0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416e8` | — | — | DATA | No | Yes |
| `0x320c7c` | CTaskSimpleSwim::CTaskSimpleSwim | CTaskSimpleSwim | COMPUTED_CALL | Yes | Yes |
| `0x883c28` | — | — | INDIRECTION | No | Yes |
| `0x8ff208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSwim::CTaskSimpleSwim | CTaskSimpleSwim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
