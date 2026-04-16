# Function: `CTaskComplexPartner`

> **Qualified Name:** `CTaskComplexPartner::CTaskComplexPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f09c` |
| **Signature** | `void CTaskComplexPartner(CTaskComplexPartner * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune, int32 numLoops, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x74f09c` .. `0x74f15f` |

## Function Metadata

**Comment:**

TaskPartner.cpp:47
DWARF DIE: 10121e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPartner(CTaskComplexPartner * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune, int32 numLoops, CVector targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f09c
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void CTaskComplexPartner(CTaskComplexPartner * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune, int32 numLoops, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:47
   DWARF DIE: 10121e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPartner(CTaskComplexPartner * this, char * idString,
   CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune, int32 numLoops, CVector
   targetPos) */

void __thiscall
CTaskComplexPartner::CTaskComplexPartner
          (CTaskComplexPartner *this,char *idString,CPed *pPartner,bool8 isLeader,float meetDist,
          bool8 fineTune,int32 numLoops,CVector targetPos)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  this->m_pPartner = pPartner;
  this->m_isLeader = isLeader;
  this->m_fineTune = fineTune;
  this->m_numLoops = (int8)numLoops;
  this->m_meetDist = meetDist;
  (this->m_targetPos).super_RwV3d.x = targetPos.super_RwV3d.x;
  (this->m_targetPos).super_RwV3d.y = targetPos.super_RwV3d.y;
  (this->m_targetPos).super_RwV3d.z = targetPos.super_RwV3d.z;
  this->m_state = '\x01';
  this->m_firstToTarget = -1;
  this->m_abortTask = '\0';
  this->m_animsReferenced = '\0';
  this->m_animString[0] = '\0';
  if (pPartner != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPartner,(CEntity **)&this->m_pPartner);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f09c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x74f09c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x74f09c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x74f0dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 4 | `0x74f0dc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x74f0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 6 | `0x74f0f0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74f0f0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74f0f0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74f0f0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74f0f0` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 11 | `0x74f0f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 12 | `0x74f0f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 14 | `0x74f0fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74f100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 16 | `0x74f100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74f104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 18 | `0x74f104` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x74f104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74f108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x74f108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x74f108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74f108` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74f108` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74f108` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74f10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 27 | `0x74f10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 28 | `0x74f10c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74f10c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74f10c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74f10c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74f10c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74f10c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74f110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x74f110` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74f110` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74f110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0xff, 1)` | Store value to memory address |
| 38 | `0x74f114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x74f114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74f118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x74f118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74f11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x74f11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74f120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x74f120` | **CBRANCH** | `` | `(ram, 0x74f144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x74f140` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000012b, 8), (unique, 0x10000133, 8)` | Direct function call |
| 47 | `0x74f140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x74f140` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 49 | `0x74f140` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x74f15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fineTune | (register, 0x4020, 1) | ? | — | 76 | 76 | 0 |
| meetDist | (register, 0x5000, 4) | ? | — | 81 | 81 | 0 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 199 | 202 | 3 |
| numLoops | (register, 0x4028, 4) | ? | — | 213 | 213 | 0 |
| this | (register, 0x4000, 8) | ? | — | 346 | 374 | 28 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| isLeader | (register, 0x4018, 1) | ? | — | 73 | 73 | 0 |
| pPartner | (register, 0x4010, 8) | ? | — | 69 | 376 | 307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fineTune | typedef bool8 uchar | 1 |
| meetDist | float | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| numLoops | typedef int32 sdword | 1 |
| this | CTaskComplexPartner * | 1 |
| idString | char * | 1 |
| isLeader | typedef bool8 uchar | 1 |
| pPartner | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f09c | — |
| block_1 | BlockNode | B1 | 0x74f144 | — |
| block_2 | BlockNode | B2 | 0x74f124 | — |
| stmt_0 | StmtNode | assignment | 0x74f09c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f09c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f09c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x74f0dc | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74f0dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x74f0f0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x10000123, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74f0f0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74f0f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74f0f0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74f0f0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74f0f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | store | 0x74f0f4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74f0f4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74f0fc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74f0fc | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x74f100 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f100 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x71, 8) | — | — |
| stmt_34 | StmtNode | store | 0x74f104 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74f104 | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74f104 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6f, 8) | — | — |
| stmt_40 | StmtNode | store | 0x74f108 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x74f108 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x74f108 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74f108 | 23 |
| expr_47 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74f108 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74f108 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x74f10c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | store | 0x74f10c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x74f10c | 28 |
| expr_57 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74f10c | 29 |
| expr_59 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74f10c | 30 |
| expr_61 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74f10c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74f10c | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74f10c | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x74f110 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x74f110 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74f110 | 36 |
| expr_73 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74f110 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0xff, 1) | — | — |
| stmt_76 | StmtNode | store | 0x74f114 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x74f114 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_80 | StmtNode | store | 0x74f118 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x74f118 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x82, 8) | — | — |
| stmt_84 | StmtNode | store | 0x74f11c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x74f11c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74f120 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x74f120 | 45 |
| expr_91 | ExprNode | None (ram, 0x74f144, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x74f140 | 46 |
| expr_93 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000012b, 8), (unique, 0x10000133, 8) | — | — |
| stmt_94 | StmtNode | return | 0x74f140 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74f140 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74f140 | 49 |
| expr_99 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | return | 0x74f15c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f09c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x74f09c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x74f09c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x74f0dc | (ram, 0x329ba0, 8)((unique, 0x1000011b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000011b, 8) | inferred |
| 4 | 0x74f0dc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x74f0f0 | *((unique, 0x100000f3, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x10000123, 8) | exact |
| 6 | 0x74f0f0 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 7 | 0x74f0f0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74f0f0 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74f0f0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74f0f0 | (unique, 0x10000123, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000003b, 8) | inferred |
| 11 | 0x74f0f4 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 12 | 0x74f0f4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 13 | 0x74f0fc | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 14 | 0x74f0fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 15 | 0x74f100 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 16 | 0x74f100 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 17 | 0x74f104 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 18 | 0x74f104 | (unique, 0x74700, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 19 | 0x74f104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6f, 8) | inferred |
| 20 | 0x74f108 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 21 | 0x74f108 | *((unique, 0x100000cb, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x5020, 4) | exact |
| 22 | 0x74f108 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 23 | 0x74f108 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 24 | 0x74f108 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74f108 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74f10c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 27 | 0x74f10c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 28 | 0x74f10c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 29 | 0x74f10c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 30 | 0x74f10c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74f10c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74f10c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 33 | 0x74f10c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x74f110 | *((unique, 0x1000010b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1, 1) | exact |
| 35 | 0x74f110 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 36 | 0x74f110 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 37 | 0x74f110 | *((unique, 0x10000113, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0xff, 1) | exact |
| 38 | 0x74f114 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x74f114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 40 | 0x74f118 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x74f118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 42 | 0x74f11c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x74f11c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 44 | 0x74f120 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74f120 | if ((unique, 0x31600, 1)) goto (ram, 0x74f144, 1) |  | (ram, 0x74f144, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x74f140 | (ram, 0x325aa0, 8)((unique, 0x1000012b, 8), (unique, 0x10000133, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000012b, 8), (unique, 0x10000133, 8) | inferred |
| 47 | 0x74f140 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x74f140 | (unique, 0x1000012b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000012b, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x74f140 | (unique, 0x10000133, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x74f15c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x74f09c\n0x74f120"]
    BB1["Block 1\n0x74f144\n0x74f15c"]
    BB2["Block 2\n0x74f124\n0x74f140"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f09c | 0x74f120 | 0 | 2 |
| 1 | 0x74f144 | 0x74f15c | 1 | 0 |
| 2 | 0x74f124 | 0x74f140 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x74f09c\n0x74f123"]
    BB1["Block 1\n0x74f124\n0x74f143"]
    BB2["Block 2\n0x74f144\n0x74f15f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f09c | 0x74f123 | 34 |
| 1 | 0x74f124 | 0x74f143 | 8 |
| 2 | 0x74f144 | 0x74f15f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fineTune | typedef bool8 uchar |
| parameter | meetDist | float |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | numLoops | typedef int32 sdword |
| parameter | this | CTaskComplexPartner * |
| parameter | idString | char * |
| parameter | isLeader | typedef bool8 uchar |
| parameter | pPartner | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartner["CTaskComplexPartner"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPartner -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPartner -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74f0dc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x74f140` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883950` | — | — | INDIRECTION | No | Yes |
| `0x8fe570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexPartner::CTaskComplexPartner | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
