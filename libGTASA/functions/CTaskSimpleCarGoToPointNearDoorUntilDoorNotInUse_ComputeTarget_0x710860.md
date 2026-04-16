# Function: `ComputeTarget`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ComputeTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710860` |
| **Signature** | `void ComputeTarget(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CVector * vTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x710860` .. `0x7108db` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2506
DWARF DIE: f22c6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeTarget(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CVector * vTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710860
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: void ComputeTarget(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CVector * vTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2506
   DWARF DIE: f22c6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeTarget(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *
   this, CVector * vTarget) */

void __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ComputeTarget
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this,CVector *vTarget)

{
  CSimpleTransform *pCVar1;
  CVehicle *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  
                    /* Unresolved local var: CVector vPosToOpenDoor@[???]
                       Unresolved local var: CVector vVehiclePos@[???]
                       Unresolved local var: CVector vDir@[???] */
  CVar7 = CCarEnterExit::GetPositionToOpenCarDoor
                    (this->m_pTaskWaitForDoor->m_pTargetVehicle,
                     this->m_pTaskWaitForDoor->m_iTargetDoor);
  pCVar2 = this->m_pTaskWaitForDoor->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar4 = (pCVar1->m_translate).super_RwV3d.x;
  fVar5 = (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  (vTarget->super_RwV3d).x = fVar4 + (CVar7.super_RwV3d.x - fVar4) * 2.0;
  (vTarget->super_RwV3d).y = fVar5 + (CVar7.super_RwV3d.y - fVar5) * 2.0;
  (vTarget->super_RwV3d).z = fVar6 + (CVar7.super_RwV3d.z - fVar6) * 2.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x710870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x710878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71087c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x71087c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x710884` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x710884` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x710884` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x710884` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x710888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x710888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x710890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x710890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x710894` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x710894` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x710894` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x710894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x710898` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x710898` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x710898` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x710898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71089c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7108a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7108a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7108a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000162, 8), (unique, 0x1000016a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7108a4` | **COPY** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x7108a4` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000172, 8)` | Direct copy/assignment of a value |
| 29 | `0x7108a4` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x7108a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 31 | `0x7108a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x7108a8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7108a8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7108a8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7108a8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7108a8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7108a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7108ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x7108ac` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7108ac` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7108ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7108b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 43 | `0x7108b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 44 | `0x7108b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 45 | `0x7108bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 46 | `0x7108bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x7108c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 48 | `0x7108c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7108c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 50 | `0x7108c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7108c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x7108c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 53 | `0x7108c8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7108c8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7108c8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7108c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7108cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 58 | `0x7108cc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7108cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7108d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 39 | 202 | 163 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 41 | 204 | 163 |
| vTarget | (register, 0x4008, 8) | ? | — | 210 | 213 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 136 | 208 | 72 |
| pCVar1 | (unique, 0x10000162, 8) | ? | — | 136 | 236 | 100 |
| pCVar1 | (unique, 0x1000016a, 8) | ? | — | 136 | 237 | 101 |
| this | (register, 0x4000, 8) | ? | — | 195 | 198 | 3 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 83 | 108 | 25 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 30 | 135 | 105 |
| fVar4 | (register, 0x5060, 4) | ? | — | 71 | 104 | 33 |
| fVar5 | (register, 0x5080, 4) | ? | — | 77 | 106 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7108a4 | PTRSUB@0x7108a8, PTRSUB@0x7108a8, PTRSUB@0x7108ac |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710860 | — |
| block_1 | BlockNode | B1 | 0x7108a4 | — |
| block_2 | BlockNode | B2 | 0x7108a4 | — |
| stmt_0 | StmtNode | load | 0x710870 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710870 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x710878 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710878 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x71087c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71087c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x710884 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_14 | StmtNode | assignment | 0x710884 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x710884 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x710884 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x710888 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710888 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x710890 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710890 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x710894 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x710894 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x710894 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x710894 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x710894 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x710898 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x710898 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x710898 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x710898 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71089c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7108a0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7108a4 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7108a4 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7108a4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7108a4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000172, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7108a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000172, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7108a8 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7108a8 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7108a8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7108a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7108a8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7108a8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7108a8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7108a8 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7108ac | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7108ac | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7108ac | 40 |
| expr_81 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7108ac | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7108b0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7108b4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7108b8 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7108bc | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7108bc | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7108c0 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7108c0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7108c4 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7108c4 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x7108c8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x7108c8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7108c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7108c8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7108c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7108c8 | 56 |
| expr_113 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7108cc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7108cc | 58 |
| expr_117 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7108cc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | return | 0x7108d8 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x710870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x710878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x710878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 4 | 0x71087c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x71087c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 6 | 0x710884 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x710884 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 8 | 0x710884 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x710884 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x710888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x710888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x710890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x710890 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x710894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x710894 | (unique, 0x10000042, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x710894 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 17 | 0x710894 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 18 | 0x710894 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x18, 8) | inferred |
| 19 | 0x710898 | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x710898 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x710898 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 22 | 0x710898 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x71089c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 24 | 0x7108a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7108a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7108a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000162, 8), (unique, 0x1000016a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | inferred |
| 27 | 0x7108a4 | (unique, 0x10000162, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x7108a4 | (unique, 0x1000016a, 8) = copy((unique, 0x10000172, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000172, 8) | inferred |
| 29 | 0x7108a4 | (unique, 0x10000172, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000172, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x7108a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 31 | 0x7108a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x7108a8 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7108a8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7108a8 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7108a8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7108a8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7108a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7108ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x7108ac | (unique, 0x10000082, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7108ac | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7108ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7108b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x7108b4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x7108b8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x7108bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 46 | 0x7108bc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x7108c0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 48 | 0x7108c0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7108c4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 50 | 0x7108c4 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7108c8 | *((unique, 0x10000102, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5000, 4) | exact |
| 52 | 0x7108c8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 53 | 0x7108c8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7108c8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7108c8 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7108c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7108cc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 58 | 0x7108cc | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7108cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7108d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x710860\n0x7108a4"]
    BB1["Block 1\n0x7108a4\n0x7108a4"]
    BB2["Block 2\n0x7108a4\n0x7108d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710860 | 0x7108a4 | 0 | 2 |
| 1 | 0x7108a4 | 0x7108a4 | 1 | 1 |
| 2 | 0x7108a4 | 0x7108d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x710860\n0x7108db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710860 | 0x7108db | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeTarget["ComputeTarget"]
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ComputeTarget -->|"call"| GetPositionToOpenCarDoor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x710884` | No | Yes | GetPositionToOpenCarDoor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881150` | — | — | INDIRECTION | No | Yes |
| `0x8f4030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ComputeTarget | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

```mermaid
classDiagram
    class CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse {
        CTaskSimple super_CTaskSimple
        CTaskSimpleGoToPoint * m_pTaskGoToPoint
        CTaskSimpleCarWaitForDoorNotToBeInUse * m_pTaskWaitForDoor
        CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual Clone()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937098`
