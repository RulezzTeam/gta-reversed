# Function: `ComputeDetourTarget`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73871c` |
| **Signature** | `bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x73871c` .. `0x73878b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3794
DWARF DIE: fc458c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73871c
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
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
 * TYPE: CColSphere * | CColSphere
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3794
   DWARF DIE: fc458c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering *
   this, CPed * ped, CColSphere * sphere) */

bool __thiscall
CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *ped,CColSphere *sphere)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  RwV3d local_30;
  RwV3d local_20;
  
                    /* Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vStart@[???]
                       Unresolved local var: bool must_avoid@[???] */
  local_20.x = (this->m_vStartPoint).super_RwV3d.x;
  local_20.y = (this->m_vStartPoint).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  local_30.x = (this->m_vTarget).super_RwV3d.x;
  local_30.y = (this->m_vTarget).super_RwV3d.y;
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  local_30.z = (pCVar1->m_translate).super_RwV3d.z;
  (sphere->super_CSphere).m_vecCentre.super_RwV3d.z = local_30.z;
  local_20.z = local_30.z;
  bVar2 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                    (ped,sphere,(CVector *)&local_20,(CVector *)&local_30,&this->m_vNewTarget,
                     &this->m_vDetourTarget);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73871c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x738728` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x738728` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x738728` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x738728` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x738728` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x738728` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x738728` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 8 | `0x738728` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 9 | `0x738728` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 10 | `0x73872c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73872c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73872c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73872c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x738734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73873c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73873c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73873c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73873c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73873c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73873c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73873c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 22 | `0x73873c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 23 | `0x73873c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 24 | `0x738740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x738744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x738750` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x738750` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x738750` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x738750` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x738750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73875c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x738760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x738764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x738764` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x738764` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x738764` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x100001a6, 8)` | Direct copy/assignment of a value |
| 37 | `0x738764` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x738768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x738768` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x738768` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x738768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x738774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x738774` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x738774` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x738774` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x738774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x738778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 48 | `0x738778` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x738778` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x738778` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x4048, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x738778` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001a2, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x738778` | **COPY** | `(unique, 0x100001a2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x738778` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x738778` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 55 | `0x738788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x738788` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 87 | 161 | 74 |
| local_30 | (register, 0x4048, 8) | ? | — | 144 | 201 | 57 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 144 | 144 | 0 |
| sphere | (register, 0x4010, 8) | ? | — | 87 | 166 | 79 |
| this | (register, 0x4000, 8) | ? | — | 156 | 198 | 42 |
| bVar2 | (register, 0x4000, 1) | ? | — | 87 | 118 | 31 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 53 | 163 | 110 |
| local_20 | (register, 0x4048, 8) | ? | — | 146 | 192 | 46 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 146 | 146 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 108 | 164 | 56 |
| pCVar1 | (unique, 0x10000192, 8) | ? | — | 108 | 204 | 96 |
| pCVar1 | (unique, 0x1000019a, 8) | ? | — | 108 | 205 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| sphere | CColSphere * | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x738764 | PTRSUB@0x738768 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73871c | — |
| block_1 | BlockNode | B1 | 0x738764 | — |
| block_2 | BlockNode | B2 | 0x738764 | — |
| stmt_0 | StmtNode | assignment | 0x73871c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x738728 | 1 |
| expr_3 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x738728 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x738728 | 3 |
| expr_7 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x738728 | 4 |
| expr_9 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x738728 | 5 |
| expr_11 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x738728 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x738728 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | load | 0x738728 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_18 | StmtNode | load | 0x738728 | 9 |
| expr_19 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73872c | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73872c | 11 |
| expr_23 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73872c | 12 |
| expr_25 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73872c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x738734 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73873c | 15 |
| expr_31 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73873c | 16 |
| expr_33 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73873c | 17 |
| expr_35 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73873c | 18 |
| expr_37 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73873c | 19 |
| expr_39 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73873c | 20 |
| expr_41 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73873c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | load | 0x73873c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73873c | 23 |
| expr_47 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x738740 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x738744 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x738750 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x738750 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x738750 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x738750 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x738750 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73875c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x738760 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x738764 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x738764 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x738764 | 35 |
| expr_71 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x738764 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x738764 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x738768 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x738768 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x738768 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x738768 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x738774 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x738774 | 43 |
| expr_87 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x738774 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x738774 | 45 |
| expr_91 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x738774 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x738778 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0c0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x738778 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x738778 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x738778 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x4048, 8), (const, 0x57, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x738778 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x100001a2, 4), (const, 0x57, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x738778 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x738778 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x738778 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b6, 8) (register, 0x8, 8) | — | — |
| stmt_110 | StmtNode | return | 0x738788 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x738788 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73871c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x738728 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x738728 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 3 | 0x738728 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x738728 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x738728 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x738728 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 7 | 0x738728 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x738728 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 9 | 0x738728 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 10 | 0x73872c | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73872c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73872c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73872c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x738734 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 15 | 0x73873c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x73873c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73873c | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73873c | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x73873c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73873c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 21 | 0x73873c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 22 | 0x73873c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 23 | 0x73873c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 24 | 0x738740 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x738744 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 26 | 0x738750 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x738750 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x738750 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x738750 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x738750 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x18, 8) | inferred |
| 31 | 0x73875c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 32 | 0x738760 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x738764 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x738764 | (unique, 0x3b500, 8) = phi((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 35 | 0x738764 | (unique, 0x10000192, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x738764 | (unique, 0x1000019a, 8) = copy((unique, 0x100001a6, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100001a6, 8) | inferred |
| 37 | 0x738764 | (unique, 0x100001a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x738768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x738768 | (unique, 0x10000082, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x738768 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 41 | 0x738768 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x738774 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x738774 | (unique, 0x10000092, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x738774 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 45 | 0x738774 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x738774 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x738778 | (register, 0x4000, 1) = (ram, 0x31a0c0, 8)((register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x100001ae, 8), (unique, 0x100001b6, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 48 | 0x738778 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0x57, 4) | inferred |
| 49 | 0x738778 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x57, 4) | inferred |
| 50 | 0x738778 | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x4048, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x4048, 8), (const, 0x57, 4) | inferred |
| 51 | 0x738778 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x100001a2, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x100001a2, 4), (const, 0x57, 4) | inferred |
| 52 | 0x738778 | (unique, 0x100001a2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001a2, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x738778 | (unique, 0x100001ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ae, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x738778 | (unique, 0x100001b6, 8) = cast((register, 0x8, 8)) | (unique, 0x100001b6, 8) | (register, 0x8, 8) | inferred |
| 55 | 0x738788 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x738788 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73871c\n0x738764"]
    BB1["Block 1\n0x738764\n0x738764"]
    BB2["Block 2\n0x738764\n0x738788"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73871c | 0x738764 | 0 | 2 |
| 1 | 0x738764 | 0x738764 | 1 | 1 |
| 2 | 0x738764 | 0x738788 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73871c\n0x73878b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73871c | 0x73878b | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | sphere | CColSphere * |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDetourTarget["ComputeDetourTarget"]
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ComputeDetourTarget -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x738778` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b68` | — | — | INDIRECTION | No | Yes |
| `0x8faaf0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
