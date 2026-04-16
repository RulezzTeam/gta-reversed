# Function: `GetPositionToOpenCarDoor`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::GetPositionToOpenCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71aa50` |
| **Signature** | `CVector GetPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x71aa50` .. `0x71ab07` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:2810
DWARF DIE: f43bc5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71aa50
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: CVector GetPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: GetLocalPositionToOpenCarDoor @ 0x71ab08 | CTaskUtilityLineUpPedWithCar
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:2810
   DWARF DIE: f43bc5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this,
   CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim) */

CVector __thiscall
CTaskUtilityLineUpPedWithCar::GetPositionToOpenCarDoor
          (CTaskUtilityLineUpPedWithCar *this,CVehicle *pVehicle,float XBlend,
          CAnimBlendAssociation *pAnim)

{
  CSimpleTransform *pCVar1;
  RwV3d RVar2;
  CMatrix *pCVar3;
  CVector CVar4;
  CMatrix CStack_90;
  CVector local_40;
  
                    /* Unresolved local var: CMatrix Matrix@[???]
                       Unresolved local var: CVector vecPositionToRunAnim@[???]
                       Unresolved local var: CVector vecPositionOfCar@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CMatrix::CMatrix(&CStack_90,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  CVar4 = GetLocalPositionToOpenCarDoor(this,pVehicle,XBlend,pAnim);
  local_40.super_RwV3d.z = CVar4.super_RwV3d.z;
  local_40.super_RwV3d.y = CVar4.super_RwV3d.y;
  local_40.super_RwV3d.x = CVar4.super_RwV3d.x;
  CVar4 = Multiply3x3(&CStack_90,&local_40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_40.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + CVar4.super_RwV3d.x;
  local_40.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + CVar4.super_RwV3d.y;
  local_40.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + CVar4.super_RwV3d.z;
  CMatrix::~CMatrix(&CStack_90);
  RVar2.y = local_40.super_RwV3d.y;
  RVar2.x = local_40.super_RwV3d.x;
  RVar2.z = local_40.super_RwV3d.z;
  return (CVector)RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71aa50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71aa50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71aa50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71aa6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x71aa6c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71aa6c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71aa6c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71aa6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71aa80` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x71aa94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x71ab08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 10 | `0x71aa94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x71aa94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x71aa94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x71aa9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71aaa8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x71aaa8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x71aaa8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x71aaa8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x71aaa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x71aaa8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x71aaa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x71aab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x71aab0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71aab0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71aab0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71aab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71aab4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71aab4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71aab4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71aab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71aabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71aac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x71aac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x71aac4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001bd, 8), (unique, 0x100001c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x71aac4` | **COPY** | `(unique, 0x100001bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x71aac4` | **COPY** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001cd, 8)` | Direct copy/assignment of a value |
| 36 | `0x71aac4` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x71aac8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 38 | `0x71aac8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x71aac8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71aac8` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71aac8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71aac8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71aac8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71aac8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71aacc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x71aacc` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71aacc` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71aacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71aad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 50 | `0x71aad4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 51 | `0x71aad8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 52 | `0x71aae4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 53 | `0x71aae4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x71aae4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x71aae4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x71aaec` | **PIECE** | `(unique, 0x10000070, 8)` | `(unique, 0x10000074, 4), (unique, 0x10000070, 4)` | Concatenate two values into a larger one |
| 57 | `0x71aaec` | **PIECE** | `(unique, 0x10000070, 12)` | `(unique, 0x10000078, 4), (unique, 0x10000070, 8)` | Concatenate two values into a larger one |
| 58 | `0x71aaec` | **COPY** | `(unique, 0x10000078, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 59 | `0x71aaec` | **COPY** | `(unique, 0x10000074, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 60 | `0x71aaec` | **COPY** | `(unique, 0x10000070, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 61 | `0x71ab04` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d5, 12)` | Return from current function |
| 62 | `0x71ab04` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000070, 12)` | Direct copy/assignment of a value |
| 63 | `0x71ab04` | **CAST** | `(unique, 0x100001d5, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| XBlend | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 42 | 469 | 427 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 42 | 184 | 142 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 52 | 188 | 136 |
| local_40 | (register, 0x5000, 4) | ? | — | 104 | 424 | 320 |
| local_40 | (register, 0x5000, 4) | ? | — | 184 | 423 | 239 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 423 | 423 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 424 | 502 | 78 |
| pAnim | (register, 0x4010, 8) | ? | — | 42 | 42 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 199 | 475 | 276 |
| pCVar1 | (unique, 0x100001bd, 8) | ? | — | 199 | 503 | 304 |
| pCVar1 | (unique, 0x100001c5, 8) | ? | — | 199 | 504 | 305 |
| this | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 56 | 471 | 415 |
| RVar2 | (unique, 0x10000070, 12) | ? | — | 189 | 420 | 231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| XBlend | float | 1 |
| pVehicle | CVehicle * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |
| this | CTaskUtilityLineUpPedWithCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x71aac4 | PTRSUB@0x71aac8, PTRSUB@0x71aac8, PTRSUB@0x71aacc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71aa50 | — |
| block_1 | BlockNode | B1 | 0x71aac4 | — |
| block_2 | BlockNode | B2 | 0x71aac4 | — |
| stmt_0 | StmtNode | assignment | 0x71aa50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71aa50 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71aa50 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71aa6c | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71aa6c | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71aa6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71aa6c | 6 |
| expr_13 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71aa6c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015d, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x71aa80 | 8 |
| expr_17 | ExprNode | None (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71aa94 | 9 |
| expr_19 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x71ab08, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x71aa94 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71aa94 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71aa94 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71aa9c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x71aaa8 | 14 |
| expr_29 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x8, 8), (register, 0x4008... | — | — |
| stmt_30 | StmtNode | assignment | 0x71aaa8 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x71aaa8 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x71aaa8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x71aaa8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71aaa8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71aaa8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | load | 0x71aab0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71aab0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71aab0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71aab0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71aab0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71aab4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71aab4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71aab4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71aab4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71aabc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71aac0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x71aac4 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x71aac4 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71aac4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71aac4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71aac4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x71aac8 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_76 | StmtNode | load | 0x71aac8 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71aac8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71aac8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71aac8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71aac8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71aac8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71aac8 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013d, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x71aacc | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71aacc | 46 |
| expr_93 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71aacc | 47 |
| expr_95 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71aacc | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71aad0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71aad4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71aad8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | call | 0x71aae4 | 52 |
| expr_105 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71aae4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71aae4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x71aae4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71aaec | 56 |
| expr_113 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000074, 4), (unique, 0x10000070, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x71aaec | 57 |
| expr_115 | ExprNode | (unique, 0x10000070, 12) (unique, 0x10000078, 4), (unique, 0x10000070, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71aaec | 58 |
| expr_117 | ExprNode | (unique, 0x10000078, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71aaec | 59 |
| expr_119 | ExprNode | (unique, 0x10000074, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71aaec | 60 |
| expr_121 | ExprNode | (unique, 0x10000070, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_122 | StmtNode | return | 0x71ab04 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x100001d5, 12) | — | — |
| stmt_124 | StmtNode | assignment | 0x71ab04 | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000070, 12) | — | — |
| stmt_126 | StmtNode | assignment | 0x71ab04 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d5, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71aa50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x71aa50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x71aa50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x71aa6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x71aa6c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71aa6c | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71aa6c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71aa6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015d, 8), (const, 0x18, 8) | inferred |
| 8 | 0x71aa80 | (ram, 0x320cc0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x71aa94 | (VARIABLE, 0x0, 12) = (ram, 0x71ab08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x71ab08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x71aa94 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 11 | 0x71aa94 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 12 | 0x71aa94 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 13 | 0x71aa9c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 14 | 0x71aaa8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x71aaa8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 16 | 0x71aaa8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 17 | 0x71aaa8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 18 | 0x71aaa8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x34, 4) | inferred |
| 19 | 0x71aaa8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x34, 4) | inferred |
| 20 | 0x71aaa8 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x34, 4) | inferred |
| 21 | 0x71aab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x71aab0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71aab0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71aab0 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71aab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 26 | 0x71aab4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71aab4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71aab4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71aab4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 30 | 0x71aabc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 31 | 0x71aac0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71aac4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x71aac4 | (unique, 0x3b500, 8) = phi((unique, 0x100001bd, 8), (unique, 0x100001c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | inferred |
| 34 | 0x71aac4 | (unique, 0x100001bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001bd, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x71aac4 | (unique, 0x100001c5, 8) = copy((unique, 0x100001cd, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001cd, 8) | inferred |
| 36 | 0x71aac4 | (unique, 0x100001cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x71aac8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 38 | 0x71aac8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x71aac8 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x71aac8 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71aac8 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71aac8 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71aac8 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71aac8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8) | inferred |
| 45 | 0x71aacc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x71aacc | (unique, 0x100000f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71aacc | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71aacc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 49 | 0x71aad0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x71aad4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x71aad8 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x71aae4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 53 | 0x71aae4 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 54 | 0x71aae4 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x7e, 4) | inferred |
| 55 | 0x71aae4 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x7e, 4) | inferred |
| 56 | 0x71aaec | (unique, 0x10000070, 8) = piece((unique, 0x10000074, 4), (unique, 0x10000070, 4)) | (unique, 0x10000070, 8) | (unique, 0x10000074, 4), (unique, 0x10000070, 4) | inferred |
| 57 | 0x71aaec | (unique, 0x10000070, 12) = piece((unique, 0x10000078, 4), (unique, 0x10000070, 8)) | (unique, 0x10000070, 12) | (unique, 0x10000078, 4), (unique, 0x10000070, 8) | inferred |
| 58 | 0x71aaec | (unique, 0x10000078, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000078, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 59 | 0x71aaec | (unique, 0x10000074, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000074, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 60 | 0x71aaec | (unique, 0x10000070, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000070, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 61 | 0x71ab04 | return (unique, 0x100001d5, 12) |  | (const, 0x0, 8), (unique, 0x100001d5, 12) | inferred |
| 62 | 0x71ab04 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000070, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000070, 12) | inferred |
| 63 | 0x71ab04 | (unique, 0x100001d5, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001d5, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71aa50\n0x71aac4"]
    BB1["Block 1\n0x71aac4\n0x71aac4"]
    BB2["Block 2\n0x71aac4\n0x71ab04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71aa50 | 0x71aac4 | 0 | 2 |
| 1 | 0x71aac4 | 0x71aac4 | 1 | 1 |
| 2 | 0x71aac4 | 0x71ab04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71aa50\n0x71ab07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71aa50 | 0x71ab07 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | XBlend | float |
| parameter | pVehicle | CVehicle * |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | this | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x71ab08, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d5 |

## Call Graph

```mermaid
flowchart LR
    GetPositionToOpenCarDoor["GetPositionToOpenCarDoor"]
    CMatrix_callee["CMatrix"]
    GetPositionToOpenCarDoor -->|"call"| CMatrix_callee
    GetLocalPositionToOpenCarDoor_callee["GetLocalPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor -->|"call"| GetLocalPositionToOpenCarDoor_callee
    Multiply3x3_callee["Multiply3x3"]
    GetPositionToOpenCarDoor -->|"call"| Multiply3x3_callee
    _CMatrix_callee["~CMatrix"]
    GetPositionToOpenCarDoor -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x71aa80` | No | Yes | CMatrix |
| `GetLocalPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71ab08` | `0x71aa94` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x71aaa8` | No | Yes | Multiply3x3 |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x71aae4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8818a0` | — | — | INDIRECTION | No | Yes |
| `0x8f5d90` | — | — | DATA | No | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

