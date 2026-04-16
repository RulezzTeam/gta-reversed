# Function: `ComputeHeading`

> **Qualified Name:** `CTaskComplexTreatAccident::ComputeHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722540` |
| **Signature** | `float ComputeHeading(CTaskComplexTreatAccident * this, CPed * ped)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x722540` .. `0x7225d3` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:263
DWARF DIE: f6bd62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeHeading(CTaskComplexTreatAccident * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722540
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: float ComputeHeading(CTaskComplexTreatAccident * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:263
   DWARF DIE: f6bd62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeHeading(CTaskComplexTreatAccident * this, CPed * ped) */

float __thiscall
CTaskComplexTreatAccident::ComputeHeading(CTaskComplexTreatAccident *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  RwV3d local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: CPed * pInjuredPed@[???]
                       Unresolved local var: CVector pos@[???] */
  CPed::GetBonePosition(this->m_pAccident->m_pInjuredPed,&local_30,5,false);
  CPed::GetBonePosition(this->m_pAccident->m_pInjuredPed,&local_40,1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar3 = CGeneral::GetRadianAngleBetweenPoints
                    ((local_30.x + local_40.x) * 0.5,(local_30.y + local_40.y) * 0.5,
                     (pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y);
  fVar3 = CGeneral::LimitRadianAngle(fVar3);
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722540` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x722554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x722554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72255c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x722564` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 5 | `0x722564` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72256c` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 7 | `0x72256c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x72256c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x72256c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x72256c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x722570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x722570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x722580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 14 | `0x722580` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x722584` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 16 | `0x722584` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x722584` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x722584` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x722584` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x722588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x722588` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x722588` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x722588` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x722588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x722594` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x722594` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x722594` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x722594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x722598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72259c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x7225a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7225a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7225a0` | **COPY** | `(unique, 0x1000011d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x7225a0` | **COPY** | `(unique, 0x10000125, 8)` | `(unique, 0x1000012d, 8)` | Direct copy/assignment of a value |
| 35 | `0x7225a0` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x7225a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 37 | `0x7225a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 38 | `0x7225ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 39 | `0x7225ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x7225ac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7225ac` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7225ac` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7225ac` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7225ac` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7225ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7225b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 47 | `0x7225b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 48 | `0x7225bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 49 | `0x7225c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 50 | `0x7225d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 172 | 388 | 216 |
| pCVar1 | (unique, 0x1000011d, 8) | ? | — | 172 | 405 | 233 |
| pCVar1 | (unique, 0x10000125, 8) | ? | — | 172 | 406 | 234 |
| ped | (register, 0x4008, 8) | ? | — | 382 | 384 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 351 | 351 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 351 | 352 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 102 | 352 | 250 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 49 | 386 | 337 |
| this | (register, 0x4000, 8) | ? | — | 377 | 380 | 3 |
| fVar3 | (register, 0x5000, 4) | ? | — | 140 | 142 | 2 |
| fVar3 | (register, 0x5000, 4) | ? | — | 142 | 163 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 343 | 343 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 343 | 344 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 102 | 344 | 242 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexTreatAccident * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7225a0 | PTRSUB@0x7225ac, PTRSUB@0x7225ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 28

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722540 | — |
| block_1 | BlockNode | B1 | 0x7225a0 | — |
| block_2 | BlockNode | B2 | 0x7225a0 | — |
| stmt_0 | StmtNode | assignment | 0x722540 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x722554 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x722554 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72255c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x722564 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x722564 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x72256c | 6 |
| expr_13 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x72256c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x72256c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72256c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72256c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | load | 0x722570 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x722570 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x722580 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x722580 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x722584 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x722584 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x722584 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x722584 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x722584 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | load | 0x722588 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x722588 | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x722588 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x722588 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x722588 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x722594 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x722594 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x722594 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x722594 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x722598 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72259c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7225a0 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7225a0 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7225a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7225a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7225a0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7225a4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x7225a8 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_76 | StmtNode | load | 0x7225ac | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7225ac | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7225ac | 40 |
| expr_81 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7225ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000095, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7225ac | 42 |
| expr_85 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7225ac | 43 |
| expr_87 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7225ac | 44 |
| expr_89 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7225ac | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7225b4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7225b8 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x7225bc | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | call | 0x7225c0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | return | 0x7225d0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722540 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x722554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x722554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x72255c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 4 | 0x722564 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 5 | 0x722564 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72256c | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 7 | 0x72256c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 8 | 0x72256c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | inferred |
| 9 | 0x72256c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x25, 4) | inferred |
| 10 | 0x72256c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x25, 4) | inferred |
| 11 | 0x722570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x722570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x722580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 14 | 0x722580 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x722584 | (ram, 0x31c100, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 16 | 0x722584 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x722584 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4) | inferred |
| 18 | 0x722584 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x722584 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x722588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x722588 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x722588 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 23 | 0x722588 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x722588 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x18, 8) | inferred |
| 25 | 0x722594 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x722594 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 27 | 0x722594 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x722594 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 29 | 0x722598 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x72259c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7225a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7225a0 | (unique, 0x3b500, 8) = phi((unique, 0x1000011d, 8), (unique, 0x10000125, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | inferred |
| 33 | 0x7225a0 | (unique, 0x1000011d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011d, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x7225a0 | (unique, 0x10000125, 8) = copy((unique, 0x1000012d, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000012d, 8) | inferred |
| 35 | 0x7225a0 | (unique, 0x1000012d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012d, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x7225a4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 37 | 0x7225a8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 38 | 0x7225ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 39 | 0x7225ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x7225ac | (unique, 0x1000008d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7225ac | (unique, 0x10000095, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7225ac | (unique, 0x100000c5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7225ac | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7225ac | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7225ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7225b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x7225b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 48 | 0x7225bc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 49 | 0x7225c0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 50 | 0x7225d0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x722540\n0x7225a0"]
    BB1["Block 1\n0x7225a0\n0x7225a0"]
    BB2["Block 2\n0x7225a0\n0x7225d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722540 | 0x7225a0 | 0 | 2 |
| 1 | 0x7225a0 | 0x7225a0 | 1 | 1 |
| 2 | 0x7225a0 | 0x7225d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722540\n0x7225d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722540 | 0x7225d3 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexTreatAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeHeading["ComputeHeading"]
    GetBonePosition_callee["GetBonePosition"]
    ComputeHeading -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    ComputeHeading -->|"call"| GetBonePosition_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeHeading -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeHeading -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x72256c` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722584` | No | Yes | GetBonePosition |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7225bc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7225c0` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e50` | — | — | INDIRECTION | No | Yes |
| `0x8f74e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTreatAccident`

```mermaid
classDiagram
    class CTaskComplexTreatAccident {
        CTaskComplex super_CTaskComplex
        CAccident * m_pAccident
        CreateTask()
        CTaskComplexTreatAccident()
        CreateTask()
        CTaskComplexTreatAccident()
        virtual ~CTaskComplexTreatAccident()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938018`
