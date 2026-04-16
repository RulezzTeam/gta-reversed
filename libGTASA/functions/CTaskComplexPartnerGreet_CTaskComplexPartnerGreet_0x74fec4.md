# Function: `CTaskComplexPartnerGreet`

> **Qualified Name:** `CTaskComplexPartnerGreet::CTaskComplexPartnerGreet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fec4` |
| **Signature** | `void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 subType, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerGreet` |
| **Class** | `CTaskComplexPartnerGreet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x74fec4` .. `0x74ff9b` |

## Function Metadata

**Comment:**

TaskPartner.cpp:773
DWARF DIE: 101947b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 subType, CVector targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fec4
 * Qualified namespace: CTaskComplexPartnerGreet
 * Class / struct (namespace): CTaskComplexPartnerGreet
 * Signature: void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 subType, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * TYPE: CPed * * | CPed
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:773
   DWARF DIE: 101947b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this, char *
   idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 subType, CVector targetPos) */

void __thiscall
CTaskComplexPartnerGreet::CTaskComplexPartnerGreet
          (CTaskComplexPartnerGreet *this,char *idString,CPed *pPartner,bool8 isLeader,
          float meetDist,int32 subType,CVector targetPos)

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
  this->m_subType = subType;
  (this->super_CTaskComplexPartner).m_taskType = 0x4b3;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a920;
  builtin_strncpy(pcVar1,"gangs",6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fec4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x74fec4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x74fec4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x74fefc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100002b3, 8)` | Direct function call |
| 4 | `0x74fefc` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x74ff10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x100002bb, 8)` | Store value to memory address |
| 6 | `0x74ff10` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74ff10` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74ff10` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74ff10` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74ff10` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74ff10` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 12 | `0x74ff18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x74ff18` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74ff18` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000053, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74ff1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 16 | `0x74ff1c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74ff1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74ff20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x74ff20` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74ff20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74ff24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x74ff24` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74ff24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74ff30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x74ff30` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74ff30` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74ff30` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74ff30` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74ff30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0xff, 1)` | Store value to memory address |
| 30 | `0x74ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x74ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x74ff34` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74ff34` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74ff34` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74ff34` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74ff34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74ff34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000b3, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74ff38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x74ff38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 40 | `0x74ff38` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74ff38` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74ff38` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000cb, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74ff38` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000db, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74ff38` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74ff38` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74ff38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74ff38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74ff3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x74ff3c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74ff3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74ff40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x74ff40` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74ff40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74ff44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x74ff44` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74ff44` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000010b, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74ff48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x74ff48` | **CBRANCH** | `` | `(ram, 0x74ff54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x74ff50` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002c3, 8), (unique, 0x100002cb, 8)` | Direct function call |
| 60 | `0x74ff50` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 61 | `0x74ff50` | **CAST** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x74ff70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 63 | `0x74ff70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74ff74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b3, 4)` | Store value to memory address |
| 65 | `0x74ff74` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74ff74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74ff78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x100002d3, 8)` | Store value to memory address |
| 68 | `0x74ff78` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x93a920, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74ff78` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74ff78` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x74ff78` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x74ff78` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74ff78` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 74 | `0x74ff7c` | **CALLOTHER** | `(unique, 0x100002ab, 8)` | `(const, 0x10000000, 4), (const, 0x72fc4ce10074ff7c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x74ff7c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x40b0, 8), (unique, 0x100002ab, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x74ff98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| ppAddress | (register, 0x4008, 8) | ? | — | 67 | 474 | 407 |
| pcVar1 | (register, 0x40b0, 8) | ? | — | 101 | 470 | 369 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| isLeader | (register, 0x4018, 1) | ? | — | 70 | 70 | 0 |
| pPartner | (register, 0x4010, 8) | ? | — | 67 | 473 | 406 |
| this | (register, 0x4000, 8) | ? | — | 388 | 471 | 83 |
| subType | (register, 0x4020, 4) | ? | — | 124 | 124 | 0 |
| meetDist | (register, 0x5000, 4) | ? | — | 83 | 83 | 0 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 181 | 184 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idString | char * | 1 |
| isLeader | typedef bool8 uchar | 1 |
| pPartner | CPed * | 1 |
| this | CTaskComplexPartnerGreet * | 1 |
| subType | typedef int32 sdword | 1 |
| meetDist | float | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fec4 | — |
| block_1 | BlockNode | B1 | 0x74ff4c | — |
| block_2 | BlockNode | B2 | 0x74ff54 | — |
| stmt_0 | StmtNode | assignment | 0x74fec4 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74fec4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x74fec4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x74fefc | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74fefc | 4 |
| expr_9 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x74ff10 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74ff10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74ff10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74ff10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74ff10 | 9 |
| expr_19 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74ff10 | 10 |
| expr_21 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74ff10 | 11 |
| expr_23 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_24 | StmtNode | store | 0x74ff18 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74ff18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74ff18 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x10000053, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | store | 0x74ff1c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74ff1c | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74ff1c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x74ff20 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x74ff20 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74ff20 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x71, 8) | — | — |
| stmt_42 | StmtNode | store | 0x74ff24 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x74ff24 | 22 |
| expr_45 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74ff24 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x6f, 8) | — | — |
| stmt_48 | StmtNode | store | 0x74ff30 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x74ff30 | 25 |
| expr_51 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74ff30 | 26 |
| expr_53 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x6d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74ff30 | 27 |
| expr_55 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74ff30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x6e, 8) | — | — |
| stmt_58 | StmtNode | store | 0x74ff30 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | store | 0x74ff34 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x74ff34 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74ff34 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74ff34 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74ff34 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74ff34 | 35 |
| expr_71 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74ff34 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a3, 8), (const, 0x50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74ff34 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b3, 8), (const, 0x54, 8) | — | — |
| stmt_76 | StmtNode | store | 0x74ff38 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | store | 0x74ff38 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74ff38 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74ff38 | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74ff38 | 42 |
| expr_85 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000cb, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74ff38 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000db, 8), (const, 0x54, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74ff38 | 44 |
| expr_89 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74ff38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74ff38 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74ff38 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x74ff3c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x74ff3c | 49 |
| expr_99 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74ff3c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x70, 8) | — | — |
| stmt_102 | StmtNode | store | 0x74ff40 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x74ff40 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74ff40 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x82, 8) | — | — |
| stmt_108 | StmtNode | store | 0x74ff44 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x74ff44 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74ff44 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000010b, 8), (const, 0x72, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74ff48 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x74ff48 | 58 |
| expr_117 | ExprNode | None (ram, 0x74ff54, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x74ff50 | 59 |
| expr_119 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74ff50 | 60 |
| expr_121 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74ff50 | 61 |
| expr_123 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | store | 0x74ff70 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74ff70 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_128 | StmtNode | store | 0x74ff74 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74ff74 | 65 |
| expr_131 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74ff74 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | store | 0x74ff78 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74ff78 | 68 |
| expr_137 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x93a920, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74ff78 | 69 |
| expr_139 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74ff78 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74ff78 | 71 |
| expr_143 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74ff78 | 72 |
| expr_145 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74ff78 | 73 |
| expr_147 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x10000043, 8) | — | — |
| stmt_148 | StmtNode | call | 0x74ff7c | 74 |
| expr_149 | ExprNode | (unique, 0x100002ab, 8) (const, 0x10000000, 4), (const, 0x72fc4ce10074ff7c, 8) | — | — |
| stmt_150 | StmtNode | call | 0x74ff7c | 75 |
| expr_151 | ExprNode | None (const, 0x10000004, 4), (register, 0x40b0, 8), (unique, 0x100002ab, 8), ... | — | — |
| stmt_152 | StmtNode | return | 0x74ff98 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fec4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x74fec4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x74fec4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x74fefc | (ram, 0x329ba0, 8)((unique, 0x100002b3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100002b3, 8) | inferred |
| 4 | 0x74fefc | (unique, 0x100002b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x74ff10 | *((unique, 0x1000021b, 8)) = (unique, 0x100002bb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x100002bb, 8) | exact |
| 6 | 0x74ff10 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 7 | 0x74ff10 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74ff10 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74ff10 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74ff10 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74ff10 | (unique, 0x100002bb, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000003b, 8) | inferred |
| 12 | 0x74ff18 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 13 | 0x74ff18 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74ff18 | (register, 0x4008, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x10000053, 8), (const, 0x48, 8) | inferred |
| 15 | 0x74ff1c | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 16 | 0x74ff1c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74ff1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x74ff20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x74ff20 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74ff20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x71, 8) | inferred |
| 21 | 0x74ff24 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x74ff24 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74ff24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x6f, 8) | inferred |
| 24 | 0x74ff30 | *((unique, 0x10000243, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x1, 1) | exact |
| 25 | 0x74ff30 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74ff30 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x6d, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x6d, 8) | inferred |
| 27 | 0x74ff30 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74ff30 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x6e, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x6e, 8) | inferred |
| 29 | 0x74ff30 | *((unique, 0x10000253, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0xff, 1) | exact |
| 30 | 0x74ff34 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 31 | 0x74ff34 | *((unique, 0x1000017b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x5020, 4) | exact |
| 32 | 0x74ff34 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74ff34 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74ff34 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74ff34 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74ff34 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a3, 8), (const, 0x50, 8) | inferred |
| 37 | 0x74ff34 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x54, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b3, 8), (const, 0x54, 8) | inferred |
| 38 | 0x74ff38 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 39 | 0x74ff38 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 40 | 0x74ff38 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74ff38 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x74ff38 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x54, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000cb, 8), (const, 0x54, 8) | inferred |
| 43 | 0x74ff38 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x54, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000db, 8), (const, 0x54, 8) | inferred |
| 44 | 0x74ff38 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74ff38 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74ff38 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 47 | 0x74ff38 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 48 | 0x74ff3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x74ff3c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x74ff3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x70, 8) | inferred |
| 51 | 0x74ff40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x74ff40 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74ff40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x82, 8) | inferred |
| 54 | 0x74ff44 | *((register, 0x40b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | exact |
| 55 | 0x74ff44 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74ff44 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x72, 8)) | (register, 0x40b0, 8) | (unique, 0x1000010b, 8), (const, 0x72, 8) | inferred |
| 57 | 0x74ff48 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74ff48 | if ((unique, 0x31600, 1)) goto (ram, 0x74ff54, 1) |  | (ram, 0x74ff54, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x74ff50 | (ram, 0x325aa0, 8)((unique, 0x100002c3, 8), (unique, 0x100002cb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | inferred |
| 60 | 0x74ff50 | (unique, 0x100002c3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002c3, 8) | (register, 0x4010, 8) | inferred |
| 61 | 0x74ff50 | (unique, 0x100002cb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x74ff70 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 63 | 0x74ff70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 64 | 0x74ff74 | *((unique, 0xc000, 8)) = (const, 0x4b3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b3, 4) | exact |
| 65 | 0x74ff74 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x74ff74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x40, 8) | inferred |
| 67 | 0x74ff78 | *((unique, 0x10000233, 8)) = (unique, 0x100002d3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x100002d3, 8) | exact |
| 68 | 0x74ff78 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x93a920, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x93a920, 8) | inferred |
| 69 | 0x74ff78 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74ff78 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 71 | 0x74ff78 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 72 | 0x74ff78 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 73 | 0x74ff78 | (unique, 0x100002d3, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x100002d3, 8) | (unique, 0x10000043, 8) | inferred |
| 74 | 0x74ff7c | (unique, 0x100002ab, 8) = (const, 0x10000000, 4)((const, 0x72fc4ce10074ff7c, 8)) | (unique, 0x100002ab, 8) | (const, 0x10000000, 4), (const, 0x72fc4ce10074ff7c, 8) | inferred |
| 75 | 0x74ff7c | (const, 0x10000004, 4)((register, 0x40b0, 8), (unique, 0x100002ab, 8), (const, 0x6, 4)) |  | (const, 0x10000004, 4), (register, 0x40b0, 8), (unique, 0x100002ab,... | inferred |
| 76 | 0x74ff98 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x74fec4\n0x74ff48"]
    BB1["Block 1\n0x74ff4c\n0x74ff50"]
    BB2["Block 2\n0x74ff54\n0x74ff98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fec4 | 0x74ff48 | 0 | 2 |
| 1 | 0x74ff4c | 0x74ff50 | 1 | 1 |
| 2 | 0x74ff54 | 0x74ff98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74fec4\n0x74ff4b"]
    BB1["Block 1\n0x74ff4c\n0x74ff53"]
    BB2["Block 2\n0x74ff54\n0x74ff9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fec4 | 0x74ff4b | 34 |
| 1 | 0x74ff4c | 0x74ff53 | 2 |
| 2 | 0x74ff54 | 0x74ff9b | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idString | char * |
| parameter | isLeader | typedef bool8 uchar |
| parameter | pPartner | CPed * |
| parameter | this | CTaskComplexPartnerGreet * |
| parameter | subType | typedef int32 sdword |
| parameter | meetDist | float |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerGreet["CTaskComplexPartnerGreet"]
    CTaskComplexPartnerGreet_caller["CTaskComplexPartnerGreet"]
    CTaskComplexPartnerGreet_caller --> CTaskComplexPartnerGreet
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPartnerGreet -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPartnerGreet -->|"call"| RegisterReference_callee
    None_callee[""]
    CTaskComplexPartnerGreet -->|"call"| None_callee
    None_callee[""]
    CTaskComplexPartnerGreet -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x31d670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74fefc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x74ff50` | No | Yes | RegisterReference |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x74ff7c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x74ff7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbe8` | — | — | DATA | No | Yes |
| `0x31d67c` | CTaskComplexPartnerGreet::CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | COMPUTED_CALL | Yes | Yes |
| `0x8839e0` | — | — | INDIRECTION | No | Yes |
| `0x8fe7d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexPartnerGreet::CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerGreet`

```mermaid
classDiagram
    class CTaskComplexPartnerGreet {
        CTaskComplexPartner super_CTaskComplexPartner
        int32 m_subType
        CTaskComplexPartnerGreet()
        CTaskComplexPartnerGreet()
        virtual ~CTaskComplexPartnerGreet()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a910`
