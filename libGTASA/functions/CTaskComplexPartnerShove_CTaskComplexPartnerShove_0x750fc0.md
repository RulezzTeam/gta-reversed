# Function: `CTaskComplexPartnerShove`

> **Qualified Name:** `CTaskComplexPartnerShove::CTaskComplexPartnerShove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750fc0` |
| **Signature** | `void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerShove` |
| **Class** | `CTaskComplexPartnerShove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x750fc0` .. `0x751077` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1327
DWARF DIE: 101a29b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, CVector targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750fc0
 * Qualified namespace: CTaskComplexPartnerShove
 * Class / struct (namespace): CTaskComplexPartnerShove
 * Signature: void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexPartnerShove * | CTaskComplexPartnerShove
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1327
   DWARF DIE: 101a29b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this, char *
   idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, CVector targetPos) */

void __thiscall
CTaskComplexPartnerShove::CTaskComplexPartnerShove
          (CTaskComplexPartnerShove *this,char *idString,CPed *pPartner,bool8 isLeader,
          float meetDist,int32 numLoops,CVector targetPos)

{
  CPed **ppAddress;
  
                    /* Begin: inline void CTaskComplexPartner(CTaskComplexPartner * this, char *
                       idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune,
                       int32 numLoops, CVector targetPos) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  ppAddress = &(this->super_CTaskComplexPartner).m_pPartner;
  *ppAddress = pPartner;
  (this->super_CTaskComplexPartner).m_isLeader = isLeader;
  (this->super_CTaskComplexPartner).m_abortTask = '\0';
  (this->super_CTaskComplexPartner).m_fineTune = '\0';
  (this->super_CTaskComplexPartner).m_numLoops = (int8)numLoops;
  (this->super_CTaskComplexPartner).m_meetDist = meetDist;
  (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.x = targetPos.super_RwV3d.x;
  (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y = targetPos.super_RwV3d.y;
  (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.z = targetPos.super_RwV3d.z;
  (this->super_CTaskComplexPartner).m_state = '\x01';
  (this->super_CTaskComplexPartner).m_firstToTarget = -1;
  (this->super_CTaskComplexPartner).m_animsReferenced = '\0';
  (this->super_CTaskComplexPartner).m_animString[0] = '\0';
  if (pPartner != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPartner,(CEntity **)ppAddress);
  }
  (this->super_CTaskComplexPartner).m_numLoops = (int8)numLoops;
  (this->super_CTaskComplexPartner).m_taskType = 0x4b9;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093aab8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750fc0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x750fc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x750fc0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x750ff8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000253, 8)` | Direct function call |
| 4 | `0x750ff8` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x75100c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x1000025b, 8)` | Store value to memory address |
| 6 | `0x75100c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75100c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75100c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75100c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75100c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75100c` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 12 | `0x751010` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x751010` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x751010` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000053, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x751018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 16 | `0x751018` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x751018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x75101c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75101c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75101c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75101c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x751020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x751020` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x751020` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x751020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x751024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x751024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 30 | `0x751024` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x751024` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x751024` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x751024` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x751024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000093, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x751024` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a3, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x751028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 37 | `0x751028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 38 | `0x751028` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x751028` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x751028` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000bb, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x751028` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000cb, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x751028` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x751028` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x751028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x751028` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x75102c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75102c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75102c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75102c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0xff, 1)` | Store value to memory address |
| 52 | `0x751030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x751030` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x751030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x751034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x751034` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x751034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x751038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x751038` | **CBRANCH** | `` | `(ram, 0x751044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x751040` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000263, 8), (unique, 0x1000026b, 8)` | Direct function call |
| 61 | `0x751040` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 62 | `0x751040` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x751050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x751050` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x751050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x751054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b9, 4)` | Store value to memory address |
| 67 | `0x751054` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x751054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75105c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x10000273, 8)` | Store value to memory address |
| 70 | `0x75105c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x93aab8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75105c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75105c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75105c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x75105c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75105c` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 76 | `0x751074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 354 | 421 | 67 |
| pPartner | (register, 0x4010, 8) | ? | — | 66 | 423 | 357 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| meetDist | (register, 0x5000, 4) | ? | — | 79 | 79 | 0 |
| isLeader | (register, 0x4018, 1) | ? | — | 70 | 70 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 66 | 424 | 358 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 167 | 170 | 3 |
| numLoops | (register, 0x4020, 4) | ? | — | 180 | 180 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerShove * | 1 |
| pPartner | CPed * | 1 |
| idString | char * | 1 |
| meetDist | float | 1 |
| isLeader | typedef bool8 uchar | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| numLoops | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750fc0 | — |
| block_1 | BlockNode | B1 | 0x75103c | — |
| block_2 | BlockNode | B2 | 0x751044 | — |
| stmt_0 | StmtNode | assignment | 0x750fc0 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x750fc0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x750fc0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x750ff8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000253, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x750ff8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x75100c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75100c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75100c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75100c | 8 |
| expr_17 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75100c | 9 |
| expr_19 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75100c | 10 |
| expr_21 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75100c | 11 |
| expr_23 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_24 | StmtNode | store | 0x751010 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x751010 | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x751010 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x10000053, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | store | 0x751018 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x751018 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x751018 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x75101c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x75101c | 19 |
| expr_39 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75101c | 20 |
| expr_41 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x70, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75101c | 21 |
| expr_43 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75101c | 22 |
| expr_45 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x71, 8) | — | — |
| stmt_46 | StmtNode | store | 0x75101c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x751020 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x751020 | 25 |
| expr_51 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x751020 | 26 |
| expr_53 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x751020 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x6f, 8) | — | — |
| stmt_56 | StmtNode | store | 0x751024 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x751024 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x751024 | 30 |
| expr_61 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x751024 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x751024 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x751024 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x751024 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000093, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x751024 | 35 |
| expr_71 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a3, 8), (const, 0x54, 8) | — | — |
| stmt_72 | StmtNode | store | 0x751028 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | store | 0x751028 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x751028 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x751028 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x751028 | 40 |
| expr_81 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000bb, 8), (const, 0x54, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x751028 | 41 |
| expr_83 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000cb, 8), (const, 0x54, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x751028 | 42 |
| expr_85 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x751028 | 43 |
| expr_87 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x751028 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x751028 | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x75102c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x75102c | 47 |
| expr_95 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75102c | 48 |
| expr_97 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x6d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75102c | 49 |
| expr_99 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75102c | 50 |
| expr_101 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x6e, 8) | — | — |
| stmt_102 | StmtNode | store | 0x75102c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0xff, 1) | — | — |
| stmt_104 | StmtNode | store | 0x751030 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x751030 | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x751030 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x82, 8) | — | — |
| stmt_110 | StmtNode | store | 0x751034 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x751034 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x751034 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x72, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x751038 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x751038 | 59 |
| expr_119 | ExprNode | None (ram, 0x751044, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x751040 | 60 |
| expr_121 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x751040 | 61 |
| expr_123 | ExprNode | (unique, 0x10000263, 8) (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x751040 | 62 |
| expr_125 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | store | 0x751050 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x751050 | 64 |
| expr_129 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x751050 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x6f, 8) | — | — |
| stmt_132 | StmtNode | store | 0x751054 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x751054 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x751054 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | store | 0x75105c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x10000273, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75105c | 70 |
| expr_141 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x93aab8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75105c | 71 |
| expr_143 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75105c | 72 |
| expr_145 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75105c | 73 |
| expr_147 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75105c | 74 |
| expr_149 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75105c | 75 |
| expr_151 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000043, 8) | — | — |
| stmt_152 | StmtNode | return | 0x751074 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750fc0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x750fc0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x750fc0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x750ff8 | (ram, 0x329ba0, 8)((unique, 0x10000253, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000253, 8) | inferred |
| 4 | 0x750ff8 | (unique, 0x10000253, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x75100c | *((unique, 0x100001f3, 8)) = (unique, 0x1000025b, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x1000025b, 8) | exact |
| 6 | 0x75100c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 7 | 0x75100c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75100c | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75100c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75100c | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75100c | (unique, 0x1000025b, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000003b, 8) | inferred |
| 12 | 0x751010 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 13 | 0x751010 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x751010 | (register, 0x4008, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x10000053, 8), (const, 0x48, 8) | inferred |
| 15 | 0x751018 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 16 | 0x751018 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x751018 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x75101c | *((unique, 0x1000021b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | exact |
| 19 | 0x75101c | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75101c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x70, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x70, 8) | inferred |
| 21 | 0x75101c | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75101c | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x71, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x71, 8) | inferred |
| 23 | 0x75101c | *((unique, 0x1000022b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1) | exact |
| 24 | 0x751020 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x751020 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 26 | 0x751020 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x751020 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x6f, 8) | inferred |
| 28 | 0x751024 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 29 | 0x751024 | *((unique, 0x1000015b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (register, 0x5020, 4) | exact |
| 30 | 0x751024 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x751024 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x751024 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x751024 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 34 | 0x751024 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (unique, 0x10000093, 8), (const, 0x50, 8) | inferred |
| 35 | 0x751024 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x54, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a3, 8), (const, 0x54, 8) | inferred |
| 36 | 0x751028 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 37 | 0x751028 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 38 | 0x751028 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x751028 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x751028 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x54, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000bb, 8), (const, 0x54, 8) | inferred |
| 41 | 0x751028 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x54, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000cb, 8), (const, 0x54, 8) | inferred |
| 42 | 0x751028 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 43 | 0x751028 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 44 | 0x751028 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 45 | 0x751028 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 46 | 0x75102c | *((unique, 0x1000023b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x1, 1) | exact |
| 47 | 0x75102c | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75102c | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x6d, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x6d, 8) | inferred |
| 49 | 0x75102c | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75102c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x6e, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x6e, 8) | inferred |
| 51 | 0x75102c | *((unique, 0x1000024b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0xff, 1) | exact |
| 52 | 0x751030 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 53 | 0x751030 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x751030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x82, 8) | inferred |
| 55 | 0x751034 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 56 | 0x751034 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x751034 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x72, 8) | inferred |
| 58 | 0x751038 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x751038 | if ((unique, 0x31600, 1)) goto (ram, 0x751044, 1) |  | (ram, 0x751044, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x751040 | (ram, 0x325aa0, 8)((unique, 0x10000263, 8), (unique, 0x1000026b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | inferred |
| 61 | 0x751040 | (unique, 0x10000263, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000263, 8) | (register, 0x4010, 8) | inferred |
| 62 | 0x751040 | (unique, 0x1000026b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026b, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x751050 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x751050 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x751050 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x6f, 8) | inferred |
| 66 | 0x751054 | *((unique, 0xc000, 8)) = (const, 0x4b9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b9, 4) | exact |
| 67 | 0x751054 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x751054 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x40, 8) | inferred |
| 69 | 0x75105c | *((unique, 0x1000020b, 8)) = (unique, 0x10000273, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x10000273, 8) | exact |
| 70 | 0x75105c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x93aab8, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x93aab8, 8) | inferred |
| 71 | 0x75105c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x75105c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x75105c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 74 | 0x75105c | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 75 | 0x75105c | (unique, 0x10000273, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000043, 8) | inferred |
| 76 | 0x751074 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x750fc0\n0x751038"]
    BB1["Block 1\n0x75103c\n0x751040"]
    BB2["Block 2\n0x751044\n0x751074"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750fc0 | 0x751038 | 0 | 2 |
| 1 | 0x75103c | 0x751040 | 1 | 1 |
| 2 | 0x751044 | 0x751074 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x750fc0\n0x75103b"]
    BB1["Block 1\n0x75103c\n0x751043"]
    BB2["Block 2\n0x751044\n0x751077"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750fc0 | 0x75103b | 31 |
| 1 | 0x75103c | 0x751043 | 2 |
| 2 | 0x751044 | 0x751077 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerShove * |
| parameter | pPartner | CPed * |
| parameter | idString | char * |
| parameter | meetDist | float |
| parameter | isLeader | typedef bool8 uchar |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | numLoops | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerShove["CTaskComplexPartnerShove"]
    CTaskComplexPartnerShove_caller["CTaskComplexPartnerShove"]
    CTaskComplexPartnerShove_caller --> CTaskComplexPartnerShove
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPartnerShove -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPartnerShove -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x32cc40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x750ff8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x751040` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476d0` | — | — | DATA | No | Yes |
| `0x32cc4c` | CTaskComplexPartnerShove::CTaskComplexPartnerShove | CTaskComplexPartnerShove | COMPUTED_CALL | Yes | Yes |
| `0x883a68` | — | — | INDIRECTION | No | Yes |
| `0x8fea50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexPartnerShove::CTaskComplexPartnerShove | CTaskComplexPartnerShove | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerShove`

```mermaid
classDiagram
    class CTaskComplexPartnerShove {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerShove()
        CTaskComplexPartnerShove()
        virtual ~CTaskComplexPartnerShove()
        virtual GetPartnerSequence()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aaa8`
