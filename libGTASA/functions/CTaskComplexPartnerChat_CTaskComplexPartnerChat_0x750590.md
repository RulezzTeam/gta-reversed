# Function: `CTaskComplexPartnerChat`

> **Qualified Name:** `CTaskComplexPartnerChat::CTaskComplexPartnerChat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750590` |
| **Signature** | `void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, bool8 useAudio, bool8 defaultToNonAudio, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x750590` .. `0x750683` |

## Function Metadata

**Comment:**

TaskPartner.cpp:930
DWARF DIE: 1019b6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, bool8 useAudio, bool8 defaultToNonAudio, CVector targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750590
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, bool8 useAudio, bool8 defaultToNonAudio, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 * TYPE: CPed * * | CPed
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* TaskPartner.cpp:930
   DWARF DIE: 1019b6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this, char *
   idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, bool8 useAudio, bool8
   defaultToNonAudio, CVector targetPos) */

void __thiscall
CTaskComplexPartnerChat::CTaskComplexPartnerChat
          (CTaskComplexPartnerChat *this,char *idString,CPed *pPartner,bool8 isLeader,float meetDist
          ,int32 numLoops,bool8 useAudio,bool8 defaultToNonAudio,CVector targetPos)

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
  this->m_chatStarted = '\0';
  (this->super_CTaskComplexPartner).m_taskType = 0x4b4;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartnerChat_0093a9b0;
  (this->super_CTaskComplexPartner).field_0x86 = useAudio;
  if (useAudio != '\0') {
    (this->super_CTaskComplexPartner).m_numLoops = '\x04';
  }
  (this->super_CTaskComplexPartner).field_0x87 = defaultToNonAudio;
  strcpy((this->super_CTaskComplexPartner).m_idString,idString);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750590` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x750590` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x750590` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7505dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100002ad, 8)` | Direct function call |
| 4 | `0x7505dc` | **CAST** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x7505f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002b5, 8)` | Store value to memory address |
| 6 | `0x7505f0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7505f0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7505f0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7505f0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7505f0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7505f0` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 12 | `0x7505f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x7505f4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7505f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000005d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7505fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 16 | `0x7505fc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7505fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x750600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x750600` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x750600` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x750600` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x750600` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x750600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x750604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x750604` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x750604` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x750604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x750608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x750608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 30 | `0x750608` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x750608` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x750608` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x750608` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x750608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x750608` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ad, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 37 | `0x75060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 38 | `0x75060c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75060c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75060c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000c5, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75060c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000d5, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75060c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75060c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75060c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000225, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75060c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000235, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x750610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x750610` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x750610` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x750610` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x750610` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x750610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0xff, 1)` | Store value to memory address |
| 52 | `0x750614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x750614` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x750614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x750618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x750618` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x750618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75061c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x75061c` | **CBRANCH** | `` | `(ram, 0x750628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x750624` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002bd, 8), (unique, 0x100002c5, 8)` | Direct function call |
| 61 | `0x750624` | **CAST** | `(unique, 0x100002bd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 62 | `0x750624` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x750638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x750638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x750640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b4, 4)` | Store value to memory address |
| 66 | `0x750640` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x750640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x750644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100002cd, 8)` | Store value to memory address |
| 69 | `0x750644` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x93a9b0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x750644` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x750644` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x750644` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x750644` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x750644` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 75 | `0x750648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 76 | `0x750648` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x750648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000135, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75064c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x75064c` | **CBRANCH** | `` | `(ram, 0x750658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x750654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 81 | `0x750654` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x750654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000145, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x750658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 84 | `0x750658` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x750658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000155, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75065c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75065c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x750680` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 89 | `0x750680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 213 | 216 | 3 |
| defaultToNonAudio | (register, 0x4030, 1) | ? | — | 145 | 145 | 0 |
| this | (register, 0x4000, 8) | ? | — | 494 | 571 | 77 |
| ppAddress | (register, 0x4008, 8) | ? | — | 77 | 574 | 497 |
| pPartner | (register, 0x4010, 8) | ? | — | 77 | 573 | 496 |
| idString | (register, 0x4008, 8) | ? | — | 201 | 201 | 0 |
| meetDist | (register, 0x5000, 4) | ? | — | 90 | 90 | 0 |
| isLeader | (register, 0x4018, 1) | ? | — | 81 | 81 | 0 |
| useAudio | (register, 0x4028, 1) | ? | — | 136 | 137 | 1 |
| numLoops | (register, 0x4020, 4) | ? | — | 227 | 227 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| defaultToNonAudio | typedef bool8 uchar | 1 |
| this | CTaskComplexPartnerChat * | 1 |
| pPartner | CPed * | 1 |
| idString | char * | 1 |
| meetDist | float | 1 |
| isLeader | typedef bool8 uchar | 1 |
| useAudio | typedef bool8 uchar | 1 |
| numLoops | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750590 | — |
| block_1 | BlockNode | B1 | 0x750620 | — |
| block_2 | BlockNode | B2 | 0x750628 | — |
| block_3 | BlockNode | B3 | 0x750650 | — |
| block_4 | BlockNode | B4 | 0x750658 | — |
| stmt_0 | StmtNode | assignment | 0x750590 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x750590 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x750590 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7505dc | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7505dc | 4 |
| expr_9 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7505f0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7505f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7505f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7505f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7505f0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7505f0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7505f0 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000045, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7505f4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7505f4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7505f4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x1000005d, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7505fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7505fc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7505fc | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x750600 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x750600 | 19 |
| expr_39 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x750600 | 20 |
| expr_41 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x70, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x750600 | 21 |
| expr_43 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x750600 | 22 |
| expr_45 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x71, 8) | — | — |
| stmt_46 | StmtNode | store | 0x750600 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x750604 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x750604 | 25 |
| expr_51 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x750604 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x750604 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x6f, 8) | — | — |
| stmt_56 | StmtNode | store | 0x750608 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x750608 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x750608 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x750608 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x750608 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x750608 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x750608 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009d, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x750608 | 35 |
| expr_71 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ad, 8), (const, 0x54, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75060c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | store | 0x75060c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x75060c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75060c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75060c | 40 |
| expr_81 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000c5, 8), (const, 0x54, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75060c | 41 |
| expr_83 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000d5, 8), (const, 0x54, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75060c | 42 |
| expr_85 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75060c | 43 |
| expr_87 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75060c | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000225, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75060c | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000235, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x750610 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x750610 | 47 |
| expr_95 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x750610 | 48 |
| expr_97 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x6d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x750610 | 49 |
| expr_99 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x750610 | 50 |
| expr_101 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x6e, 8) | — | — |
| stmt_102 | StmtNode | store | 0x750610 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0xff, 1) | — | — |
| stmt_104 | StmtNode | store | 0x750614 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x750614 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x750614 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0x82, 8) | — | — |
| stmt_110 | StmtNode | store | 0x750618 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x750618 | 56 |
| expr_113 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x750618 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8), (const, 0x72, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75061c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x75061c | 59 |
| expr_119 | ExprNode | None (ram, 0x750628, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x750624 | 60 |
| expr_121 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x750624 | 61 |
| expr_123 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x750624 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | store | 0x750638 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x750638 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_130 | StmtNode | store | 0x750640 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x750640 | 66 |
| expr_133 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x750640 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | store | 0x750644 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100002cd, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x750644 | 69 |
| expr_139 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x93a9b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x750644 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x750644 | 71 |
| expr_143 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x750644 | 72 |
| expr_145 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x750644 | 73 |
| expr_147 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x750644 | 74 |
| expr_149 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_150 | StmtNode | store | 0x750648 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x750648 | 76 |
| expr_153 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x750648 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000135, 8), (const, 0x86, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75064c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x75064c | 79 |
| expr_159 | ExprNode | None (ram, 0x750658, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | store | 0x750654 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x750654 | 81 |
| expr_163 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x750654 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000145, 8), (const, 0x6f, 8) | — | — |
| stmt_166 | StmtNode | store | 0x750658 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x750658 | 84 |
| expr_169 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x750658 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000155, 8), (const, 0x87, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75065c | 86 |
| expr_173 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75065c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | call | 0x750680 | 88 |
| expr_177 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | return | 0x750680 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750590 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x750590 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x750590 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7505dc | (ram, 0x329ba0, 8)((unique, 0x100002ad, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100002ad, 8) | inferred |
| 4 | 0x7505dc | (unique, 0x100002ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7505f0 | *((unique, 0x1000024d, 8)) = (unique, 0x100002b5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002b5, 8) | exact |
| 6 | 0x7505f0 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 7 | 0x7505f0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7505f0 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7505f0 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7505f0 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7505f0 | (unique, 0x100002b5, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000045, 8) | inferred |
| 12 | 0x7505f4 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 13 | 0x7505f4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7505f4 | (register, 0x4008, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x1000005d, 8), (const, 0x48, 8) | inferred |
| 15 | 0x7505fc | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 16 | 0x7505fc | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7505fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x750600 | *((unique, 0x10000275, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1) | exact |
| 19 | 0x750600 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x750600 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x70, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x70, 8) | inferred |
| 21 | 0x750600 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x750600 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x71, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x71, 8) | inferred |
| 23 | 0x750600 | *((unique, 0x10000285, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1) | exact |
| 24 | 0x750604 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x750604 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 26 | 0x750604 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x750604 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x6f, 8) | inferred |
| 28 | 0x750608 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 29 | 0x750608 | *((unique, 0x1000019d, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5020, 4) | exact |
| 30 | 0x750608 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x750608 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x750608 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x750608 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x750608 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009d, 8), (const, 0x50, 8) | inferred |
| 35 | 0x750608 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x54, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ad, 8), (const, 0x54, 8) | inferred |
| 36 | 0x75060c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 37 | 0x75060c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 38 | 0x75060c | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75060c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x75060c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x54, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000c5, 8), (const, 0x54, 8) | inferred |
| 41 | 0x75060c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x54, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000d5, 8), (const, 0x54, 8) | inferred |
| 42 | 0x75060c | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75060c | (unique, 0x10000235, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75060c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000225, 8), (const, 0x4, 8) | inferred |
| 45 | 0x75060c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000235, 8), (const, 0x8, 8) | inferred |
| 46 | 0x750610 | *((unique, 0x10000295, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x1, 1) | exact |
| 47 | 0x750610 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x750610 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x6d, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x6d, 8) | inferred |
| 49 | 0x750610 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x750610 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x6e, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x6e, 8) | inferred |
| 51 | 0x750610 | *((unique, 0x100002a5, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0xff, 1) | exact |
| 52 | 0x750614 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 53 | 0x750614 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x750614 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0x82, 8) | inferred |
| 55 | 0x750618 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 56 | 0x750618 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x750618 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8), (const, 0x72, 8) | inferred |
| 58 | 0x75061c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75061c | if ((unique, 0x31600, 1)) goto (ram, 0x750628, 1) |  | (ram, 0x750628, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x750624 | (ram, 0x325aa0, 8)((unique, 0x100002bd, 8), (unique, 0x100002c5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | inferred |
| 61 | 0x750624 | (unique, 0x100002bd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002bd, 8) | (register, 0x4010, 8) | inferred |
| 62 | 0x750624 | (unique, 0x100002c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x750638 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x750638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 65 | 0x750640 | *((unique, 0xc000, 8)) = (const, 0x4b4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b4, 4) | exact |
| 66 | 0x750640 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x750640 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x40, 8) | inferred |
| 68 | 0x750644 | *((unique, 0x10000265, 8)) = (unique, 0x100002cd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100002cd, 8) | exact |
| 69 | 0x750644 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x93a9b0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x93a9b0, 8) | inferred |
| 70 | 0x750644 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x750644 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 72 | 0x750644 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 73 | 0x750644 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 74 | 0x750644 | (unique, 0x100002cd, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x100002cd, 8) | (unique, 0x1000004d, 8) | inferred |
| 75 | 0x750648 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 76 | 0x750648 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x750648 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000135, 8), (const, 0x86, 8) | inferred |
| 78 | 0x75064c | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 79 | 0x75064c | if ((unique, 0x31500, 1)) goto (ram, 0x750658, 1) |  | (ram, 0x750658, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x750654 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 81 | 0x750654 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x750654 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000145, 8), (const, 0x6f, 8) | inferred |
| 83 | 0x750658 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 84 | 0x750658 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x750658 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000155, 8), (const, 0x87, 8) | inferred |
| 86 | 0x75065c | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75065c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x20, 8) | inferred |
| 88 | 0x750680 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x750680 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x750590\n0x75061c"]
    BB1["Block 1\n0x750620\n0x750624"]
    BB2["Block 2\n0x750628\n0x75064c"]
    BB3["Block 3\n0x750650\n0x750654"]
    BB4["Block 4\n0x750658\n0x750680"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750590 | 0x75061c | 0 | 2 |
| 1 | 0x750620 | 0x750624 | 1 | 1 |
| 2 | 0x750628 | 0x75064c | 2 | 2 |
| 3 | 0x750650 | 0x750654 | 1 | 1 |
| 4 | 0x750658 | 0x750680 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x750590\n0x75061f"]
    BB1["Block 1\n0x750620\n0x750627"]
    BB2["Block 2\n0x750628\n0x75064f"]
    BB3["Block 3\n0x750650\n0x750657"]
    BB4["Block 4\n0x750658\n0x750683"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750590 | 0x75061f | 36 |
| 1 | 0x750620 | 0x750627 | 2 |
| 2 | 0x750628 | 0x75064f | 10 |
| 3 | 0x750650 | 0x750657 | 2 |
| 4 | 0x750658 | 0x750683 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | defaultToNonAudio | typedef bool8 uchar |
| parameter | this | CTaskComplexPartnerChat * |
| parameter | pPartner | CPed * |
| parameter | idString | char * |
| parameter | meetDist | float |
| parameter | isLeader | typedef bool8 uchar |
| parameter | useAudio | typedef bool8 uchar |
| parameter | numLoops | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x100002a5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerChat["CTaskComplexPartnerChat"]
    CTaskComplexPartnerChat_caller["CTaskComplexPartnerChat"]
    CTaskComplexPartnerChat_caller --> CTaskComplexPartnerChat
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPartnerChat -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPartnerChat -->|"call"| RegisterReference_callee
    strcpy_callee["strcpy"]
    CTaskComplexPartnerChat -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x329e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7505dc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x750624` | No | Yes | RegisterReference |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x750680` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fd8` | — | — | DATA | No | Yes |
| `0x329e5c` | CTaskComplexPartnerChat::CTaskComplexPartnerChat | CTaskComplexPartnerChat | COMPUTED_CALL | Yes | Yes |
| `0x883a08` | — | — | INDIRECTION | No | Yes |
| `0x8fe898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskComplexPartnerChat::CTaskComplexPartnerChat | CTaskComplexPartnerChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
