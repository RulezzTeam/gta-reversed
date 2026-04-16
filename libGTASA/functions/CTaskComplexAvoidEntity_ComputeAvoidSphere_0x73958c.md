# Function: `ComputeAvoidSphere`

> **Qualified Name:** `CTaskComplexAvoidEntity::ComputeAvoidSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73958c` |
| **Signature** | `void ComputeAvoidSphere(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x73958c` .. `0x7395f7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4278
DWARF DIE: fc53c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAvoidSphere(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73958c
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: void ComputeAvoidSphere(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ComputeSphere @ 0x739458 | CTaskComplexAvoidEntity
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColSphere * | CColSphere
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4278
   DWARF DIE: fc53c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAvoidSphere(CTaskComplexAvoidEntity * this, CPed * ped,
   CColSphere * sphere) */

void __thiscall
CTaskComplexAvoidEntity::ComputeAvoidSphere
          (CTaskComplexAvoidEntity *this,CPed *ped,CColSphere *sphere)

{
  CSimpleTransform *pCVar1;
  CTaskComplexAvoidEntity *this_00;
  CMatrix *pCVar2;
  CEntity *local_a0;
  undefined1[120] auStack_98 [120];
  
                    /* Unresolved local var: CEntity *[16] accountedEntities@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int i@[???] */
  local_a0 = this->m_pEntity;
  this_00 = memset(auStack_98,0,0x78);
  ComputeSphere(this_00,sphere,&local_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  (sphere->super_CSphere).m_vecCentre.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73958c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73959c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73959c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7395ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7395bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 5 | `0x7395bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7395c8` | **CALL** | `` | `(ram, 0x739458, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 7 | `0x7395c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7395cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7395cc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7395cc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7395cc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7395cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7395d0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7395d0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7395d0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7395d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7395d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7395d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7395dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7395dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7395dc` | **COPY** | `(unique, 0x10000113, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x7395dc` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000123, 8)` | Direct copy/assignment of a value |
| 23 | `0x7395dc` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x7395e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7395e0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7395e0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7395e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7395e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x7395e4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7395e4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7395e4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7395e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7395f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 155 | 157 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 105 | 160 | 55 |
| pCVar1 | (unique, 0x10000113, 8) | ? | — | 105 | 182 | 77 |
| pCVar1 | (unique, 0x1000011b, 8) | ? | — | 105 | 183 | 78 |
| sphere | (register, 0x4010, 8) | ? | — | 44 | 162 | 118 |
| this | (register, 0x4000, 8) | ? | — | 153 | 153 | 0 |
| local_a0 | (register, 0x4040, 8) | ? | — | 21 | 141 | 120 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 141 | 142 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 142 | 142 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 46 | 159 | 113 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| sphere | CColSphere * | 1 |
| this | CTaskComplexAvoidEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7395dc | PTRSUB@0x7395e0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73958c | — |
| block_1 | BlockNode | B1 | 0x7395dc | — |
| block_2 | BlockNode | B2 | 0x7395dc | — |
| stmt_0 | StmtNode | assignment | 0x73958c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73959c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73959c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7395ac | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7395bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x7395bc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7395c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x739458, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_14 | StmtNode | assignment | 0x7395c8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7395cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7395cc | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7395cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7395cc | 11 |
| expr_23 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7395cc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7395d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7395d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7395d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7395d0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7395d4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7395d8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7395dc | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7395dc | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7395dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000113, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7395dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000123, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7395dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000123, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7395e0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7395e0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000063, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7395e0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7395e0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7395e4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7395e4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000073, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7395e4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7395e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7395e4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7395f4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73958c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x73959c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73959c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7395ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 4 | 0x7395bc | (register, 0x4000, 8) = (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 5 | 0x7395bc | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x28, 4) | inferred |
| 6 | 0x7395c8 | (ram, 0x739458, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x739458, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 7 | 0x7395c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x7395cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7395cc | (unique, 0x1000003b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7395cc | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7395cc | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7395cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x18, 8) | inferred |
| 13 | 0x7395d0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7395d0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7395d0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7395d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7395d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x7395d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7395dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7395dc | (unique, 0x3b500, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 21 | 0x7395dc | (unique, 0x10000113, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000113, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x7395dc | (unique, 0x1000011b, 8) = copy((unique, 0x10000123, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000123, 8) | inferred |
| 23 | 0x7395dc | (unique, 0x10000123, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000123, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7395e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7395e0 | (unique, 0x10000063, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7395e0 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7395e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7395e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x7395e4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7395e4 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7395e4 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7395e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7395f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73958c\n0x7395dc"]
    BB1["Block 1\n0x7395dc\n0x7395dc"]
    BB2["Block 2\n0x7395dc\n0x7395f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73958c | 0x7395dc | 0 | 2 |
| 1 | 0x7395dc | 0x7395dc | 1 | 1 |
| 2 | 0x7395dc | 0x7395f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73958c\n0x7395f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73958c | 0x7395f7 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | sphere | CColSphere * |
| parameter | this | CTaskComplexAvoidEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x739458, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAvoidSphere["ComputeAvoidSphere"]
    memset_callee["memset"]
    ComputeAvoidSphere -->|"call"| memset_callee
    ComputeSphere_callee["ComputeSphere"]
    ComputeAvoidSphere -->|"call"| ComputeSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7395bc` | No | Yes | memset |
| `ComputeSphere` | `CTaskComplexAvoidEntity` | `0x739458` | `0x7395c8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bd8` | — | — | INDIRECTION | No | Yes |
| `0x8facc0` | — | — | DATA | No | Yes |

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
