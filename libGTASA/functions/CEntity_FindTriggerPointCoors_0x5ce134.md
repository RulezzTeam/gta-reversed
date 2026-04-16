# Function: `FindTriggerPointCoors`

> **Qualified Name:** `CEntity::FindTriggerPointCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ce134` |
| **Signature** | `CVector FindTriggerPointCoors(CEntity * this, Int32 ArgIndex)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x5ce134` .. `0x5ce1fb` |

## Function Metadata

**Comment:**

Entity.cpp:2220
DWARF DIE: 9b6d62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector FindTriggerPointCoors(CEntity * this, Int32 ArgIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ce134
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CVector FindTriggerPointCoors(CEntity * this, Int32 ArgIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* Entity.cpp:2220
   DWARF DIE: 9b6d62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector FindTriggerPointCoors(CEntity * this, Int32 ArgIndex) */

CVector __thiscall CEntity::FindTriggerPointCoors(CEntity *this,Int32 ArgIndex)

{
  C2dEffect *v;
  CMatrix *m;
  CBaseModelInfo *this_00;
  int i;
  uint uVar1;
  RwReal RVar2;
  RwReal RVar3;
  CVector CVar5;
  RwReal RVar4;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: Int32 numEffects@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  RVar4 = 0.0;
  this_00 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
  uVar1 = (uint)this_00->m_num2dEffects;
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 C@[???] */
  if (uVar1 != 0) {
    i = 0;
    do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: C2dEffect * pEffect@[???] */
      v = CBaseModelInfo::Get2dEffect(this_00,i);
      if ((v->m_type == '\b') &&
         ((v->attr).l.m_colour.field_0 == (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)ArgIndex)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        m = (this->super_CPlaceable).m_pMat;
        if (m == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
          m = (this->super_CPlaceable).m_pMat;
        }
        CVar5 = operator*(m,&v->m_posn);
        RVar4 = CVar5.super_RwV3d.z;
        RVar3 = CVar5.super_RwV3d.y;
        RVar2 = CVar5.super_RwV3d.x;
        goto LAB_005ce1e0;
      }
      i = i + 1;
    } while (i < (int)uVar1);
  }
  RVar3 = 0.0;
  RVar2 = 0.0;
LAB_005ce1e0:
  CVar5.super_RwV3d.y = RVar3;
  CVar5.super_RwV3d.x = RVar2;
  CVar5.super_RwV3d.z = RVar4;
  return (CVector)CVar5.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ce154` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5ce154` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5ce154` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ce160` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5ce164` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x5ce164` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ce164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5ce168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5ce168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ce16c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5ce16c` | **CBRANCH** | `` | `(ram, 0x5ce1a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ce16c` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5ce170` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5ce174` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5ce17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0x40b8, 4)` | Direct function call |
| 15 | `0x5ce184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x5ce184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ce188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 18 | `0x5ce18c` | **CBRANCH** | `` | `(ram, 0x5ce19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5ce190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 20 | `0x5ce190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ce190` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ce190` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ce190` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ce194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100000ff, 4)` | Integer equality comparison (==) |
| 25 | `0x5ce194` | **CAST** | `(unique, 0x100000ff, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 26 | `0x5ce198` | **CBRANCH** | `` | `(ram, 0x5ce1b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5ce19c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x5ce1a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000113, 4)` | Signed integer less-than (<) |
| 29 | `0x5ce1a4` | **CBRANCH** | `` | `(ram, 0x5ce174, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5ce1a4` | **CAST** | `(unique, 0x10000113, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 31 | `0x5ce1a8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5ce1ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5ce1b0` | **BRANCH** | `` | `(ram, 0x5ce1e0, 1)` | Unconditional jump to target address |
| 34 | `0x5ce1b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x5ce1b4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ce1b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ce1b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x5ce1b8` | **CBRANCH** | `` | `(ram, 0x5ce1d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5ce1c0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000103, 8)` | Direct function call |
| 40 | `0x5ce1c0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ce1c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5ce1c4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ce1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ce1c8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ce1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ce1cc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x5ce1d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x5ce1d0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ce1d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ce1d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5ce1d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 52 | `0x5ce1d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x5ce1d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x5ce1d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5ce1d8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5ce1e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5ce1e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5ce1e0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5ce1f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000117, 12)` | Return from current function |
| 60 | `0x5ce1f8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 61 | `0x5ce1f8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 62 | `0x5ce1f8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 63 | `0x5ce1f8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 64 | `0x5ce1f8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 65 | `0x5ce1f8` | **CAST** | `(unique, 0x10000117, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 180 | 196 | 16 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 197 | 662 | 465 |
| this | (register, 0x4000, 8) | ? | — | 635 | 659 | 24 |
| RVar3 | (register, 0x5020, 4) | ? | — | 443 | 655 | 212 |
| RVar3 | (register, 0x5020, 4) | ? | — | 111 | 443 | 332 |
| RVar3 | (register, 0x5020, 4) | ? | — | 195 | 443 | 248 |
| RVar4 | (register, 0x5040, 4) | ? | — | 193 | 548 | 355 |
| RVar4 | (register, 0x5100, 4) | ? | — | 548 | 654 | 106 |
| RVar4 | (register, 0x5100, 4) | ? | — | 516 | 548 | 32 |
| v | (register, 0x4000, 8) | ? | — | 62 | 660 | 598 |
| m | (register, 0x4000, 8) | ? | — | 180 | 337 | 157 |
| m | (register, 0x4000, 8) | ? | — | 159 | 337 | 178 |
| m | (register, 0x4000, 8) | ? | — | 177 | 337 | 160 |
| this_00 | (register, 0x40b0, 8) | ? | — | 51 | 637 | 586 |
| i | (unique, 0x22f00, 4) | ? | — | 95 | 553 | 458 |
| i | (register, 0x40b8, 4) | ? | — | 62 | 553 | 491 |
| i | (register, 0x40b8, 4) | ? | — | 552 | 553 | 1 |
| ArgIndex | (register, 0x4008, 4) | ? | — | 658 | 658 | 0 |
| uVar1 | (register, 0x40c0, 4) | ? | — | 55 | 661 | 606 |
| RVar2 | (register, 0x5000, 4) | ? | — | 403 | 656 | 253 |
| RVar2 | (register, 0x5000, 4) | ? | — | 117 | 403 | 286 |
| RVar2 | (register, 0x5000, 4) | ? | — | 196 | 403 | 207 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| ArgIndex | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x5020, 4) | 0x5ce1e0 | COPY@0x5ce1f8 |
| RVar4 | (register, 0x5100, 4) | 0x5ce1e0 | COPY@0x5ce1f8 |
| m | (register, 0x4000, 8) | 0x5ce1d4 | CALL@0x5ce1d8 |
| i | (register, 0x40b8, 4) | 0x5ce174 | CALL@0x5ce17c, INT_ADD@0x5ce19c |
| RVar2 | (register, 0x5000, 4) | 0x5ce1e0 | COPY@0x5ce1f8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ce134 | — |
| block_1 | BlockNode | B1 | 0x5ce170 | — |
| block_2 | BlockNode | B2 | 0x5ce174 | — |
| block_3 | BlockNode | B3 | 0x5ce190 | — |
| block_4 | BlockNode | B4 | 0x5ce1b4 | — |
| block_5 | BlockNode | B5 | 0x5ce1bc | — |
| block_6 | BlockNode | B6 | 0x5ce1d4 | — |
| block_7 | BlockNode | B7 | 0x5ce19c | — |
| block_8 | BlockNode | B8 | 0x5ce1a8 | — |
| block_9 | BlockNode | B9 | 0x5ce1e0 | — |
| stmt_0 | StmtNode | load | 0x5ce154 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ce154 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ce154 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ce160 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5ce164 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ce164 | 5 |
| expr_11 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ce164 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x5ce168 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ce168 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x27, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ce16c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5ce16c | 10 |
| expr_21 | ExprNode | None (ram, 0x5ce1a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ce16c | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ce170 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ce174 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | call | 0x5ce17c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | load | 0x5ce184 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ce184 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ce188 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5ce18c | 18 |
| expr_37 | ExprNode | None (ram, 0x5ce19c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5ce190 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ce190 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ce190 | 21 |
| expr_43 | ExprNode | (unique, 0x10000087, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ce190 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ce190 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f7, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ce194 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ce194 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ff, 4) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5ce198 | 26 |
| expr_53 | ExprNode | None (ram, 0x5ce1b4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ce19c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ce1a4 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000113, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5ce1a4 | 29 |
| expr_59 | ExprNode | None (ram, 0x5ce174, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ce1a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000113, 4) (register, 0x40c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ce1a8 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ce1ac | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5ce1b0 | 33 |
| expr_67 | ExprNode | None (ram, 0x5ce1e0, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5ce1b4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ce1b4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ce1b4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ce1b8 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5ce1b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x5ce1d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5ce1c0 | 39 |
| expr_79 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000103, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ce1c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5ce1c4 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ce1c4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ce1c4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ce1c8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ce1c8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5ce1cc | 46 |
| expr_93 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5ce1d0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ce1d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ce1d0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ce1d4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5ce1d8 | 51 |
| expr_103 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_104 | StmtNode | assignment | 0x5ce1d8 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ce1d8 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ce1d8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ce1d8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ce1e0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ce1e0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ce1e0 | 58 |
| expr_117 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | return | 0x5ce1f8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (unique, 0x10000117, 12) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ce1f8 | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ce1f8 | 61 |
| expr_123 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ce1f8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ce1f8 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ce1f8 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ce1f8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000117, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ce154 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5ce154 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5ce154 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5ce160 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5ce164 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x5ce164 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x5ce164 | (unique, 0xe300, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5ce168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5ce168 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x27, 8) | inferred |
| 9 | 0x5ce16c | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5ce16c | if ((unique, 0x31500, 1)) goto (ram, 0x5ce1a8, 1) |  | (ram, 0x5ce1a8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5ce16c | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5ce170 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x5ce174 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x5ce17c | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40b0, 8), (register, 0x40b8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0x40b8, 4) | inferred |
| 15 | 0x5ce184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x5ce184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 17 | 0x5ce188 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 18 | 0x5ce18c | if ((register, 0x108, 1)) goto (ram, 0x5ce19c, 1) |  | (ram, 0x5ce19c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5ce190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 20 | 0x5ce190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5ce190 | (unique, 0x10000087, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5ce190 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5ce190 | (unique, 0x100000f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000f7, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x5ce194 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x100000ff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x100000ff, 4) | inferred |
| 25 | 0x5ce194 | (unique, 0x100000ff, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000ff, 4) | (register, 0x4008, 4) | inferred |
| 26 | 0x5ce198 | if ((register, 0x108, 1)) goto (ram, 0x5ce1b4, 1) |  | (ram, 0x5ce1b4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5ce19c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 28 | 0x5ce1a4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000113, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000113, 4) | inferred |
| 29 | 0x5ce1a4 | if ((unique, 0x2400, 1)) goto (ram, 0x5ce174, 1) |  | (ram, 0x5ce174, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x5ce1a4 | (unique, 0x10000113, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000113, 4) | (register, 0x40c0, 4) | inferred |
| 31 | 0x5ce1a8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x5ce1ac | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x5ce1b0 | branch((ram, 0x5ce1e0, 1)) |  | (ram, 0x5ce1e0, 1) | inferred |
| 34 | 0x5ce1b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x5ce1b4 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ce1b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5ce1b8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5ce1b8 | if ((unique, 0x31400, 1)) goto (ram, 0x5ce1d4, 1) |  | (ram, 0x5ce1d4, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x5ce1c0 | (ram, 0x325610, 8)((unique, 0x10000103, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000103, 8) | inferred |
| 40 | 0x5ce1c0 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x5ce1c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5ce1c4 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5ce1c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x18, 8) | inferred |
| 44 | 0x5ce1c8 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5ce1c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5ce1cc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x5ce1d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x5ce1d0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5ce1d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5ce1d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x5ce1d8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000010b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000010b, 8) | inferred |
| 52 | 0x5ce1d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 53 | 0x5ce1d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 54 | 0x5ce1d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 55 | 0x5ce1d8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x5ce1e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5ce1e0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x5ce1e0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x5ce1f8 | return (unique, 0x10000117, 12) |  | (const, 0x0, 8), (unique, 0x10000117, 12) | inferred |
| 60 | 0x5ce1f8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 61 | 0x5ce1f8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x5ce1f8 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 63 | 0x5ce1f8 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 64 | 0x5ce1f8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x5ce1f8 | (unique, 0x10000117, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000117, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce134\n0x5ce16c"]
    BB1["Block 1\n0x5ce170\n0x5ce170"]
    BB2["Block 2\n0x5ce174\n0x5ce18c"]
    BB3["Block 3\n0x5ce190\n0x5ce198"]
    BB4["Block 4\n0x5ce1b4\n0x5ce1b8"]
    BB5["Block 5\n0x5ce1bc\n0x5ce1d0"]
    BB6["Block 6\n0x5ce1d4\n0x5ce1dc"]
    BB7["Block 7\n0x5ce19c\n0x5ce1a4"]
    BB8["Block 8\n0x5ce1a8\n0x5ce1b0"]
    BB9["Block 9\n0x5ce1e0\n0x5ce1f8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ce134 | 0x5ce16c | 0 | 2 |
| 1 | 0x5ce170 | 0x5ce170 | 1 | 1 |
| 2 | 0x5ce174 | 0x5ce18c | 2 | 2 |
| 3 | 0x5ce190 | 0x5ce198 | 1 | 2 |
| 4 | 0x5ce1b4 | 0x5ce1b8 | 1 | 2 |
| 5 | 0x5ce1bc | 0x5ce1d0 | 1 | 1 |
| 6 | 0x5ce1d4 | 0x5ce1dc | 2 | 1 |
| 7 | 0x5ce19c | 0x5ce1a4 | 2 | 2 |
| 8 | 0x5ce1a8 | 0x5ce1b0 | 2 | 1 |
| 9 | 0x5ce1e0 | 0x5ce1f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce134\n0x5ce16f"]
    BB1["Block 1\n0x5ce170\n0x5ce173"]
    BB2["Block 2\n0x5ce174\n0x5ce18f"]
    BB3["Block 3\n0x5ce190\n0x5ce19b"]
    BB4["Block 4\n0x5ce19c\n0x5ce1a7"]
    BB5["Block 5\n0x5ce1a8\n0x5ce1b3"]
    BB6["Block 6\n0x5ce1b4\n0x5ce1bb"]
    BB7["Block 7\n0x5ce1bc\n0x5ce1d3"]
    BB8["Block 8\n0x5ce1d4\n0x5ce1df"]
    BB9["Block 9\n0x5ce1e0\n0x5ce1fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ce134 | 0x5ce16f | 15 |
| 1 | 0x5ce170 | 0x5ce173 | 1 |
| 2 | 0x5ce174 | 0x5ce18f | 7 |
| 3 | 0x5ce190 | 0x5ce19b | 3 |
| 4 | 0x5ce19c | 0x5ce1a7 | 3 |
| 5 | 0x5ce1a8 | 0x5ce1b3 | 3 |
| 6 | 0x5ce1b4 | 0x5ce1bb | 2 |
| 7 | 0x5ce1bc | 0x5ce1d3 | 6 |
| 8 | 0x5ce1d4 | 0x5ce1df | 3 |
| 9 | 0x5ce1e0 | 0x5ce1fb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | ArgIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000117 |

## Call Graph

```mermaid
flowchart LR
    FindTriggerPointCoors["FindTriggerPointCoors"]
    FindTriggerPointCoors_caller["FindTriggerPointCoors"]
    FindTriggerPointCoors_caller --> FindTriggerPointCoors
    Get2dEffect_callee["Get2dEffect"]
    FindTriggerPointCoors -->|"call"| Get2dEffect_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindTriggerPointCoors -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindTriggerPointCoors -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    FindTriggerPointCoors -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTriggerPointCoors` | `CEntity` | `0x319100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x5ce17c` | No | Yes | Get2dEffect |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ce1c0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce1cc` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5ce1d8` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d930` | — | — | DATA | No | Yes |
| `0x31910c` | CEntity::FindTriggerPointCoors | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8783b8` | — | — | INDIRECTION | No | Yes |
| `0x8cefc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEntity::FindTriggerPointCoors | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
