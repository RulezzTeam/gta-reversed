# Function: `CTaskComplexTrackEntity`

> **Qualified Name:** `CTaskComplexTrackEntity::CTaskComplexTrackEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b7a0` |
| **Signature** | `void CTaskComplexTrackEntity(CTaskComplexTrackEntity * this, CEntity * pEntity, CVector offsetPos, bool8 useSprint, int32 giveUpTime, float nodeRouteDist, float giveUpDist, bool8 localOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x72b7a0` .. `0x72b853` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1965
DWARF DIE: f9a5d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexTrackEntity(CTaskComplexTrackEntity * this, CEntity * pEntity, CVector offsetPos, bool8 useSprint, int32 giveUpTime, float nodeRouteDist, float giveUpDist, bool8 localOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b7a0
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: void CTaskComplexTrackEntity(CTaskComplexTrackEntity * this, CEntity * pEntity, CVector offsetPos, bool8 useSprint, int32 giveUpTime, float nodeRouteDist, float giveUpDist, bool8 localOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: CEntity * | CEntity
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
 */

/* TaskGangs.cpp:1965
   DWARF DIE: f9a5d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexTrackEntity(CTaskComplexTrackEntity * this, CEntity *
   pEntity, CVector offsetPos, bool8 useSprint, int32 giveUpTime, float nodeRouteDist, float
   giveUpDist, bool8 localOffset) */

void __thiscall
CTaskComplexTrackEntity::CTaskComplexTrackEntity
          (CTaskComplexTrackEntity *this,CEntity *pEntity,CVector offsetPos,bool8 useSprint,
          int32 giveUpTime,float nodeRouteDist,float giveUpDist,bool8 localOffset)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexTrackEntity_009388e0;
  this->m_pEntity = pEntity;
  (this->m_offsetPos).super_RwV3d.x = offsetPos.super_RwV3d.x;
  (this->m_offsetPos).super_RwV3d.y = offsetPos.super_RwV3d.y;
  (this->m_offsetPos).super_RwV3d.z = offsetPos.super_RwV3d.z;
  this->m_useSprint = useSprint;
  this->m_giveUpTime = giveUpTime;
  this->m_nodeRouteDist = nodeRouteDist;
  this->m_giveUpDist = giveUpDist;
  this->m_localOffset = localOffset;
  CEntity::RegisterReference(pEntity,&this->m_pEntity);
  this->m_moveBlendRatio = -1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b7a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x72b7a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x72b7a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x72b7e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000162, 8)` | Direct function call |
| 4 | `0x72b7e8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x72b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x72b7f8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72b7f8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b7f8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72b7f8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x72b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x72b7fc` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72b7fc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72b7fc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72b7fc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x72b804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x1000016a, 8)` | Store value to memory address |
| 18 | `0x72b804` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x9388e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72b804` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72b804` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72b804` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72b804` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 23 | `0x72b808` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 24 | `0x72b808` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72b810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x72b810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x72b810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72b810` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72b810` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72b810` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72b810` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72b810` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72b814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 34 | `0x72b814` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72b814` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72b814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72b818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 38 | `0x72b818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72b81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 40 | `0x72b81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72b820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 42 | `0x72b820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 43 | `0x72b820` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72b820` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72b824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 46 | `0x72b824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72b828` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x72b830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 49 | `0x72b830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72b850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nodeRouteDist | (register, 0x5060, 4) | ? | — | 95 | 95 | 0 |
| giveUpTime | (register, 0x4018, 4) | ? | — | 93 | 93 | 0 |
| localOffset | (register, 0x4020, 1) | ? | — | 100 | 100 | 0 |
| giveUpDist | (register, 0x5080, 4) | ? | — | 97 | 97 | 0 |
| this | (register, 0x4000, 8) | ? | — | 319 | 353 | 34 |
| pEntity | (register, 0x4008, 8) | ? | — | 81 | 102 | 21 |
| useSprint | (register, 0x4010, 1) | ? | — | 91 | 91 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 161 | 164 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nodeRouteDist | float | 1 |
| giveUpTime | typedef int32 sdword | 1 |
| localOffset | typedef bool8 uchar | 1 |
| giveUpDist | float | 1 |
| this | CTaskComplexTrackEntity * | 1 |
| pEntity | CEntity * | 1 |
| useSprint | typedef bool8 uchar | 1 |
| offsetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b7a0 | — |
| stmt_0 | StmtNode | assignment | 0x72b7a0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b7a0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b7a0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x72b7e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000162, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b7e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x72b7f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b7f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b7f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b7f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72b7f8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x9, 8) | — | — |
| stmt_20 | StmtNode | store | 0x72b7f8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x72b7fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72b7fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b7fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72b7fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b7fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x72b7fc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x72b804 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72b804 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x9388e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72b804 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72b804 | 20 |
| expr_41 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72b804 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72b804 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000042, 8) | — | — |
| stmt_46 | StmtNode | store | 0x72b808 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72b808 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x72b810 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x72b810 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x72b810 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72b810 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72b810 | 29 |
| expr_59 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72b810 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72b810 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72b810 | 32 |
| expr_65 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x72b814 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72b814 | 34 |
| expr_69 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72b814 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72b814 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x72b818 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x72b818 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x72b81c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72b81c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | store | 0x72b820 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | store | 0x72b820 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72b820 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72b820 | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | store | 0x72b824 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x72b824 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | call | 0x72b828 | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | store | 0x72b830 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x72b830 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_100 | StmtNode | return | 0x72b850 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b7a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x72b7a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x72b7a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x72b7e8 | (ram, 0x329ba0, 8)((unique, 0x10000162, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000162, 8) | inferred |
| 4 | 0x72b7e8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x72b7f8 | *((unique, 0x1000012a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | exact |
| 6 | 0x72b7f8 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x72b7f8 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 8 | 0x72b7f8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x72b7f8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x9, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x9, 8) | inferred |
| 10 | 0x72b7f8 | *((unique, 0x1000013a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | exact |
| 11 | 0x72b7fc | *((unique, 0x1000014a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | exact |
| 12 | 0x72b7fc | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x72b7fc | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72b7fc | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 15 | 0x72b7fc | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 16 | 0x72b7fc | *((unique, 0x1000015a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4) | exact |
| 17 | 0x72b804 | *((unique, 0x1000010a, 8)) = (unique, 0x1000016a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x1000016a, 8) | exact |
| 18 | 0x72b804 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x9388e0, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x9388e0, 8) | inferred |
| 19 | 0x72b804 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72b804 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72b804 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72b804 | (unique, 0x1000016a, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000042, 8) | inferred |
| 23 | 0x72b808 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 24 | 0x72b808 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x72b810 | *((unique, 0x100000e2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5000, 4) | exact |
| 26 | 0x72b810 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 27 | 0x72b810 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x72b810 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72b810 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x72b810 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72b810 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72b810 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 33 | 0x72b814 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 34 | 0x72b814 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x72b814 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72b814 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 37 | 0x72b818 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 38 | 0x72b818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x72b81c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 40 | 0x72b81c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x72b820 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 42 | 0x72b820 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 43 | 0x72b820 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 44 | 0x72b820 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x72b824 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 46 | 0x72b824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x72b828 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x72b830 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 49 | 0x72b830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 50 | 0x72b850 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b7a0\n0x72b850"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b7a0 | 0x72b850 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b7a0\n0x72b853"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b7a0 | 0x72b853 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nodeRouteDist | float |
| parameter | giveUpTime | typedef int32 sdword |
| parameter | localOffset | typedef bool8 uchar |
| parameter | giveUpDist | float |
| parameter | this | CTaskComplexTrackEntity * |
| parameter | pEntity | CEntity * |
| parameter | useSprint | typedef bool8 uchar |
| parameter | offsetPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexTrackEntity["CTaskComplexTrackEntity"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexTrackEntity -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexTrackEntity -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72b7e8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72b828` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882410` | — | — | INDIRECTION | No | Yes |
| `0x8f8cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexTrackEntity::CTaskComplexTrackEntity | CTaskComplexTrackEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
