# Function: `CreateTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskComplexEnterCar::CreateTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffb84` |
| **Signature** | `void CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6ffb84` .. `0x6ffc17` |

## Function Metadata

**Comment:**

TaskCar.cpp:3581
DWARF DIE: eff97d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ffb84
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3581
   DWARF DIE: eff97d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar * this,
   CPed * pPed) */

void __thiscall
CTaskComplexEnterCar::CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CTaskUtilityLineUpPedWithCar *this_00;
  CMatrix *pCVar2;
  CVector CVar3;
  CVector local_30;
  
                    /* Unresolved local var: int iBlendTime@[???]
                       Unresolved local var: CVector vInitialBlendVector@[???] */
  CVar3 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_30.super_RwV3d.x = CVar3.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  local_30.super_RwV3d.y = CVar3.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  local_30.super_RwV3d.z = CVar3.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  this_00 = operator_new(0x1c);
  CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
            (this_00,&local_30,600,0,this->m_iTargetDoor);
  this->m_pTaskUtilityLineUpPedWithCar = this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffb84` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ffb98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6ffb98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ffb9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6ffb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ffba8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 6 | `0x6ffba8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x6ffba8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x6ffba8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x6ffbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ffbac` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ffbac` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ffbac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ffbac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ffbb0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ffbb0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ffbb0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ffbb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ffbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ffbbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6ffbc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ffbc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000013c, 8), (unique, 0x10000144, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6ffbc0` | **COPY** | `(unique, 0x1000013c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x6ffbc0` | **COPY** | `(unique, 0x10000144, 8)` | `(unique, 0x1000014c, 8)` | Direct copy/assignment of a value |
| 24 | `0x6ffbc0` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6ffbc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 26 | `0x6ffbc4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ffbc4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ffbc4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ffbc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 30 | `0x6ffbd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6ffbd0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ffbd0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ffbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ffbd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x6ffbdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6ffbdc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ffbdc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ffbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ffbe0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 40 | `0x6ffbe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 41 | `0x6ffbe8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6ffbe8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6ffbe8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ffbec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6ffbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ffc00` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 47 | `0x6ffc00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6ffc00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6ffc00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6ffc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x6ffc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ffc14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 29 | 146 | 117 |
| local_30 | (register, 0x5000, 4) | ? | — | 69 | 245 | 176 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 245 | 246 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 246 | 246 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 31 | 273 | 242 |
| this | (register, 0x4000, 8) | ? | — | 267 | 280 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 103 | 115 | 12 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 147 | 277 | 130 |
| pCVar1 | (unique, 0x1000013c, 8) | ? | — | 147 | 299 | 152 |
| pCVar1 | (unique, 0x10000144, 8) | ? | — | 147 | 300 | 153 |
| pPed | (register, 0x4008, 8) | ? | — | 269 | 271 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ffbc0 | PTRSUB@0x6ffbc4, PTRSUB@0x6ffbd0, PTRSUB@0x6ffbdc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ffb84 | — |
| block_1 | BlockNode | B1 | 0x6ffbc0 | — |
| block_2 | BlockNode | B2 | 0x6ffbc0 | — |
| stmt_0 | StmtNode | assignment | 0x6ffb84 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ffb98 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ffb98 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ffb9c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ffb9c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6ffba8 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_12 | StmtNode | assignment | 0x6ffba8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ffba8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ffba8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6ffbac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ffbac | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ffbac | 11 |
| expr_23 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ffbac | 12 |
| expr_25 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ffbac | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ffbb0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ffbb0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ffbb0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ffbb0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ffbb8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ffbbc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ffbc0 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ffbc0 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ffbc0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ffbc0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ffbc0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6ffbc4 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ffbc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ffbc4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ffbc4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ffbc8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6ffbd0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ffbd0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ffbd0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ffbd0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ffbd4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6ffbdc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ffbdc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ffbdc | 37 |
| expr_75 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ffbdc | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ffbe0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x6ffbe8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ffbe8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ffbe8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ffbe8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6ffbec | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ffbec | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6ffc00 | 46 |
| expr_93 | ExprNode | None (ram, 0x325940, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x6ffc00 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ffc00 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ffc00 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | store | 0x6ffc04 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ffc04 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6ffc14 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ffb84 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x6ffb98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6ffb98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 3 | 0x6ffb9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6ffb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6ffba8 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 6 | 0x6ffba8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 7 | 0x6ffba8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x6ffba8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 9 | 0x6ffbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ffbac | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ffbac | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ffbac | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ffbac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6ffbb0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ffbb0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ffbb0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ffbb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ffbb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6ffbbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ffbc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6ffbc0 | (unique, 0x3b500, 8) = phi((unique, 0x1000013c, 8), (unique, 0x10000144, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | inferred |
| 22 | 0x6ffbc0 | (unique, 0x1000013c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013c, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x6ffbc0 | (unique, 0x10000144, 8) = copy((unique, 0x1000014c, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000014c, 8) | inferred |
| 24 | 0x6ffbc0 | (unique, 0x1000014c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014c, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6ffbc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 26 | 0x6ffbc4 | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ffbc4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ffbc4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ffbc8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x6ffbd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6ffbd0 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ffbd0 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ffbd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6ffbd4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x6ffbdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6ffbdc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ffbdc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ffbdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ffbe0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6ffbe8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x6ffbe8 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 42 | 0x6ffbe8 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 43 | 0x6ffbe8 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 44 | 0x6ffbec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6ffbec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 46 | 0x6ffc00 | (ram, 0x325940, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x258, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 47 | 0x6ffc00 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x71, 4) | inferred |
| 48 | 0x6ffc00 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x71, 4) | inferred |
| 49 | 0x6ffc00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | inferred |
| 50 | 0x6ffc04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x6ffc04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 52 | 0x6ffc14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffb84\n0x6ffbc0"]
    BB1["Block 1\n0x6ffbc0\n0x6ffbc0"]
    BB2["Block 2\n0x6ffbc0\n0x6ffc14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffb84 | 0x6ffbc0 | 0 | 2 |
| 1 | 0x6ffbc0 | 0x6ffbc0 | 1 | 1 |
| 2 | 0x6ffbc0 | 0x6ffc14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffb84\n0x6ffc17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ffb84 | 0x6ffc17 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325940, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTaskUtilityLineUpPedWithCar["CreateTaskUtilityLineUpPedWithCar"]
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| GetPositionToOpenCarDoor_callee
    operator_new_callee["operator.new"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x6ffba8` | No | Yes | GetPositionToOpenCarDoor |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ffbe8` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x6ffc00` | No | Yes | CTaskUtilityLineUpPedWithCar |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880600` | — | — | INDIRECTION | No | Yes |
| `0x8f11e8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
