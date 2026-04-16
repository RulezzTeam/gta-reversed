# Function: `CEventGunShot`

> **Qualified Name:** `CEventGunShot::CEventGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542854` |
| **Signature** | `void CEventGunShot(CEventGunShot * this, CEntity * pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x542854` .. `0x5428a3` |

## Function Metadata

**Comment:**

Events.cpp:849
DWARF DIE: 7af218
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventGunShot(CEventGunShot * this, CEntity * pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542854
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: void CEventGunShot(CEventGunShot * this, CEntity * pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: CEventGunShot * | CEventGunShot
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:849
   DWARF DIE: 7af218
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventGunShot(CEventGunShot * this, CEntity * pFiringEntity,
   CVector ShotOrigin, CVector ShotTarget, bool bSilent) */

void __thiscall
CEventGunShot::CEventGunShot
          (CEventGunShot *this,CEntity *pFiringEntity,CVector ShotOrigin,CVector ShotTarget,
          bool bSilent)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventGunShot_0092cce0;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pFiringEntity = pFiringEntity;
  (this->m_vShotOrigin).super_RwV3d.x = ShotOrigin.super_RwV3d.x;
  (this->m_vShotOrigin).super_RwV3d.y = ShotOrigin.super_RwV3d.y;
  (this->m_vShotOrigin).super_RwV3d.z = ShotOrigin.super_RwV3d.z;
  (this->m_vShotTarget).super_RwV3d.x = ShotTarget.super_RwV3d.x;
  (this->m_vShotTarget).super_RwV3d.y = ShotTarget.super_RwV3d.y;
  (this->m_vShotTarget).super_RwV3d.z = ShotTarget.super_RwV3d.z;
  this->m_bSilent = bSilent;
  if (pFiringEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pFiringEntity,&this->m_pFiringEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542854` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x542854` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x542854` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x542854` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x542854` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x542854` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x542858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 7 | `0x542858` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x542858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x100001a2, 8)` | Store value to memory address |
| 10 | `0x542874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x542874` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x92cce0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x542874` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x542874` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x542874` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x542874` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x542874` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x542874` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x542874` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x542874` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x542874` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x542874` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x542874` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x542874` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x542874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x542874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0xc801, 3)` | Store value to memory address |
| 26 | `0x542874` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 27 | `0x542874` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 28 | `0x54287c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 29 | `0x54287c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x542880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x542880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x542880` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x542880` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x542880` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x542880` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x542880` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x542880` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x542884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x542884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5060, 4)` | Store value to memory address |
| 40 | `0x542884` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x542884` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x542884` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x542884` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x542884` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x542884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x542888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 47 | `0x542888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 48 | `0x542888` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x542888` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x542888` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x542888` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x542888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x542888` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54288c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 55 | `0x54288c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x542890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x542890` | **CBRANCH** | `` | `(ram, 0x5428a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x54289c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 59 | `0x54289c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x5428a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ShotOrigin | (VARIABLE, 0x0, 12) | ? | — | 57 | 60 | 3 |
| pFiringEntity | (register, 0x4008, 8) | ? | — | 30 | 50 | 20 |
| this | (register, 0x4000, 8) | ? | — | 98 | 143 | 45 |
| bSilent | (register, 0x4010, 1) | ? | — | 45 | 45 | 0 |
| ShotTarget | (VARIABLE, 0x10, 12) | ? | — | 61 | 64 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShotOrigin | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pFiringEntity | CEntity * | 1 |
| this | CEventGunShot * | 1 |
| bSilent | bool | 1 |
| ShotTarget | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542854 | — |
| block_1 | BlockNode | B1 | 0x5428a0 | — |
| block_2 | BlockNode | B2 | 0x542894 | — |
| stmt_0 | StmtNode | assignment | 0x542854 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x542854 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x542854 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x542854 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x542854 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x542854 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x542858 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x542858 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x542858 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x542874 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_20 | StmtNode | store | 0x542874 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x542874 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x92cce0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x542874 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x542874 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x542874 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x542874 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x542874 | 16 |
| expr_33 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x542874 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x542874 | 18 |
| expr_37 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x542874 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x542874 | 20 |
| expr_41 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x542874 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x542874 | 22 |
| expr_45 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x542874 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0xd, 8) | — | — |
| stmt_48 | StmtNode | store | 0x542874 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x542874 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0xc801, 3) | — | — |
| stmt_52 | StmtNode | assignment | 0x542874 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x542874 | 27 |
| expr_55 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_56 | StmtNode | store | 0x54287c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54287c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x542880 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x542880 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x542880 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x542880 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x542880 | 34 |
| expr_69 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x542880 | 35 |
| expr_71 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x542880 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x542880 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x542884 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | store | 0x542884 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x542884 | 40 |
| expr_81 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x542884 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x542884 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x542884 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x542884 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x542884 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x542888 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | store | 0x542888 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x542888 | 48 |
| expr_97 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x542888 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x542888 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x542888 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x542888 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x542888 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x54288c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x54288c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x542890 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x542890 | 57 |
| expr_115 | ExprNode | None (ram, 0x5428a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x54289c | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | return | 0x54289c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | return | 0x5428a0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542854 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x542854 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x542854 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x542854 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x542854 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x542854 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x542858 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 7 | 0x542858 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x542858 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 9 | 0x542874 | *((unique, 0x1000012a, 8)) = (unique, 0x100001a2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x100001a2, 8) | exact |
| 10 | 0x542874 | *((unique, 0x1000016a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 4) | exact |
| 11 | 0x542874 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x92cce0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x92cce0, 8) | inferred |
| 12 | 0x542874 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x542874 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x542874 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 15 | 0x542874 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x542874 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x542874 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 18 | 0x542874 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x542874 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 20 | 0x542874 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0xc, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0xc, 8) | inferred |
| 21 | 0x542874 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x542874 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x542874 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0xd, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0xd, 8) | inferred |
| 24 | 0x542874 | *((unique, 0x10000182, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 1) | exact |
| 25 | 0x542874 | *((unique, 0x100001aa, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0xc801, 3) | exact |
| 26 | 0x542874 | (unique, 0x100001a2, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000001a, 8) | inferred |
| 27 | 0x542874 | (unique, 0x100001aa, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000019a, 8) | inferred |
| 28 | 0x54287c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 29 | 0x54287c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x542880 | *((unique, 0x100000da, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5000, 4) | exact |
| 31 | 0x542880 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 32 | 0x542880 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x542880 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x542880 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x542880 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x542880 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 37 | 0x542880 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x542884 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 39 | 0x542884 | *((unique, 0x100000f2, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5060, 4) | exact |
| 40 | 0x542884 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x542884 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x542884 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x542884 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x542884 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 45 | 0x542884 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 46 | 0x542888 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 47 | 0x542888 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 48 | 0x542888 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x542888 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x542888 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 51 | 0x542888 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x542888 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 53 | 0x542888 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 54 | 0x54288c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 55 | 0x54288c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x542890 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x542890 | if ((unique, 0x31600, 1)) goto (ram, 0x5428a0, 1) |  | (ram, 0x5428a0, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x54289c | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4040, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x54289c | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x5428a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x542854\n0x542890"]
    BB1["Block 1\n0x5428a0\n0x5428a0"]
    BB2["Block 2\n0x542894\n0x54289c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542854 | 0x542890 | 0 | 2 |
| 1 | 0x5428a0 | 0x5428a0 | 1 | 0 |
| 2 | 0x542894 | 0x54289c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x542854\n0x542893"]
    BB1["Block 1\n0x542894\n0x54289f"]
    BB2["Block 2\n0x5428a0\n0x5428a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542854 | 0x542893 | 16 |
| 1 | 0x542894 | 0x54289f | 3 |
| 2 | 0x5428a0 | 0x5428a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShotOrigin | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pFiringEntity | CEntity * |
| parameter | this | CEventGunShot * |
| parameter | bSilent | bool |
| parameter | ShotTarget | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGunShot["CEventGunShot"]
    CEventGunShot_caller["CEventGunShot"]
    CEventGunShot_caller --> CEventGunShot
    RegisterReference_callee["RegisterReference"]
    CEventGunShot -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventGunShot` | `CEventGunShot` | `0x325cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54289c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f10` | — | — | DATA | No | Yes |
| `0x325ccc` | CEventGunShot::CEventGunShot | CEventGunShot | COMPUTED_CALL | Yes | Yes |
| `0x874138` | — | — | INDIRECTION | No | Yes |
| `0x8beb98` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
