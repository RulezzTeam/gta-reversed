# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexOnFire::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6444` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexOnFire * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6f6444` .. `0x6f6507` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4786
DWARF DIE: ee0f39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexOnFire * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6444
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: CTask * CreateSubTask(CTaskComplexOnFire * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexOnFire * | CTaskComplexOnFire
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4786
   DWARF DIE: ee0f39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexOnFire * this, int iSubTaskType) */

CTask * __thiscall CTaskComplexOnFire::CreateSubTask(CTaskComplexOnFire *this,int iSubTaskType)

{
  int iVar1;
  CTaskComplexSmartFleeEntity *this_00;
  CPlayerPed *pFleeEntity;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xd9) {
    this_00 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskComplexDie(CTaskComplexDie * this, eWeaponType
                       eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta,
                       float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int
                       iFallToDeathDir, bool bFallToDeathOverRailing) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    iVar1 = this_00->m_iFleeTime;
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexDie_009347c0;
    (this_00->m_vFleePos).super_RwV3d.z = 0.0;
    this_00->m_pFleeEntity = (CEntity *)0x0;
    (this_00->m_vFleePos).super_RwV3d.x = 2.10195e-44;
    (this_00->m_vFleePos).super_RwV3d.y = 4.0;
    *(byte *)&this_00->m_iFleeTime = (byte)iVar1 & 0xf8;
    this_00->m_fSafeDistance = 0.0;
  }
  else if (iSubTaskType == 0x38f) {
    this_00 = CTask::operator_new(0x50);
    pFleeEntity = FindPlayerPed(-1);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (this_00,(CEntity *)pFleeEntity,false,1000.0,100000,1000,1.0);
  }
  else {
    this_00 = (CTaskComplexSmartFleeEntity *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd9, 4)` | Integer equality comparison (==) |
| 1 | `0x6f6454` | **CBRANCH** | `` | `(ram, 0x6f64b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f6458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| 3 | `0x6f645c` | **CBRANCH** | `` | `(ram, 0x6f64f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f6464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 5 | `0x6f6470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x6f64a8` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100000f9, 8), (...` | Direct function call |
| 7 | `0x6f64a8` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x6f64ac` | **BRANCH** | `` | `(ram, 0x6f64f8, 1)` | Unconditional jump to target address |
| 9 | `0x6f64b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 10 | `0x6f64bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 11 | `0x6f64bc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f64c8` | **LOAD** | `(unique, 0x100000ad, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6f64c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f64c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x6f64d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 16 | `0x6f64d8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x9347c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f64d8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f64d8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f64d8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f64d8` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 21 | `0x6f64dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 22 | `0x6f64e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x6f64e0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f64e0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f64e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f64e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x6f64e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0xf, 4)` | Store value to memory address |
| 28 | `0x6f64e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f64e4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f64e4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f64e4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f64e4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f64e4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f64e4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f64e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 36 | `0x6f64e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 37 | `0x6f64e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f64e8` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 39 | `0x6f64ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x6f64ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f64f0` | **BRANCH** | `` | `(ram, 0x6f64f8, 1)` | Unconditional jump to target address |
| 42 | `0x6f64f4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6f64f8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6f64fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 45 | `0x6f6504` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000101, 8)` | Return from current function |
| 46 | `0x6f6504` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 32 | 11 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 45 | 405 | 360 |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 286 | 245 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 402 | 306 |
| this_00 | (register, 0x4098, 8) | ? | — | 85 | 286 | 201 |
| this_00 | (register, 0x4098, 8) | ? | — | 91 | 286 | 195 |
| iVar1 | (unique, 0x100000ad, 4) | ? | — | 104 | 394 | 290 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexOnFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f64f8 | COPY@0x6f64fc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6444 | — |
| block_1 | BlockNode | B1 | 0x6f64b0 | — |
| block_2 | BlockNode | B2 | 0x6f6458 | — |
| block_3 | BlockNode | B3 | 0x6f64f4 | — |
| block_4 | BlockNode | B4 | 0x6f6460 | — |
| block_5 | BlockNode | B5 | 0x6f64f8 | — |
| stmt_0 | StmtNode | assignment | 0x6f6450 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd9, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f6454 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f64b0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6458 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38f, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f645c | 3 |
| expr_7 | ExprNode | None (ram, 0x6f64f4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f6464 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6f6470 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6f64a8 | 6 |
| expr_13 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100000f9, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x6f64a8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6f64ac | 8 |
| expr_17 | ExprNode | None (ram, 0x6f64f8, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6f64b4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6f64bc | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f64bc | 11 |
| expr_23 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6f64c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ad, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f64c8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f64c8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000ad, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6f64d8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f64d8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x9347c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f64d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f64d8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f64d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f64d8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000035, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f64dc | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6f64e0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f64e0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f64e0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f64e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6f64e4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f64e4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0xf, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f64e4 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f64e4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f64e4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f64e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f64e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f64e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f64e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f64e4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x40800000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6f64e8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x24300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f64e8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f64e8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6f64ec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f64ec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6f64f0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6f64f8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f64f4 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f64f8 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x6f64fc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6f6504 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (unique, 0x10000101, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f6504 | 46 |
| expr_93 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6450 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd9, 4) | inferred |
| 1 | 0x6f6454 | if ((register, 0x108, 1)) goto (ram, 0x6f64b0, 1) |  | (ram, 0x6f64b0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f6458 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38f, 4) | inferred |
| 3 | 0x6f645c | if ((register, 0x108, 1)) goto (ram, 0x6f64f4, 1) |  | (ram, 0x6f64f4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f6464 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 5 | 0x6f6470 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x6f64a8 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x100000f9, 8), (const, 0x0, 1), (const, 0x447a0000, 4), (const, 0x186a0, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100000f9, 8),... | inferred |
| 7 | 0x6f64a8 | (unique, 0x100000f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6f64ac | branch((ram, 0x6f64f8, 1)) |  | (ram, 0x6f64f8, 1) | inferred |
| 9 | 0x6f64b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 10 | 0x6f64bc | (ram, 0x329ba0, 8)((unique, 0x100000e1, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000e1, 8) | inferred |
| 11 | 0x6f64bc | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x6f64c8 | (unique, 0x100000ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ad, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6f64c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x6f64c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000ad, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000ad, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6f64d8 | *((unique, 0x1000009d, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100000e9, 8) | exact |
| 16 | 0x6f64d8 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x9347c0, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x9347c0, 8) | inferred |
| 17 | 0x6f64d8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f64d8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f64d8 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f64d8 | (unique, 0x100000e9, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000035, 8) | inferred |
| 21 | 0x6f64dc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 22 | 0x6f64e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x6f64e0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6f64e0 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f64e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f64e4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 27 | 0x6f64e4 | *((unique, 0x100000c1, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0xf, 4) | exact |
| 28 | 0x6f64e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6f64e4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6f64e4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f64e4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f64e4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6f64e4 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f64e4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x4, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6f64e4 | *((unique, 0x100000d9, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x40800000, 4) | exact |
| 36 | 0x6f64e8 | *((unique, 0x100000f1, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x24300, 1) | exact |
| 37 | 0x6f64e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x6f64e8 | (unique, 0x100000f1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000f1, 8) | (unique, 0xbc00, 8) | inferred |
| 39 | 0x6f64ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x6f64ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6f64f0 | branch((ram, 0x6f64f8, 1)) |  | (ram, 0x6f64f8, 1) | inferred |
| 42 | 0x6f64f4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6f64f8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x6f64fc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 45 | 0x6f6504 | return (unique, 0x10000101, 8) |  | (const, 0x0, 8), (unique, 0x10000101, 8) | inferred |
| 46 | 0x6f6504 | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6444\n0x6f6454"]
    BB1["Block 1\n0x6f64b0\n0x6f64f0"]
    BB2["Block 2\n0x6f6458\n0x6f645c"]
    BB3["Block 3\n0x6f64f4\n0x6f64f4"]
    BB4["Block 4\n0x6f6460\n0x6f64ac"]
    BB5["Block 5\n0x6f64f8\n0x6f6504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6444 | 0x6f6454 | 0 | 2 |
| 1 | 0x6f64b0 | 0x6f64f0 | 1 | 1 |
| 2 | 0x6f6458 | 0x6f645c | 1 | 2 |
| 3 | 0x6f64f4 | 0x6f64f4 | 1 | 1 |
| 4 | 0x6f6460 | 0x6f64ac | 1 | 1 |
| 5 | 0x6f64f8 | 0x6f6504 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6444\n0x6f6457"]
    BB1["Block 1\n0x6f6458\n0x6f645f"]
    BB2["Block 2\n0x6f6460\n0x6f64af"]
    BB3["Block 3\n0x6f64b0\n0x6f64f3"]
    BB4["Block 4\n0x6f64f4\n0x6f64f7"]
    BB5["Block 5\n0x6f64f8\n0x6f6507"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6444 | 0x6f6457 | 5 |
| 1 | 0x6f6458 | 0x6f645f | 2 |
| 2 | 0x6f6460 | 0x6f64af | 20 |
| 3 | 0x6f64b0 | 0x6f64f3 | 17 |
| 4 | 0x6f64f4 | 0x6f64f7 | 1 |
| 5 | 0x6f64f8 | 0x6f6507 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000101 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateSubTask -->|"call"| FindPlayerPed_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    CreateSubTask -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f6464` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f6470` | No | Yes | FindPlayerPed |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x6f64a8` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x6f64b4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f64bc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fc78` | — | — | INDIRECTION | No | Yes |
| `0x8eecb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
