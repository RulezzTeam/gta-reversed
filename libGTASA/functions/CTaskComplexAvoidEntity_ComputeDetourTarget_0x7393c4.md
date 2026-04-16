# Function: `ComputeDetourTarget`

> **Qualified Name:** `CTaskComplexAvoidEntity::ComputeDetourTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7393c4` |
| **Signature** | `bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7393c4` .. `0x73944f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4341
DWARF DIE: fc4f94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7393c4
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ComputeSphere @ 0x739458 | CTaskComplexAvoidEntity
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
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
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4341
   DWARF DIE: fc4f94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped) */

bool __thiscall
CTaskComplexAvoidEntity::ComputeDetourTarget(CTaskComplexAvoidEntity *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CTaskComplexAvoidEntity *this_00;
  CMatrix *pCVar3;
  CColSphere CStack_b8;
  CEntity *local_a0;
  undefined1[120] auStack_98 [120];
  
                    /* Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: bool must_avoid@[???] */
                    /* Begin: inline void ComputeAvoidSphere(CTaskComplexAvoidEntity * this, CPed *
                       ped, CColSphere * sphere)
                       Unresolved local var: CEntity *[16] accountedEntities@[DW_OP_breg31(sp): +32]
                       Unresolved local var: int i@[???] */
  local_a0 = this->m_pEntity;
  this_00 = memset(auStack_98,0,0x78);
  ComputeSphere(this_00,&CStack_b8,&local_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed *
                       ped, CColSphere * sphere) */
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  CStack_b8.super_CSphere.m_vecCentre.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  bVar2 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                    (ped,&CStack_b8,&this->m_vStartPoint,&this->m_vTarget,&this->m_vNewTarget,
                     &this->m_vDetourTarget);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7393d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7393d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7393e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7393f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 4 | `0x7393f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7393f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7393fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x739400` | **CALL** | `` | `(ram, 0x739458, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 8 | `0x739400` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x739404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x739404` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x739404` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x739404` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x739404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x739408` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x739408` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x739408` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x739408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73940c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x739410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x739414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x739418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x73941c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x73941c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x73941c` | **COPY** | `(unique, 0x10000114, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x73941c` | **COPY** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000124, 8)` | Direct copy/assignment of a value |
| 26 | `0x73941c` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x739420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x739420` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x739420` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x739420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x739424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x739428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73942c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x739438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 35 | `0x739438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x739438` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x73944c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x73944c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_b8 | (unique, 0x48f00, 4) | ? | — | 108 | 238 | 130 |
| CStack_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 238 | 238 | 0 |
| local_a0 | (register, 0x4040, 8) | ? | — | 22 | 239 | 217 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 239 | 240 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 240 | 241 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 241 | 241 | 0 |
| this | (register, 0x4000, 8) | ? | — | 255 | 269 | 14 |
| bVar2 | (register, 0x4000, 1) | ? | — | 135 | 194 | 59 |
| ped | (register, 0x4008, 8) | ? | — | 135 | 261 | 126 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 62 | 16 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 166 | 266 | 100 |
| pCVar1 | (unique, 0x10000114, 8) | ? | — | 166 | 284 | 118 |
| pCVar1 | (unique, 0x1000011c, 8) | ? | — | 166 | 285 | 119 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 64 | 265 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x73941c | PTRSUB@0x739420 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 31

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7393c4 | — |
| block_1 | BlockNode | B1 | 0x73941c | — |
| block_2 | BlockNode | B2 | 0x73941c | — |
| stmt_0 | StmtNode | load | 0x7393d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7393d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7393e4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7393f4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, ... | — | — |
| stmt_8 | StmtNode | assignment | 0x7393f4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7393f8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7393fc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | call | 0x739400 | 7 |
| expr_15 | ExprNode | None (ram, 0x739458, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_16 | StmtNode | assignment | 0x739400 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | load | 0x739404 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x739404 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x739404 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x739404 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x739404 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x739408 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x739408 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x739408 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x739408 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73940c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x739410 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x739414 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x739418 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x73941c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x73941c | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73941c | 24 |
| expr_49 | ExprNode | (unique, 0x10000114, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73941c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000124, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73941c | 26 |
| expr_53 | ExprNode | (unique, 0x10000124, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x739420 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x739420 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x739420 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x739420 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x739424 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x739428 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73942c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_68 | StmtNode | call | 0x739438 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x739438 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x48f00, 4), (const, 0x87, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x739438 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x87, 4) | — | — |
| stmt_74 | StmtNode | return | 0x73944c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73944c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7393d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7393d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7393e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 3 | 0x7393f4 | (register, 0x4000, 8) = (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 4 | 0x7393f4 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x2e, 4) | inferred |
| 5 | 0x7393f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 6 | 0x7393fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x739400 | (ram, 0x739458, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x739458, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 8 | 0x739400 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3e, 4) | inferred |
| 9 | 0x739404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x739404 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x739404 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x739404 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 13 | 0x739404 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x18, 8) | inferred |
| 14 | 0x739408 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x739408 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x739408 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x739408 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 18 | 0x73940c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x739410 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x739414 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x739418 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73941c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x73941c | (unique, 0x3b500, 8) = phi((unique, 0x10000114, 8), (unique, 0x1000011c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | inferred |
| 24 | 0x73941c | (unique, 0x10000114, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000114, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x73941c | (unique, 0x1000011c, 8) = copy((unique, 0x10000124, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000124, 8) | inferred |
| 26 | 0x73941c | (unique, 0x10000124, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000124, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x739420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x739420 | (unique, 0x10000084, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x739420 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 30 | 0x739420 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 31 | 0x739424 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x739428 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x73942c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 34 | 0x739438 | (register, 0x4000, 1) = (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 35 | 0x739438 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x48f00, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (const, 0x87, 4) | inferred |
| 36 | 0x739438 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x87, 4) | inferred |
| 37 | 0x73944c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x73944c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7393c4\n0x73941c"]
    BB1["Block 1\n0x73941c\n0x73941c"]
    BB2["Block 2\n0x73941c\n0x73944c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7393c4 | 0x73941c | 0 | 2 |
| 1 | 0x73941c | 0x73941c | 1 | 1 |
| 2 | 0x73941c | 0x73944c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7393c4\n0x73944f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7393c4 | 0x73944f | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x739458, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDetourTarget["ComputeDetourTarget"]
    memset_callee["memset"]
    ComputeDetourTarget -->|"call"| memset_callee
    ComputeSphere_callee["ComputeSphere"]
    ComputeDetourTarget -->|"call"| ComputeSphere_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ComputeDetourTarget -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7393f4` | No | Yes | memset |
| `ComputeSphere` | `CTaskComplexAvoidEntity` | `0x739458` | `0x739400` | No | No |  |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x739438` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bc0` | — | — | INDIRECTION | No | Yes |
| `0x8fac68` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
