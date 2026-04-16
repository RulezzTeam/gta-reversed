# Function: `ComputeDetourTarget`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73829c` |
| **Signature** | `bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x73829c` .. `0x73831f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3858
DWARF DIE: fc4007
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73829c
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeAvoidSphere @ 0x738628 | CTaskComplexAvoidOtherPedWhileWandering
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3858
   DWARF DIE: fc4007
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering *
   this, CPed * ped) */

bool __thiscall
CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  CColSphere CStack_58;
  RwV3d local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: bool must_avoid@[???] */
  ComputeAvoidSphere(this,ped,&CStack_58);
                    /* Begin: inline bool
                       ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
                       ped, CColSphere * sphere)
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vStart@[???] */
  local_30.x = (this->m_vStartPoint).super_RwV3d.x;
  local_30.y = (this->m_vStartPoint).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  local_40.x = (this->m_vTarget).super_RwV3d.x;
  local_40.y = (this->m_vTarget).super_RwV3d.y;
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  CStack_58.super_CSphere.m_vecCentre.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  local_40.z = CStack_58.super_CSphere.m_vecCentre.super_RwV3d.z;
  local_30.z = CStack_58.super_CSphere.m_vecCentre.super_RwV3d.z;
  bVar2 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                    (ped,&CStack_58,(CVector *)&local_30,(CVector *)&local_40,&this->m_vNewTarget,
                     &this->m_vDetourTarget);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7382ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7382b8` | **CALL** | `` | `(ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 2 | `0x7382bc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7382bc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7382bc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7382bc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7382bc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7382bc` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7382bc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 9 | `0x7382bc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 10 | `0x7382bc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 11 | `0x7382c0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7382c0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7382c0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7382c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7382c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7382c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7382d0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7382d0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7382d0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7382d0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7382d0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7382d0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7382d0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 24 | `0x7382d0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 25 | `0x7382d0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 26 | `0x7382d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7382d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7382dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7382e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7382e4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7382e4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7382e4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7382e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7382ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7382f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7382f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7382f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017b, 8), (unique, 0x10000183, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7382f4` | **COPY** | `(unique, 0x1000017b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x7382f4` | **COPY** | `(unique, 0x10000183, 8)` | `(unique, 0x10000193, 8)` | Direct copy/assignment of a value |
| 40 | `0x7382f4` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x7382f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7382f8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7382f8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7382f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x738308` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 46 | `0x738308` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x738308` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x738308` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000018b, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x738308` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x738308` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000018f, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x738308` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 52 | `0x738308` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x738308` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 54 | `0x738308` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x73831c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x73831c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 77 | 227 | 150 |
| bVar2 | (register, 0x4000, 1) | ? | — | 111 | 159 | 48 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 140 | 228 | 88 |
| pCVar1 | (unique, 0x1000017b, 8) | ? | — | 140 | 261 | 121 |
| pCVar1 | (unique, 0x10000183, 8) | ? | — | 140 | 262 | 122 |
| local_30 | (register, 0x4040, 8) | ? | — | 201 | 249 | 48 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 201 | 201 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 30 | 225 | 195 |
| CStack_58 | (unique, 0x48f00, 4) | ? | — | 101 | 264 | 163 |
| CStack_58 | (stack, 0xffffffffffffffb0, 4) | ? | — | 195 | 195 | 0 |
| local_40 | (register, 0x4040, 8) | ? | — | 197 | 258 | 61 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 197 | 197 | 0 |
| this | (register, 0x4000, 8) | ? | — | 30 | 255 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7382f4 | PTRSUB@0x7382f8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 33

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73829c | — |
| block_1 | BlockNode | B1 | 0x7382f4 | — |
| block_2 | BlockNode | B2 | 0x7382f4 | — |
| stmt_0 | StmtNode | assignment | 0x7382ac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7382b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_4 | StmtNode | assignment | 0x7382bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7382bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7382bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7382bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7382bc | 6 |
| expr_13 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7382bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7382bc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7382bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7382bc | 10 |
| expr_21 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7382c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7382c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7382c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7382c0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7382c4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7382c8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7382d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7382d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7382d0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7382d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7382d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7382d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7382d0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7382d0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7382d0 | 25 |
| expr_51 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7382d4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7382d8 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7382dc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7382e4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7382e4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7382e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7382e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7382e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7382ec | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7382f0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7382f4 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7382f4 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7382f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7382f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000193, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7382f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000193, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7382f8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7382f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7382f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7382f8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x738308 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x738308 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x738308 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x738308 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000018b, 4), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x738308 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x738308 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000018f, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x738308 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x738308 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x738308 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x738308 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | return | 0x73831c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x73831c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7382ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 1 | 0x7382b8 | (ram, 0x738628, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x7382bc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7382bc | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7382bc | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7382bc | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7382bc | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7382bc | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7382bc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x7382bc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 10 | 0x7382bc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 11 | 0x7382c0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7382c0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7382c0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7382c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7382c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 16 | 0x7382c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x7382d0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x7382d0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7382d0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7382d0 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7382d0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7382d0 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7382d0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x7382d0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 25 | 0x7382d0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 26 | 0x7382d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 27 | 0x7382d8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 28 | 0x7382dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 29 | 0x7382e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7382e4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7382e4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7382e4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7382e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x18, 8) | inferred |
| 34 | 0x7382ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 35 | 0x7382f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7382f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7382f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000017b, 8), (unique, 0x10000183, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | inferred |
| 38 | 0x7382f4 | (unique, 0x1000017b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017b, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x7382f4 | (unique, 0x10000183, 8) = copy((unique, 0x10000193, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000193, 8) | inferred |
| 40 | 0x7382f4 | (unique, 0x10000193, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000193, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x7382f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7382f8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7382f8 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7382f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x738308 | (register, 0x4000, 1) = (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 46 | 0x738308 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x6f, 4) | inferred |
| 47 | 0x738308 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x6f, 4) | inferred |
| 48 | 0x738308 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000018b, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000018b, 4), (const, 0x6f, 4) | inferred |
| 49 | 0x738308 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x6f, 4) | inferred |
| 50 | 0x738308 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x1000018f, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000018f, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x738308 | (unique, 0x1000018b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000018b, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x738308 | (unique, 0x1000018f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000018f, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x738308 | (unique, 0x1000019b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000019b, 8) | (register, 0x4010, 8) | inferred |
| 54 | 0x738308 | (unique, 0x100001a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x73831c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x73831c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73829c\n0x7382f4"]
    BB1["Block 1\n0x7382f4\n0x7382f4"]
    BB2["Block 2\n0x7382f4\n0x73831c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73829c | 0x7382f4 | 0 | 2 |
| 1 | 0x7382f4 | 0x7382f4 | 1 | 1 |
| 2 | 0x7382f4 | 0x73831c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73829c\n0x73831f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73829c | 0x73831f | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x738628, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDetourTarget["ComputeDetourTarget"]
    ComputeAvoidSphere_callee["ComputeAvoidSphere"]
    ComputeDetourTarget -->|"call"| ComputeAvoidSphere_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ComputeDetourTarget -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` | `0x7382b8` | No | No |  |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x738308` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b48` | — | — | INDIRECTION | No | Yes |
| `0x8faa50` | — | — | DATA | No | Yes |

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
