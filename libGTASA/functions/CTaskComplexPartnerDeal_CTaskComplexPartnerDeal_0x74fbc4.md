# Function: `CTaskComplexPartnerDeal`

> **Qualified Name:** `CTaskComplexPartnerDeal::CTaskComplexPartnerDeal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fbc4` |
| **Signature** | `void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerDeal` |
| **Class** | `CTaskComplexPartnerDeal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x74fbc4` .. `0x74fc93` |

## Function Metadata

**Comment:**

TaskPartner.cpp:672
DWARF DIE: 1019101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fbc4
 * Qualified namespace: CTaskComplexPartnerDeal
 * Class / struct (namespace): CTaskComplexPartnerDeal
 * Signature: void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * TYPE: CTaskComplexPartnerDeal * | CTaskComplexPartnerDeal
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
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:672
   DWARF DIE: 1019101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this, char *
   idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector targetPos) */

void __thiscall
CTaskComplexPartnerDeal::CTaskComplexPartnerDeal
          (CTaskComplexPartnerDeal *this,char *idString,CPed *pPartner,bool8 isLeader,float meetDist
          ,CVector targetPos)

{
  CPed **ppAddress;
  char *pcVar1;
  
                    /* Begin: inline void CTaskComplexPartner(CTaskComplexPartner * this, char *
                       idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune,
                       int32 numLoops, CVector targetPos) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  ppAddress = &(this->super_CTaskComplexPartner).m_pPartner;
  *ppAddress = pPartner;
  (this->super_CTaskComplexPartner).m_isLeader = isLeader;
  (this->super_CTaskComplexPartner).m_fineTune = '\x01';
  (this->super_CTaskComplexPartner).m_numLoops = '\x01';
  (this->super_CTaskComplexPartner).m_state = '\x01';
  (this->super_CTaskComplexPartner).m_firstToTarget = -1;
  (this->super_CTaskComplexPartner).m_meetDist = meetDist;
  (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.x = targetPos.super_RwV3d.x;
  (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y = targetPos.super_RwV3d.y;
  (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.z = targetPos.super_RwV3d.z;
  (this->super_CTaskComplexPartner).m_abortTask = '\0';
  (this->super_CTaskComplexPartner).m_animsReferenced = '\0';
  pcVar1 = (this->super_CTaskComplexPartner).m_animString;
  *pcVar1 = '\0';
  if (pPartner != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPartner,(CEntity **)ppAddress);
  }
  (this->super_CTaskComplexPartner).m_taskType = 0x4b2;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a890;
  builtin_strncpy(pcVar1,"gangs",6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fbc4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x74fbc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x74fbc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x74fbf8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100002ab, 8)` | Direct function call |
| 4 | `0x74fbf8` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x74fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x100002b3, 8)` | Store value to memory address |
| 6 | `0x74fc0c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74fc0c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74fc0c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74fc0c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74fc0c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74fc0c` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 12 | `0x74fc14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x74fc14` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74fc14` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000053, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74fc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 16 | `0x74fc18` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74fc18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74fc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x74fc1c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74fc1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74fc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x74fc20` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74fc20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74fc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x74fc2c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74fc2c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74fc2c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74fc2c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74fc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0xff, 1)` | Store value to memory address |
| 30 | `0x74fc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x74fc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x74fc30` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74fc30` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74fc30` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74fc30` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74fc30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74fc30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000b3, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74fc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x74fc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 40 | `0x74fc34` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74fc34` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74fc34` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000cb, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74fc34` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000db, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74fc34` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74fc34` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74fc34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74fc34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74fc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x74fc38` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74fc38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74fc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x74fc3c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74fc3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74fc40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x74fc40` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74fc40` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000010b, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74fc44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x74fc44` | **CBRANCH** | `` | `(ram, 0x74fc50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x74fc4c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8)` | Direct function call |
| 60 | `0x74fc4c` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 61 | `0x74fc4c` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x74fc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b2, 4)` | Store value to memory address |
| 63 | `0x74fc6c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74fc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74fc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x100002cb, 8)` | Store value to memory address |
| 66 | `0x74fc70` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x93a890, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74fc70` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74fc70` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74fc70` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74fc70` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x74fc70` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 72 | `0x74fc74` | **CALLOTHER** | `(unique, 0x100002a3, 8)` | `(const, 0x10000000, 4), (const, 0x72fc4ce10074fc74, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x74fc74` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x40a8, 8), (unique, 0x100002a3, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x74fc90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 366 | 448 | 82 |
| pPartner | (register, 0x4010, 8) | ? | — | 62 | 450 | 388 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| meetDist | (register, 0x5000, 4) | ? | — | 78 | 78 | 0 |
| isLeader | (register, 0x4018, 1) | ? | — | 65 | 65 | 0 |
| pcVar1 | (register, 0x40a8, 8) | ? | — | 96 | 447 | 351 |
| ppAddress | (register, 0x4008, 8) | ? | — | 62 | 451 | 389 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 169 | 172 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerDeal * | 1 |
| pPartner | CPed * | 1 |
| idString | char * | 1 |
| meetDist | float | 1 |
| isLeader | typedef bool8 uchar | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 31

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fbc4 | — |
| block_1 | BlockNode | B1 | 0x74fc48 | — |
| block_2 | BlockNode | B2 | 0x74fc50 | — |
| stmt_0 | StmtNode | assignment | 0x74fbc4 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74fbc4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x74fbc4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x74fbf8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100002ab, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74fbf8 | 4 |
| expr_9 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x74fc0c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74fc0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74fc0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74fc0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74fc0c | 9 |
| expr_19 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74fc0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74fc0c | 11 |
| expr_23 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_24 | StmtNode | store | 0x74fc14 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74fc14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74fc14 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x10000053, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | store | 0x74fc18 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74fc18 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74fc18 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x74fc1c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x74fc1c | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74fc1c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x71, 8) | — | — |
| stmt_42 | StmtNode | store | 0x74fc20 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x74fc20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74fc20 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x6f, 8) | — | — |
| stmt_48 | StmtNode | store | 0x74fc2c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x74fc2c | 25 |
| expr_51 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74fc2c | 26 |
| expr_53 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x6d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74fc2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74fc2c | 28 |
| expr_57 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x6e, 8) | — | — |
| stmt_58 | StmtNode | store | 0x74fc2c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | store | 0x74fc30 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x74fc30 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74fc30 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74fc30 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74fc30 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74fc30 | 35 |
| expr_71 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74fc30 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a3, 8), (const, 0x50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74fc30 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b3, 8), (const, 0x54, 8) | — | — |
| stmt_76 | StmtNode | store | 0x74fc34 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | store | 0x74fc34 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74fc34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74fc34 | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74fc34 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000cb, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74fc34 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000db, 8), (const, 0x54, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74fc34 | 44 |
| expr_89 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74fc34 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74fc34 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74fc34 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x74fc38 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x74fc38 | 49 |
| expr_99 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74fc38 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x70, 8) | — | — |
| stmt_102 | StmtNode | store | 0x74fc3c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x74fc3c | 52 |
| expr_105 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74fc3c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x82, 8) | — | — |
| stmt_108 | StmtNode | store | 0x74fc40 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x74fc40 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74fc40 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000010b, 8), (const, 0x72, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74fc44 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x74fc44 | 58 |
| expr_117 | ExprNode | None (ram, 0x74fc50, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x74fc4c | 59 |
| expr_119 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74fc4c | 60 |
| expr_121 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74fc4c | 61 |
| expr_123 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | store | 0x74fc6c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74fc6c | 63 |
| expr_127 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74fc6c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | store | 0x74fc70 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74fc70 | 66 |
| expr_133 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x93a890, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74fc70 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74fc70 | 68 |
| expr_137 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74fc70 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74fc70 | 70 |
| expr_141 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74fc70 | 71 |
| expr_143 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x10000043, 8) | — | — |
| stmt_144 | StmtNode | call | 0x74fc74 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a3, 8) (const, 0x10000000, 4), (const, 0x72fc4ce10074fc74, 8) | — | — |
| stmt_146 | StmtNode | call | 0x74fc74 | 73 |
| expr_147 | ExprNode | None (const, 0x10000004, 4), (register, 0x40a8, 8), (unique, 0x100002a3, 8), ... | — | — |
| stmt_148 | StmtNode | return | 0x74fc90 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fbc4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x74fbc4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x74fbc4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x74fbf8 | (ram, 0x329ba0, 8)((unique, 0x100002ab, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100002ab, 8) | inferred |
| 4 | 0x74fbf8 | (unique, 0x100002ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x74fc0c | *((unique, 0x10000213, 8)) = (unique, 0x100002b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x100002b3, 8) | exact |
| 6 | 0x74fc0c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 7 | 0x74fc0c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74fc0c | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74fc0c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74fc0c | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74fc0c | (unique, 0x100002b3, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000003b, 8) | inferred |
| 12 | 0x74fc14 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 13 | 0x74fc14 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74fc14 | (register, 0x4008, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x10000053, 8), (const, 0x48, 8) | inferred |
| 15 | 0x74fc18 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 16 | 0x74fc18 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74fc18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x74fc1c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x74fc1c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74fc1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x71, 8) | inferred |
| 21 | 0x74fc20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x74fc20 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74fc20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x6f, 8) | inferred |
| 24 | 0x74fc2c | *((unique, 0x1000023b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x1, 1) | exact |
| 25 | 0x74fc2c | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74fc2c | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x6d, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x6d, 8) | inferred |
| 27 | 0x74fc2c | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74fc2c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x6e, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x6e, 8) | inferred |
| 29 | 0x74fc2c | *((unique, 0x1000024b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0xff, 1) | exact |
| 30 | 0x74fc30 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 31 | 0x74fc30 | *((unique, 0x10000173, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5020, 4) | exact |
| 32 | 0x74fc30 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74fc30 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74fc30 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74fc30 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74fc30 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a3, 8), (const, 0x50, 8) | inferred |
| 37 | 0x74fc30 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x54, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b3, 8), (const, 0x54, 8) | inferred |
| 38 | 0x74fc34 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 39 | 0x74fc34 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 40 | 0x74fc34 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74fc34 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x74fc34 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x54, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000cb, 8), (const, 0x54, 8) | inferred |
| 43 | 0x74fc34 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x54, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000db, 8), (const, 0x54, 8) | inferred |
| 44 | 0x74fc34 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74fc34 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74fc34 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | inferred |
| 47 | 0x74fc34 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 48 | 0x74fc38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x74fc38 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x74fc38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x70, 8) | inferred |
| 51 | 0x74fc3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x74fc3c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74fc3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x82, 8) | inferred |
| 54 | 0x74fc40 | *((register, 0x40a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | exact |
| 55 | 0x74fc40 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74fc40 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x72, 8)) | (register, 0x40a8, 8) | (unique, 0x1000010b, 8), (const, 0x72, 8) | inferred |
| 57 | 0x74fc44 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74fc44 | if ((unique, 0x31600, 1)) goto (ram, 0x74fc50, 1) |  | (ram, 0x74fc50, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x74fc4c | (ram, 0x325aa0, 8)((unique, 0x100002bb, 8), (unique, 0x100002c3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8) | inferred |
| 60 | 0x74fc4c | (unique, 0x100002bb, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002bb, 8) | (register, 0x4010, 8) | inferred |
| 61 | 0x74fc4c | (unique, 0x100002c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x74fc6c | *((unique, 0xc000, 8)) = (const, 0x4b2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b2, 4) | exact |
| 63 | 0x74fc6c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x74fc6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x40, 8) | inferred |
| 65 | 0x74fc70 | *((unique, 0x1000022b, 8)) = (unique, 0x100002cb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x100002cb, 8) | exact |
| 66 | 0x74fc70 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x93a890, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x93a890, 8) | inferred |
| 67 | 0x74fc70 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x74fc70 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x74fc70 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74fc70 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 71 | 0x74fc70 | (unique, 0x100002cb, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x100002cb, 8) | (unique, 0x10000043, 8) | inferred |
| 72 | 0x74fc74 | (unique, 0x100002a3, 8) = (const, 0x10000000, 4)((const, 0x72fc4ce10074fc74, 8)) | (unique, 0x100002a3, 8) | (const, 0x10000000, 4), (const, 0x72fc4ce10074fc74, 8) | inferred |
| 73 | 0x74fc74 | (const, 0x10000004, 4)((register, 0x40a8, 8), (unique, 0x100002a3, 8), (const, 0x6, 4)) |  | (const, 0x10000004, 4), (register, 0x40a8, 8), (unique, 0x100002a3,... | inferred |
| 74 | 0x74fc90 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x74fbc4\n0x74fc44"]
    BB1["Block 1\n0x74fc48\n0x74fc4c"]
    BB2["Block 2\n0x74fc50\n0x74fc90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fbc4 | 0x74fc44 | 0 | 2 |
| 1 | 0x74fc48 | 0x74fc4c | 1 | 1 |
| 2 | 0x74fc50 | 0x74fc90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74fbc4\n0x74fc47"]
    BB1["Block 1\n0x74fc48\n0x74fc4f"]
    BB2["Block 2\n0x74fc50\n0x74fc93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fbc4 | 0x74fc47 | 33 |
| 1 | 0x74fc48 | 0x74fc4f | 2 |
| 2 | 0x74fc50 | 0x74fc93 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerDeal * |
| parameter | pPartner | CPed * |
| parameter | idString | char * |
| parameter | meetDist | float |
| parameter | isLeader | typedef bool8 uchar |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerDeal["CTaskComplexPartnerDeal"]
    CTaskComplexPartnerDeal_caller["CTaskComplexPartnerDeal"]
    CTaskComplexPartnerDeal_caller --> CTaskComplexPartnerDeal
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPartnerDeal -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPartnerDeal -->|"call"| RegisterReference_callee
    None_callee[""]
    CTaskComplexPartnerDeal -->|"call"| None_callee
    None_callee[""]
    CTaskComplexPartnerDeal -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x32cc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74fbf8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x74fc4c` | No | Yes | RegisterReference |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x74fc74` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x74fc74` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476d8` | — | — | DATA | No | Yes |
| `0x32cc5c` | CTaskComplexPartnerDeal::CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | COMPUTED_CALL | Yes | Yes |
| `0x8839b8` | — | — | INDIRECTION | No | Yes |
| `0x8fe728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexPartnerDeal::CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerDeal`

```mermaid
classDiagram
    class CTaskComplexPartnerDeal {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerDeal()
        CTaskComplexPartnerDeal()
        virtual ~CTaskComplexPartnerDeal()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a880`
