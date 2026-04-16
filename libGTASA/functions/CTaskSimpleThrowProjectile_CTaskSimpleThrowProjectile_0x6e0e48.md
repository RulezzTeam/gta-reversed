# Function: `CTaskSimpleThrowProjectile`

> **Qualified Name:** `CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0e48` |
| **Signature** | `void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this, CEntity * pTargetEntity, CVector vecTargetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6e0e48` .. `0x6e0ecf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3941
DWARF DIE: eaafff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this, CEntity * pTargetEntity, CVector vecTargetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e0e48
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this, CEntity * pTargetEntity, CVector vecTargetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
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
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 */

/* TaskAttack.cpp:3941
   DWARF DIE: eaafff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this,
   CEntity * pTargetEntity, CVector vecTargetPos) */

void __thiscall
CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile
          (CTaskSimpleThrowProjectile *this,CEntity *pTargetEntity,CVector vecTargetPos)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_bStartThrowFinished = false;
  this->m_bButtonReleased = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleThrowProjectile_009339a8;
  this->m_pTargetEntity = pTargetEntity;
  (this->m_vecTargetPos).super_RwV3d.x = vecTargetPos.super_RwV3d.x;
  (this->m_vecTargetPos).super_RwV3d.y = vecTargetPos.super_RwV3d.y;
  (this->m_vecTargetPos).super_RwV3d.z = vecTargetPos.super_RwV3d.z;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nButtonCounter = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0e48` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6e0e48` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6e0e48` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6e0e70` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 4 | `0x6e0e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6e0e70` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e0e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6e0e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e0e80` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e0e80` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e0e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6e0e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x6e0e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e0e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e0e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6e0e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e0e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e0e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 18 | `0x6e0e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6e0e90` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9339a8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e0e90` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e0e90` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e0e90` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e0e90` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 24 | `0x6e0e94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 25 | `0x6e0e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6e0e94` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e0e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x6e0e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x6e0e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e0e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e0e98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e0e98` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e0e98` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e0e98` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e0e98` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e0e98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e0e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 38 | `0x6e0e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6e0e9c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e0e9c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e0e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e0ea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6e0ea0` | **CBRANCH** | `` | `(ram, 0x6e0eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6e0ea8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x6e0ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6e0eac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6e0eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 48 | `0x6e0eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e0eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e0ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x6e0ecc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTargetPos | (VARIABLE, 0x0, 12) | ? | — | 118 | 121 | 3 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 64 | 75 | 11 |
| this | (register, 0x4000, 8) | ? | — | 254 | 277 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleThrowProjectile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 17

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e0e48 | — |
| block_1 | BlockNode | B1 | 0x6e0ea4 | — |
| block_2 | BlockNode | B2 | 0x6e0eac | — |
| stmt_0 | StmtNode | assignment | 0x6e0e48 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e0e48 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e0e48 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6e0e70 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e0e70 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e0e70 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6e0e80 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0e80 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e0e80 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e0e80 | 9 |
| expr_19 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e0e80 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6e0e84 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e0e84 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e0e84 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6e0e8c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e0e8c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e0e8c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6e0e90 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e0e90 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e0e90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9339a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e0e90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e0e90 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e0e90 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e0e90 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000033, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6e0e94 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e0e94 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e0e94 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6e0e98 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6e0e98 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e0e98 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e0e98 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e0e98 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e0e98 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e0e98 | 33 |
| expr_67 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e0e98 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e0e98 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e0e98 | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6e0e9c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e0e9c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e0e9c | 39 |
| expr_79 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e0e9c | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e0e9c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e0ea0 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6e0ea0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6e0eac, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6e0ea8 | 44 |
| expr_89 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e0ea8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e0eac | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6e0eb8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e0eb8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e0eb8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6e0ecc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e0ecc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e0e48 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6e0e48 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6e0e48 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6e0e70 | (ram, 0x32b7f0, 8)((unique, 0x100000f3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000f3, 8) | inferred |
| 4 | 0x6e0e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 5 | 0x6e0e70 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x6e0e80 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 7 | 0x6e0e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x6e0e80 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6e0e80 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 10 | 0x6e0e80 | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 11 | 0x6e0e84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x6e0e84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 13 | 0x6e0e84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 14 | 0x6e0e8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6e0e8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x6e0e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6e0e90 | *((unique, 0x100000cb, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000fb, 8) | exact |
| 18 | 0x6e0e90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x6e0e90 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9339a8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9339a8, 8) | inferred |
| 20 | 0x6e0e90 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e0e90 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e0e90 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e0e90 | (unique, 0x100000fb, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000033, 8) | inferred |
| 24 | 0x6e0e94 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 25 | 0x6e0e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 26 | 0x6e0e94 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6e0e98 | *((unique, 0x100000a3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (register, 0x5000, 4) | exact |
| 28 | 0x6e0e98 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 29 | 0x6e0e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 30 | 0x6e0e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 31 | 0x6e0e98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6e0e98 | (unique, 0x1000006b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e0e98 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6e0e98 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e0e98 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e0e98 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6e0e9c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 38 | 0x6e0e9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 39 | 0x6e0e9c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x6e0e9c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6e0e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6e0ea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e0ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0eac, 1) |  | (ram, 0x6e0eac, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6e0ea8 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x6e0ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 46 | 0x6e0eac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 47 | 0x6e0eb8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 48 | 0x6e0eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 49 | 0x6e0eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 50 | 0x6e0ecc | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x6e0ecc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0e48\n0x6e0ea0"]
    BB1["Block 1\n0x6e0ea4\n0x6e0ea8"]
    BB2["Block 2\n0x6e0eac\n0x6e0ecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0e48 | 0x6e0ea0 | 0 | 2 |
| 1 | 0x6e0ea4 | 0x6e0ea8 | 1 | 1 |
| 2 | 0x6e0eac | 0x6e0ecc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0e48\n0x6e0ea3"]
    BB1["Block 1\n0x6e0ea4\n0x6e0eab"]
    BB2["Block 2\n0x6e0eac\n0x6e0ecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e0e48 | 0x6e0ea3 | 23 |
| 1 | 0x6e0ea4 | 0x6e0eab | 2 |
| 2 | 0x6e0eac | 0x6e0ecf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleThrowProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleThrowProjectile["CTaskSimpleThrowProjectile"]
    CTaskSimpleThrowProjectile_caller["CTaskSimpleThrowProjectile"]
    CTaskSimpleThrowProjectile_caller --> CTaskSimpleThrowProjectile
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleThrowProjectile -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleThrowProjectile -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x31dd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e0e70` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e0ea8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff78` | — | — | DATA | No | Yes |
| `0x31dd9c` | CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | COMPUTED_CALL | Yes | Yes |
| `0x87edd8` | — | — | INDIRECTION | No | Yes |
| `0x8eb198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
