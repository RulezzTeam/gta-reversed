# Function: `UpdateOne`

> **Qualified Name:** `CWaterCannons::UpdateOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f032c` |
| **Signature** | `void UpdateOne(UInt32 ID, CVector * pCoors, CVector * pSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannons` |
| **Class** | `CWaterCannons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x7f032c` .. `0x7f04cb` |

## Function Metadata

**Comment:**

watercannon.cpp:455
DWARF DIE: 12add87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f032c
 * Qualified namespace: CWaterCannons
 * Class / struct (namespace): CWaterCannons
 * Signature: void UpdateOne(UInt32 ID, CVector * pCoors, CVector * pSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x3233e0 | CAEWaterCannonAudioEntity
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: short | short
 * TYPE: CWaterCannon * | CWaterCannon
 * TYPE: CVector * | CVector
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: Int16 * | Int16
 * TYPE: long | long
 */

/* watercannon.cpp:455
   DWARF DIE: 12add87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterCannons::UpdateOne(UInt32 ID,CVector *pCoors,CVector *pSpeed)

{
  short sVar1;
  CWaterCannon *pCVar2;
  CWaterCannon *pCVar3;
  RwReal RVar4;
  uint32 uVar5;
  CVector *pCVar6;
  CWaterCannon *pWaterCannon;
  long lVar7;
  Int16 *pIVar8;
  
                    /* Unresolved local var: Int16 i@[???] */
  uVar5 = CTimer::m_snTimeInMilliseconds;
  if (aCannons[0].ID == ID) {
    lVar7 = 0;
  }
  else if (aCannons[1].ID == ID) {
    lVar7 = 1;
  }
  else {
    if (aCannons[2].ID != ID) {
      if (aCannons[0].ID == 0) {
        lVar7 = 0;
      }
      else if (aCannons[1].ID == 0) {
        lVar7 = 1;
      }
      else {
        if (aCannons[2].ID != 0) {
          return;
        }
        lVar7 = 2;
      }
                    /* Begin: inline void Init(CWaterCannon * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      pWaterCannon = aCannons + lVar7;
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: Int16 i@[???] */
      pWaterCannon->ID = 0;
      pIVar8 = &aCannons[lVar7].PointClosestToOrigin;
      *pIVar8 = 0;
      aCannons[lVar7].LastTimeElementStored = uVar5;
      pCVar2 = aCannons + lVar7;
      pCVar3 = aCannons + lVar7;
      pCVar3->aPointsUsed[0x18] = false;
      pCVar3->aPointsUsed[0x19] = false;
      pCVar3->aPointsUsed[0x1a] = false;
      pCVar3->aPointsUsed[0x1b] = false;
      pCVar3->aPointsUsed[0x1c] = false;
      pCVar3->aPointsUsed[0x1d] = false;
      pCVar3->aPointsUsed[0x1e] = false;
      pCVar3->aPointsUsed[0x1f] = false;
      pCVar2->aPointsUsed[0x10] = false;
      pCVar2->aPointsUsed[0x11] = false;
      pCVar2->aPointsUsed[0x12] = false;
      pCVar2->aPointsUsed[0x13] = false;
      pCVar2->aPointsUsed[0x14] = false;
      pCVar2->aPointsUsed[0x15] = false;
      pCVar2->aPointsUsed[0x16] = false;
      pCVar2->aPointsUsed[0x17] = false;
      pCVar2 = aCannons + lVar7;
      pCVar3 = aCannons + lVar7;
      pCVar3->aPointsUsed[8] = false;
      pCVar3->aPointsUsed[9] = false;
      pCVar3->aPointsUsed[10] = false;
      pCVar3->aPointsUsed[0xb] = false;
      pCVar3->aPointsUsed[0xc] = false;
      pCVar3->aPointsUsed[0xd] = false;
      pCVar3->aPointsUsed[0xe] = false;
      pCVar3->aPointsUsed[0xf] = false;
      pCVar2->aPointsUsed[0] = false;
      pCVar2->aPointsUsed[1] = false;
      pCVar2->aPointsUsed[2] = false;
      pCVar2->aPointsUsed[3] = false;
      pCVar2->aPointsUsed[4] = false;
      pCVar2->aPointsUsed[5] = false;
      pCVar2->aPointsUsed[6] = false;
      pCVar2->aPointsUsed[7] = false;
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_2_0 - Disjoint
                       Unresolved local var: int32 vertexOff@[???] */
      WaterCannonIndexList[0x10] = 0xb;
      WaterCannonIndexList[0x11] = 10;
      WaterCannonIndexList[4] = 3;
      WaterCannonIndexList[5] = 2;
      WaterCannonIndexList[6] = 4;
      WaterCannonIndexList[7] = 5;
      WaterCannonIndexList[0] = 0;
      WaterCannonIndexList[1] = 1;
      WaterCannonIndexList[2] = 2;
      WaterCannonIndexList[3] = 1;
      WaterCannonIndexList[0xc] = 8;
      WaterCannonIndexList[0xd] = 9;
      WaterCannonIndexList[0xe] = 10;
      WaterCannonIndexList[0xf] = 9;
      WaterCannonIndexList[8] = 6;
      WaterCannonIndexList[9] = 5;
      WaterCannonIndexList[10] = 7;
      WaterCannonIndexList[0xb] = 6;
      CAEWaterCannonAudioEntity::Initialise
                (&aCannons[lVar7].m_AEWaterCannonAudioEntity,pWaterCannon);
      pWaterCannon->ID = ID;
      sVar1 = *pIVar8;
      pWaterCannon->aPoints[sVar1].super_RwV3d.z = (pCoors->super_RwV3d).z;
      RVar4 = (pCoors->super_RwV3d).y;
      pWaterCannon->aPoints[sVar1].super_RwV3d.x = (pCoors->super_RwV3d).x;
      pWaterCannon->aPoints[sVar1].super_RwV3d.y = RVar4;
      pCVar6 = pWaterCannon->aPoints + (long)*pIVar8 + -1;
      pCVar6[0x21].super_RwV3d.z = (pSpeed->super_RwV3d).z;
      goto LAB_007f03cc;
    }
    lVar7 = 2;
  }
                    /* Begin: inline void Update_NewInput(CWaterCannon * this, CVector * pCoors,
                       CVector * pSpeed) */
  pIVar8 = &aCannons[lVar7].PointClosestToOrigin;
  sVar1 = *pIVar8;
  aCannons[lVar7].aPoints[sVar1].super_RwV3d.z = (pCoors->super_RwV3d).z;
  RVar4 = (pCoors->super_RwV3d).y;
  pCVar6 = aCannons[lVar7].aPoints + sVar1;
  (pCVar6->super_RwV3d).x = (pCoors->super_RwV3d).x;
  (pCVar6->super_RwV3d).y = RVar4;
  pCVar6 = aCannons[lVar7].aPoints + (long)*pIVar8 + -1;
  pCVar6[0x21].super_RwV3d.z = (pSpeed->super_RwV3d).z;
LAB_007f03cc:
                    /* Begin: inline void Update_NewInput(CWaterCannon * this, CVector * pCoors,
                       CVector * pSpeed) */
  RVar4 = (pSpeed->super_RwV3d).y;
  pCVar6[0x21].super_RwV3d.x = (pSpeed->super_RwV3d).x;
  pCVar6[0x21].super_RwV3d.y = RVar4;
  aCannons[lVar7].aPointsUsed[*pIVar8] = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f032c` | **COPY** | `(unique, 0x10000708, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7f035c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe20880, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2 | `0x7f0360` | **CBRANCH** | `` | `(ram, 0x7f036c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f0364` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7f0368` | **BRANCH** | `` | `(ram, 0x7f0390, 1)` | Unconditional jump to target address |
| 5 | `0x7f0370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe20c78, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 6 | `0x7f0374` | **CBRANCH** | `` | `(ram, 0x7f0380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f0378` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f037c` | **BRANCH** | `` | `(ram, 0x7f0390, 1)` | Unconditional jump to target address |
| 9 | `0x7f0384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe21070, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7f0388` | **CBRANCH** | `` | `(ram, 0x7f0408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f038c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f0390` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f0394` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f039c` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 15 | `0x7f039c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f039c` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000057, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f039c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f039c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x7f039c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7f03a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7f03a0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f03a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f03ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f03ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f03ac` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f03ac` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f03ac` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f03ac` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x1000012f, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7f03ac` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7f03ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f03b0` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f03b0` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f03b0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f03b0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f03b0` | **LOAD** | `(unique, 0x10000440, 4)` | `(const, 0x1b1, 4), (unique, 0x10000428, 8)` | Load value from memory address |
| 43 | `0x7f03b0` | **LOAD** | `(unique, 0x10000444, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 44 | `0x7f03b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000440, 4)` | Store value to memory address |
| 45 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f03b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f03b4` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f03b4` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7f03b4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f03b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f03b4` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f03b4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7f03b4` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f03b4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f03b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x10000444, 4)` | Store value to memory address |
| 62 | `0x7f03b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 63 | `0x7f03b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x7f03bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x7f03bc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7f03bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7f03c4` | **PTRADD** | `(unique, 0x10000177, 8)` | `(unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7f03c4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f03c4` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 70 | `0x7f03c4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000017f, 8), (unique, 0x10000368, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7f03c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f03c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f03c8` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f03c8` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7f03c8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7f03c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f03cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7f03cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7f03cc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (ram, 0xe21620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (ram, 0xe21628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (ram, 0xe21630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (ram, 0xe21638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (ram, 0xe21640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (ram, 0xe20880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (ram, 0xe20c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7f03cc` | **MULTIEQUAL** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (ram, 0xe21070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7f03cc` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f03cc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7f03cc` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f03cc` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7f03cc` | **LOAD** | `(unique, 0x10000488, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 101 | `0x7f03cc` | **LOAD** | `(unique, 0x1000048c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 102 | `0x7f03d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000488, 4)` | Store value to memory address |
| 103 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f03d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f03d4` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f03d4` | **PTRADD** | `(unique, 0x10000490, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7f03d4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7f03d4` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7f03d4` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7f03d4` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7f03d4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7f03d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (unique, 0x1000048c, 4)` | Store value to memory address |
| 119 | `0x7f03d8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 120 | `0x7f03d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x7f03ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f03ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f03ec` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f03ec` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7f03ec` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000087, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7f03ec` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7f03ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7f03f0` | **COPY** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8)` | Direct copy/assignment of a value |
| 136 | `0x7f03f0` | **COPY** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8)` | Direct copy/assignment of a value |
| 137 | `0x7f03f0` | **COPY** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8)` | Direct copy/assignment of a value |
| 138 | `0x7f03f0` | **COPY** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8)` | Direct copy/assignment of a value |
| 139 | `0x7f03f0` | **COPY** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4)` | Direct copy/assignment of a value |
| 140 | `0x7f03f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 141 | `0x7f03f0` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 142 | `0x7f03f0` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 143 | `0x7f03f0` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |
| 144 | `0x7f0404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x7f0404` | **COPY** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8)` | Direct copy/assignment of a value |
| 146 | `0x7f0404` | **COPY** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8)` | Direct copy/assignment of a value |
| 147 | `0x7f0404` | **COPY** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8)` | Direct copy/assignment of a value |
| 148 | `0x7f0404` | **COPY** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8)` | Direct copy/assignment of a value |
| 149 | `0x7f0404` | **COPY** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4)` | Direct copy/assignment of a value |
| 150 | `0x7f0404` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 151 | `0x7f0404` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 152 | `0x7f0404` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 153 | `0x7f0404` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |
| 154 | `0x7f0404` | **COPY** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8)` | Direct copy/assignment of a value |
| 155 | `0x7f0404` | **COPY** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8)` | Direct copy/assignment of a value |
| 156 | `0x7f0404` | **COPY** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8)` | Direct copy/assignment of a value |
| 157 | `0x7f0404` | **COPY** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8)` | Direct copy/assignment of a value |
| 158 | `0x7f0404` | **COPY** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4)` | Direct copy/assignment of a value |
| 159 | `0x7f0404` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 160 | `0x7f0404` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 161 | `0x7f0404` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 162 | `0x7f0404` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |
| 163 | `0x7f0404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x7f0408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe20880, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x7f0408` | **CBRANCH** | `` | `(ram, 0x7f041c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7f040c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe20c78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x7f040c` | **CBRANCH** | `` | `(ram, 0x7f0424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7f0410` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe21070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x7f0410` | **CBRANCH** | `` | `(ram, 0x7f03f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7f0414` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 171 | `0x7f0418` | **BRANCH** | `` | `(ram, 0x7f0428, 1)` | Unconditional jump to target address |
| 172 | `0x7f041c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x7f0420` | **BRANCH** | `` | `(ram, 0x7f0428, 1)` | Unconditional jump to target address |
| 174 | `0x7f0424` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 175 | `0x7f0428` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7f0434` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7f0434` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000004f, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7f0444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x7f0444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f0444` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f0444` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f0444` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f0444` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7f0448` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 2)` | Store value to memory address |
| 185 | `0x7f0448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f0448` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f0448` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f0448` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f0448` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7f0448` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000067, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7f0448` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100002a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7f044c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000708, 4)` | Store value to memory address |
| 193 | `0x7f044c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f044c` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f044c` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f044c` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f044c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7f044c` | **PTRADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000077, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7f044c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7f0450` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7f0450` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000b7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x7f0454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f0454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f0454` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f0454` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7f0454` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f0454` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f0454` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f0454` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f0454` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7f0454` | **PTRADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100000c7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7f0454` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7f0454` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7f0454` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7f0454` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7f0454` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7f0454` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7f0454` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7f0454` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7f0454` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7f0454` | **PTRADD** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7f0454` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x100002df, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7f0454` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 231 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 232 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 233 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000508, 8), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000528, 8), (const, 0x0, 1)` | Store value to memory address |
| 236 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 1)` | Store value to memory address |
| 237 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7f0454` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7f0454` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7f0454` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7f0454` | **PTRADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7f0454` | **PTRADD** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x7f0454` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7f0454` | **PTRADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7f0454` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7f0454` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7f0454` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100002c7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7f0454` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1)` | Store value to memory address |
| 254 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x0, 1)` | Store value to memory address |
| 255 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1)` | Store value to memory address |
| 257 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 259 | `0x7f0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 260 | `0x7f0458` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7f0458` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000097, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 263 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x0, 1)` | Store value to memory address |
| 264 | `0x7f0460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7f0460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7f0460` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7f0460` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7f0460` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7f0460` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7f0460` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7f0460` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7f0460` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7f0460` | **PTRADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100000a7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7f0460` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7f0460` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x7f0460` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7f0460` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7f0460` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7f0460` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7f0460` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7f0460` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005f0, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7f0460` | **PTRADD** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7f0460` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000610, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7f0460` | **PTRADD** | `(unique, 0x10000628, 8)` | `(unique, 0x10000620, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000307, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7f0460` | **PTRADD** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 293 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1)` | Store value to memory address |
| 294 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1)` | Store value to memory address |
| 295 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000628, 8), (const, 0x0, 1)` | Store value to memory address |
| 296 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1)` | Store value to memory address |
| 297 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7f0460` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7f0460` | **PTRADD** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7f0460` | **PTRADD** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7f0460` | **PTRADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7f0460` | **PTRADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7f0460` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7f0460` | **PTRADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7f0460` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7f0460` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x7f0460` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100002f7, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7f0460` | **PTRADD** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x0, 1)` | Store value to memory address |
| 315 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 1)` | Store value to memory address |
| 317 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1)` | Store value to memory address |
| 318 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 319 | `0x7f0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 320 | `0x7f0480` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7f0480` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x100000d7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7f0480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031f, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7f0488` | **PIECE** | `(ram, 0xe21640, 4)` | `(ram, 0xe21642, 2), (ram, 0xe21640, 2)` | Concatenate two values into a larger one |
| 324 | `0x7f0488` | **COPY** | `(ram, 0xe21640, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 325 | `0x7f0488` | **COPY** | `(ram, 0xe21642, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 326 | `0x7f048c` | **PIECE** | `(ram, 0xe2163c, 4)` | `(ram, 0xe2163e, 2), (ram, 0xe2163c, 2)` | Concatenate two values into a larger one |
| 327 | `0x7f048c` | **PIECE** | `(ram, 0xe2163a, 6)` | `(ram, 0xe2163c, 4), (ram, 0xe2163a, 2)` | Concatenate two values into a larger one |
| 328 | `0x7f048c` | **PIECE** | `(ram, 0xe21638, 8)` | `(ram, 0xe2163a, 6), (ram, 0xe21638, 2)` | Concatenate two values into a larger one |
| 329 | `0x7f048c` | **COPY** | `(ram, 0xe21638, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 330 | `0x7f048c` | **COPY** | `(ram, 0xe2163a, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 331 | `0x7f048c` | **COPY** | `(ram, 0xe2163c, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 332 | `0x7f048c` | **COPY** | `(ram, 0xe2163e, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 333 | `0x7f048c` | **PIECE** | `(ram, 0xe21634, 4)` | `(ram, 0xe21636, 2), (ram, 0xe21634, 2)` | Concatenate two values into a larger one |
| 334 | `0x7f048c` | **PIECE** | `(ram, 0xe21632, 6)` | `(ram, 0xe21634, 4), (ram, 0xe21632, 2)` | Concatenate two values into a larger one |
| 335 | `0x7f048c` | **PIECE** | `(ram, 0xe21630, 8)` | `(ram, 0xe21632, 6), (ram, 0xe21630, 2)` | Concatenate two values into a larger one |
| 336 | `0x7f048c` | **COPY** | `(ram, 0xe21630, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 337 | `0x7f048c` | **COPY** | `(ram, 0xe21632, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 338 | `0x7f048c` | **COPY** | `(ram, 0xe21634, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 339 | `0x7f048c` | **COPY** | `(ram, 0xe21636, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 340 | `0x7f048c` | **PIECE** | `(ram, 0xe2162c, 4)` | `(ram, 0xe2162e, 2), (ram, 0xe2162c, 2)` | Concatenate two values into a larger one |
| 341 | `0x7f048c` | **PIECE** | `(ram, 0xe2162a, 6)` | `(ram, 0xe2162c, 4), (ram, 0xe2162a, 2)` | Concatenate two values into a larger one |
| 342 | `0x7f048c` | **PIECE** | `(ram, 0xe21628, 8)` | `(ram, 0xe2162a, 6), (ram, 0xe21628, 2)` | Concatenate two values into a larger one |
| 343 | `0x7f048c` | **COPY** | `(ram, 0xe21628, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 344 | `0x7f048c` | **COPY** | `(ram, 0xe2162a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 345 | `0x7f048c` | **COPY** | `(ram, 0xe2162c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 346 | `0x7f048c` | **COPY** | `(ram, 0xe2162e, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 347 | `0x7f048c` | **PIECE** | `(ram, 0xe21624, 4)` | `(ram, 0xe21626, 2), (ram, 0xe21624, 2)` | Concatenate two values into a larger one |
| 348 | `0x7f048c` | **PIECE** | `(ram, 0xe21622, 6)` | `(ram, 0xe21624, 4), (ram, 0xe21622, 2)` | Concatenate two values into a larger one |
| 349 | `0x7f048c` | **PIECE** | `(ram, 0xe21620, 8)` | `(ram, 0xe21622, 6), (ram, 0xe21620, 2)` | Concatenate two values into a larger one |
| 350 | `0x7f048c` | **COPY** | `(ram, 0xe21620, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 351 | `0x7f048c` | **COPY** | `(ram, 0xe21622, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 352 | `0x7f048c` | **COPY** | `(ram, 0xe21624, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 353 | `0x7f048c` | **COPY** | `(ram, 0xe21626, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 354 | `0x7f0490` | **CALL** | `` | `(ram, 0x3233e0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 355 | `0x7f0490` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7f0490` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7f0490` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7f0490` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7f0490` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7f0490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7f0490` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7f0490` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7f0490` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7f0494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4000, 4)` | Store value to memory address |
| 365 | `0x7f0494` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7f0494` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f0494` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7f0494` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f0494` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7f0494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7f0494` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7f0494` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7f0494` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7f0494` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7f0498` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 376 | `0x7f0498` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 377 | `0x7f0498` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x7f049c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x7f049c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7f049c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7f04a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 382 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7f04a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7f04a8` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7f04a8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7f04a8` | **PTRADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000227, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7f04a8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7f04a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7f04ac` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7f04ac` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7f04ac` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7f04ac` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7f04ac` | **LOAD** | `(unique, 0x100006e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 400 | `0x7f04ac` | **LOAD** | `(unique, 0x100006e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d8, 8)` | Load value from memory address |
| 401 | `0x7f04b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (unique, 0x100006e0, 4)` | Store value to memory address |
| 402 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7f04b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7f04b0` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7f04b0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7f04b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000247, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7f04b0` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7f04b0` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7f04b0` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7f04b0` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7f04b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (unique, 0x100006e4, 4)` | Store value to memory address |
| 418 | `0x7f04b4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 419 | `0x7f04b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 420 | `0x7f04b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x7f04b8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7f04b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7f04c0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7f04c0` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 425 | `0x7f04c0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000026f, 8), (unique, 0x100003a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7f04c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 427 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7f04c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7f04c4` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7f04c4` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7f04c4` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7f04c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7f04c8` | **BRANCH** | `` | `(ram, 0x7f03cc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 4) | ? | — | 47 | 271 | 224 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 273 | 819 | 546 |
| sVar1 | (unique, 0x4c500, 2) | ? | — | 63 | 886 | 823 |
| pCVar3 | (unique, 0x100002df, 8) | ? | — | 844 | 925 | 81 |
| pCVar3 | (unique, 0x10000307, 8) | ? | — | 849 | 971 | 122 |
| pSpeed | (register, 0x4010, 8) | ? | — | 794 | 900 | 106 |
| pCVar2 | (unique, 0x100002c7, 8) | ? | — | 841 | 948 | 107 |
| pCVar2 | (unique, 0x100002f7, 8) | ? | — | 847 | 994 | 147 |
| pCoors | (register, 0x4008, 8) | ? | — | 782 | 1036 | 254 |
| uVar5 | (unique, 0x10000708, 4) | ? | — | 213 | 1045 | 832 |
| RVar4 | (unique, 0x10000444, 4) | ? | — | 892 | 897 | 5 |
| RVar4 | (unique, 0x1000048c, 4) | ? | — | 903 | 910 | 7 |
| RVar4 | (unique, 0x100006e4, 4) | ? | — | 1039 | 1044 | 5 |
| pWaterCannon | (register, 0x40b0, 8) | ? | — | 269 | 830 | 561 |
| pCVar6 | (unique, 0xcb00, 8) | ? | — | 860 | 895 | 35 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 445 | 907 | 462 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 445 | 873 | 428 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 445 | 880 | 435 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 102 | 487 | 385 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 63 | 833 | 770 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 211 | 838 | 627 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 484 | 834 | 350 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 484 | 832 | 348 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 483 | 852 | 369 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 186 | 483 | 297 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 301 | 483 | 182 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 302 | 483 | 181 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 54 | 485 | 431 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 163 | 485 | 322 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 179 | 485 | 306 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef UInt32 dword | 1 |
| pSpeed | CVector * | 1 |
| pCoors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | 0x7f03cc | PTRADD@0x7f03d4, PTRADD@0x7f03d4 |
| pIVar8 | (register, 0x40c8, 8) | 0x7f03cc | LOAD@0x7f03d8 |
| lVar7 | (register, 0x40c0, 8) | 0x7f03cc | PTRADD@0x7f03ec |
| lVar7 | (register, 0x40c0, 8) | 0x7f0390 | PTRADD@0x7f039c, PTRADD@0x7f03ac, PTRADD@0x7f03b4, PTRADD@0x7f03c4, MULTIEQUAL@0x7f03cc |
| lVar7 | (register, 0x40c0, 8) | 0x7f0428 | PTRADD@0x7f0434, PTRADD@0x7f0448, PTRADD@0x7f044c, PTRADD@0x7f0450, PTRADD@0x7f0454, PT... |

### SSA Def-Use Graph

Nodes: 30 | Edges: 124

## Decompiler AST

Nodes: 897 | Edges: 896

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f032c | — |
| block_1 | BlockNode | B1 | 0x7f036c | — |
| block_2 | BlockNode | B2 | 0x7f0378 | — |
| block_3 | BlockNode | B3 | 0x7f0380 | — |
| block_4 | BlockNode | B4 | 0x7f038c | — |
| block_5 | BlockNode | B5 | 0x7f0408 | — |
| block_6 | BlockNode | B6 | 0x7f041c | — |
| block_7 | BlockNode | B7 | 0x7f040c | — |
| block_8 | BlockNode | B8 | 0x7f0424 | — |
| block_9 | BlockNode | B9 | 0x7f0410 | — |
| block_10 | BlockNode | B10 | 0x7f03f0 | — |
| block_11 | BlockNode | B11 | 0x7f0414 | — |
| block_12 | BlockNode | B12 | 0x7f0428 | — |
| block_13 | BlockNode | B13 | 0x7f0364 | — |
| block_14 | BlockNode | B14 | 0x7f0390 | — |
| block_15 | BlockNode | B15 | 0x7f03cc | — |
| stmt_0 | StmtNode | assignment | 0x7f032c | 0 |
| expr_1 | ExprNode | (unique, 0x10000708, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f035c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xe20880, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7f0360 | 2 |
| expr_5 | ExprNode | None (ram, 0x7f036c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f0364 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7f0368 | 4 |
| expr_9 | ExprNode | None (ram, 0x7f0390, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f0370 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xe20c78, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f0374 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f0380, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f0378 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7f037c | 8 |
| expr_17 | ExprNode | None (ram, 0x7f0390, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f0384 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xe21070, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7f0388 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f0408, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f038c | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f0390 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x7f0394 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7f039c | 14 |
| expr_29 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f039c | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f039c | 16 |
| expr_33 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000057, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x7f039c | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f039c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x4c500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f039c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x4c500, 2) | — | — |
| stmt_40 | StmtNode | load | 0x7f03a0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f03a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f03a0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7f03ac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f03ac | 24 |
| expr_49 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f03ac | 25 |
| expr_51 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f03ac | 26 |
| expr_53 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f03ac | 27 |
| expr_55 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f03ac | 28 |
| expr_57 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f03ac | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f03ac | 30 |
| expr_61 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f03ac | 31 |
| expr_63 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f03ac | 32 |
| expr_65 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f03ac | 33 |
| expr_67 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000047, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x7f03ac | 34 |
| expr_69 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f03ac | 35 |
| expr_71 | ExprNode | (unique, 0x10000338, 8) (unique, 0x1000012f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x7f03ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f03ac | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000340, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f03b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000420, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f03b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f03b0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000430, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f03b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7f03b0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000440, 4) (const, 0x1b1, 4), (unique, 0x10000428, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7f03b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000444, 4) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7f03b4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000440, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f03b4 | 45 |
| expr_91 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f03b4 | 46 |
| expr_93 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f03b4 | 47 |
| expr_95 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x4f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f03b4 | 48 |
| expr_97 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x4f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f03b4 | 49 |
| expr_99 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x4f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f03b4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f03b4 | 51 |
| expr_103 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f03b4 | 52 |
| expr_105 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x4f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f03b4 | 53 |
| expr_107 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x4f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f03b4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000047, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f03b4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f03b4 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x7f03b4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000448, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f03b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f03b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000458, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f03b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7f03b4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x10000444, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7f03b8 | 62 |
| expr_125 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f03b8 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_128 | StmtNode | load | 0x7f03bc | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f03bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f03bc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f03c4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000047, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x7f03c4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f03c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000368, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f03c4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017f, 8), (unique, 0x10000368, 8), (cons... | — | — |
| stmt_142 | StmtNode | store | 0x7f03c8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f03c8 | 72 |
| expr_145 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x59, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f03c8 | 73 |
| expr_147 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x59, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f03c8 | 74 |
| expr_149 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x59, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f03c8 | 75 |
| expr_151 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x59, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f03c8 | 76 |
| expr_153 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x59, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f03c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f03c8 | 78 |
| expr_157 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x59, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f03c8 | 79 |
| expr_159 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x59, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f03c8 | 80 |
| expr_161 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x59, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f03c8 | 81 |
| expr_163 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f03c8 | 82 |
| expr_165 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f03c8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c8, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f03cc | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f03cc | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f03cc | 86 |
| expr_173 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f03cc | 87 |
| expr_175 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (ram, 0xe21620, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f03cc | 88 |
| expr_177 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (ram, 0xe21628, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f03cc | 89 |
| expr_179 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (ram, 0xe21630, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f03cc | 90 |
| expr_181 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (ram, 0xe21638, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f03cc | 91 |
| expr_183 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (ram, 0xe21640, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f03cc | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f03cc | 93 |
| expr_187 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (ram, 0xe20880, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f03cc | 94 |
| expr_189 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f03cc | 95 |
| expr_191 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (ram, 0xe21070, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f03cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000468, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f03cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f03cc | 98 |
| expr_197 | ExprNode | (unique, 0x10000478, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f03cc | 99 |
| expr_199 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7f03cc | 100 |
| expr_201 | ExprNode | (unique, 0x10000488, 4) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7f03cc | 101 |
| expr_203 | ExprNode | (unique, 0x1000048c, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7f03d4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000488, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f03d4 | 103 |
| expr_207 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x64, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f03d4 | 104 |
| expr_209 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x64, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f03d4 | 105 |
| expr_211 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x64, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f03d4 | 106 |
| expr_213 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x64, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f03d4 | 107 |
| expr_215 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x64, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f03d4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f03d4 | 109 |
| expr_219 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x64, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f03d4 | 110 |
| expr_221 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x64, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f03d4 | 111 |
| expr_223 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x64, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f03d4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000490, 8) (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f03d4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f03d4 | 114 |
| expr_229 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f03d4 | 115 |
| expr_231 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f03d4 | 116 |
| expr_233 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f03d4 | 117 |
| expr_235 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x7f03d4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (unique, 0x1000048c, 4) | — | — |
| stmt_238 | StmtNode | load | 0x7f03d8 | 119 |
| expr_239 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f03d8 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_242 | StmtNode | store | 0x7f03ec | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f03ec | 122 |
| expr_245 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x77, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f03ec | 123 |
| expr_247 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x77, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f03ec | 124 |
| expr_249 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x77, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f03ec | 125 |
| expr_251 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x77, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f03ec | 126 |
| expr_253 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x77, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f03ec | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f03ec | 128 |
| expr_257 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x77, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f03ec | 129 |
| expr_259 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x77, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f03ec | 130 |
| expr_261 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x77, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f03ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f03ec | 132 |
| expr_265 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000087, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x7f03ec | 133 |
| expr_267 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x30c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f03ec | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x7f03f0 | 135 |
| expr_271 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f03f0 | 136 |
| expr_273 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f03f0 | 137 |
| expr_275 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f03f0 | 138 |
| expr_277 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f03f0 | 139 |
| expr_279 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f03f0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f03f0 | 141 |
| expr_283 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f03f0 | 142 |
| expr_285 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f03f0 | 143 |
| expr_287 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |
| stmt_288 | StmtNode | return | 0x7f0404 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f0404 | 145 |
| expr_291 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f0404 | 146 |
| expr_293 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f0404 | 147 |
| expr_295 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f0404 | 148 |
| expr_297 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f0404 | 149 |
| expr_299 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f0404 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f0404 | 151 |
| expr_303 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f0404 | 152 |
| expr_305 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f0404 | 153 |
| expr_307 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f0404 | 154 |
| expr_309 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f0404 | 155 |
| expr_311 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f0404 | 156 |
| expr_313 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f0404 | 157 |
| expr_315 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f0404 | 158 |
| expr_317 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f0404 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f0404 | 160 |
| expr_321 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f0404 | 161 |
| expr_323 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f0404 | 162 |
| expr_325 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |
| stmt_326 | StmtNode | return | 0x7f0404 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f0408 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (ram, 0xe20880, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7f0408 | 165 |
| expr_331 | ExprNode | None (ram, 0x7f041c, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f040c | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (ram, 0xe20c78, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x7f040c | 167 |
| expr_335 | ExprNode | None (ram, 0x7f0424, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f0410 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (ram, 0xe21070, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7f0410 | 169 |
| expr_339 | ExprNode | None (ram, 0x7f03f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f0414 | 170 |
| expr_341 | ExprNode | (register, 0x40c0, 8) (const, 0x2, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x7f0418 | 171 |
| expr_343 | ExprNode | None (ram, 0x7f0428, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f041c | 172 |
| expr_345 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x7f0420 | 173 |
| expr_347 | ExprNode | None (ram, 0x7f0428, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f0424 | 174 |
| expr_349 | ExprNode | (register, 0x40c0, 8) (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f0428 | 175 |
| expr_351 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x7f0434 | 176 |
| expr_353 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f0434 | 177 |
| expr_355 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000004f, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_356 | StmtNode | store | 0x7f0444 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f0444 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f0444 | 180 |
| expr_361 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f0444 | 181 |
| expr_363 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0xcf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f0444 | 182 |
| expr_365 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0xcf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f0444 | 183 |
| expr_367 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | store | 0x7f0448 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f0448 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f0448 | 186 |
| expr_373 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0xd3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f0448 | 187 |
| expr_375 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0xd3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f0448 | 188 |
| expr_377 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0xd3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f0448 | 189 |
| expr_379 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f0448 | 190 |
| expr_381 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000067, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x7f0448 | 191 |
| expr_383 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002a7, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7f044c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000708, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f044c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f044c | 194 |
| expr_389 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0xd5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f044c | 195 |
| expr_391 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0xd5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f044c | 196 |
| expr_393 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0xd5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f044c | 197 |
| expr_395 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f044c | 198 |
| expr_397 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000077, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_398 | StmtNode | assignment | 0x7f044c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b7, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f0450 | 200 |
| expr_401 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f0450 | 201 |
| expr_403 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000b7, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_404 | StmtNode | store | 0x7f0454 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | store | 0x7f0454 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f0454 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x136, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f0454 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f0454 | 206 |
| expr_413 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x136, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f0454 | 207 |
| expr_415 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x137, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f0454 | 208 |
| expr_417 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x136, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f0454 | 209 |
| expr_419 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x137, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f0454 | 210 |
| expr_421 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x136, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f0454 | 211 |
| expr_423 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x137, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f0454 | 212 |
| expr_425 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f0454 | 213 |
| expr_427 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100000c7, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_428 | StmtNode | assignment | 0x7f0454 | 214 |
| expr_429 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f0454 | 215 |
| expr_431 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_432 | StmtNode | assignment | 0x7f0454 | 216 |
| expr_433 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f0454 | 217 |
| expr_435 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_436 | StmtNode | assignment | 0x7f0454 | 218 |
| expr_437 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f0454 | 219 |
| expr_439 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_440 | StmtNode | assignment | 0x7f0454 | 220 |
| expr_441 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f0454 | 221 |
| expr_443 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_444 | StmtNode | assignment | 0x7f0454 | 222 |
| expr_445 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f0454 | 223 |
| expr_447 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_448 | StmtNode | assignment | 0x7f0454 | 224 |
| expr_449 | ExprNode | (unique, 0x10000510, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f0454 | 225 |
| expr_451 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_452 | StmtNode | assignment | 0x7f0454 | 226 |
| expr_453 | ExprNode | (unique, 0x10000520, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f0454 | 227 |
| expr_455 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_456 | StmtNode | assignment | 0x7f0454 | 228 |
| expr_457 | ExprNode | (unique, 0x10000530, 8) (unique, 0x100002df, 8), (const, 0x30c, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f0454 | 229 |
| expr_459 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000530, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_460 | StmtNode | store | 0x7f0454 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | store | 0x7f0454 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | store | 0x7f0454 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | store | 0x7f0454 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000508, 8), (const, 0x0, 1) | — | — |
| stmt_468 | StmtNode | store | 0x7f0454 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 1) | — | — |
| stmt_470 | StmtNode | store | 0x7f0454 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000528, 8), (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | store | 0x7f0454 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f0454 | 237 |
| expr_475 | ExprNode | (unique, 0x10000540, 8) (unique, 0x100002c7, 8), (const, 0x30c, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f0454 | 238 |
| expr_477 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_478 | StmtNode | assignment | 0x7f0454 | 239 |
| expr_479 | ExprNode | (unique, 0x10000550, 8) (unique, 0x100002c7, 8), (const, 0x30c, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f0454 | 240 |
| expr_481 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000550, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_482 | StmtNode | assignment | 0x7f0454 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f032c | (unique, 0x10000708, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000708, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7f035c | (register, 0x108, 1) = int_equal((ram, 0xe20880, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xe20880, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x7f0360 | if ((register, 0x108, 1)) goto (ram, 0x7f036c, 1) |  | (ram, 0x7f036c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7f0364 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7f0368 | branch((ram, 0x7f0390, 1)) |  | (ram, 0x7f0390, 1) | inferred |
| 5 | 0x7f0370 | (register, 0x108, 1) = int_equal((ram, 0xe20c78, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xe20c78, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x7f0374 | if ((register, 0x108, 1)) goto (ram, 0x7f0380, 1) |  | (ram, 0x7f0380, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7f0378 | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 8 | 0x7f037c | branch((ram, 0x7f0390, 1)) |  | (ram, 0x7f0390, 1) | inferred |
| 9 | 0x7f0384 | (register, 0x108, 1) = int_notequal((ram, 0xe21070, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xe21070, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x7f0388 | if ((register, 0x108, 1)) goto (ram, 0x7f0408, 1) |  | (ram, 0x7f0408, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7f038c | (register, 0x40c0, 8) = copy((const, 0x2, 8)) | (register, 0x40c0, 8) | (const, 0x2, 8) | inferred |
| 12 | 0x7f0390 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 13 | 0x7f0394 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 14 | 0x7f039c | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 15 | 0x7f039c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 16 | 0x7f039c | (unique, 0x1000027f, 8) = ptradd((unique, 0x10000057, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000057, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 17 | 0x7f039c | (register, 0x40c8, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7f039c | (register, 0x4048, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4048, 8) | (unique, 0x4c500, 2) | inferred |
| 19 | 0x7f039c | (register, 0x4048, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4048, 8) | (unique, 0x4c500, 2) | inferred |
| 20 | 0x7f03a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7f03a0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f03a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7f03ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x7f03ac | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x4a, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x4a, 4) | inferred |
| 25 | 0x7f03ac | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x4a, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x4a, 4) | inferred |
| 26 | 0x7f03ac | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x4a, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x4a, 4) | inferred |
| 27 | 0x7f03ac | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x4a, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x7f03ac | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x4a, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x7f03ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x7f03ac | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x4a, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x7f03ac | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x4a, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x7f03ac | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x4a, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x7f03ac | (unique, 0x10000127, 8) = ptradd((unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 34 | 0x7f03ac | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0xc, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0xc, 8) | inferred |
| 35 | 0x7f03ac | (unique, 0x10000338, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000338, 8) | (unique, 0x1000012f, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 36 | 0x7f03ac | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7f03ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000340, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7f03b0 | (unique, 0x10000420, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f03b0 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7f03b0 | (unique, 0x10000430, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7f03b0 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x4, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7f03b0 | (unique, 0x10000440, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000440, 4) | (const, 0x1b1, 4), (unique, 0x10000428, 8) | exact |
| 43 | 0x7f03b0 | (unique, 0x10000444, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000444, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 44 | 0x7f03b4 | *((unique, 0x10000450, 8)) = (unique, 0x10000440, 4) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000440, 4) | exact |
| 45 | 0x7f03b4 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x4f, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x4f, 4) | inferred |
| 46 | 0x7f03b4 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x4f, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x4f, 4) | inferred |
| 47 | 0x7f03b4 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x4f, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x4f, 4) | inferred |
| 48 | 0x7f03b4 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x4f, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x4f, 4) | inferred |
| 49 | 0x7f03b4 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x4f, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x4f, 4) | inferred |
| 50 | 0x7f03b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 51 | 0x7f03b4 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x4f, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x4f, 4) | inferred |
| 52 | 0x7f03b4 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x4f, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x4f, 4) | inferred |
| 53 | 0x7f03b4 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x4f, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x4f, 4) | inferred |
| 54 | 0x7f03b4 | (unique, 0x10000147, 8) = ptradd((unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 55 | 0x7f03b4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0xc, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0xc, 8) | inferred |
| 56 | 0x7f03b4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 57 | 0x7f03b4 | (unique, 0x10000448, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7f03b4 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7f03b4 | (unique, 0x10000458, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7f03b4 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x4, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7f03b4 | *((unique, 0x10000460, 8)) = (unique, 0x10000444, 4) |  | (const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x10000444, 4) | exact |
| 62 | 0x7f03b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 63 | 0x7f03b8 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 64 | 0x7f03bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x7f03bc | (unique, 0x1000015f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7f03bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7f03c4 | (unique, 0x10000177, 8) = ptradd((unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000047, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 68 | 0x7f03c4 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0xc, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0xc, 8) | inferred |
| 69 | 0x7f03c4 | (unique, 0x10000368, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000368, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 70 | 0x7f03c4 | (register, 0x4040, 8) = ptradd((unique, 0x1000017f, 8), (unique, 0x10000368, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x1000017f, 8), (unique, 0x10000368, 8), (const, 0xc, 8) | inferred |
| 71 | 0x7f03c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x7f03c8 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x59, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x59, 4) | inferred |
| 73 | 0x7f03c8 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x59, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x59, 4) | inferred |
| 74 | 0x7f03c8 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x59, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x59, 4) | inferred |
| 75 | 0x7f03c8 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x59, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x59, 4) | inferred |
| 76 | 0x7f03c8 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x59, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x59, 4) | inferred |
| 77 | 0x7f03c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 78 | 0x7f03c8 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x59, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x59, 4) | inferred |
| 79 | 0x7f03c8 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x59, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x59, 4) | inferred |
| 80 | 0x7f03c8 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x59, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x59, 4) | inferred |
| 81 | 0x7f03c8 | (unique, 0x100003c0, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | inferred |
| 82 | 0x7f03c8 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7f03c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c8, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7f03cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x7f03cc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 86 | 0x7f03cc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 87 | 0x7f03cc | (ram, 0xe21620, 8) = phi((ram, 0xe21620, 8), (ram, 0xe21620, 8)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (ram, 0xe21620, 8) | inferred |
| 88 | 0x7f03cc | (ram, 0xe21628, 8) = phi((ram, 0xe21628, 8), (ram, 0xe21628, 8)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (ram, 0xe21628, 8) | inferred |
| 89 | 0x7f03cc | (ram, 0xe21630, 8) = phi((ram, 0xe21630, 8), (ram, 0xe21630, 8)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (ram, 0xe21630, 8) | inferred |
| 90 | 0x7f03cc | (ram, 0xe21638, 8) = phi((ram, 0xe21638, 8), (ram, 0xe21638, 8)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (ram, 0xe21638, 8) | inferred |
| 91 | 0x7f03cc | (ram, 0xe21640, 4) = phi((ram, 0xe21640, 4), (ram, 0xe21640, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (ram, 0xe21640, 4) | inferred |
| 92 | 0x7f03cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 93 | 0x7f03cc | (ram, 0xe20880, 4) = phi((ram, 0xe20880, 4), (ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (ram, 0xe20880, 4) | inferred |
| 94 | 0x7f03cc | (ram, 0xe20c78, 4) = phi((ram, 0xe20c78, 4), (ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | inferred |
| 95 | 0x7f03cc | (ram, 0xe21070, 4) = phi((ram, 0xe21070, 4), (ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (ram, 0xe21070, 4) | inferred |
| 96 | 0x7f03cc | (unique, 0x10000468, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7f03cc | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7f03cc | (unique, 0x10000478, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7f03cc | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x4, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7f03cc | (unique, 0x10000488, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000488, 4) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 101 | 0x7f03cc | (unique, 0x1000048c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048c, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 102 | 0x7f03d4 | *((unique, 0x100004a0, 8)) = (unique, 0x10000488, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000488, 4) | exact |
| 103 | 0x7f03d4 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x64, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x64, 4) | inferred |
| 104 | 0x7f03d4 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x64, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x64, 4) | inferred |
| 105 | 0x7f03d4 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x64, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x64, 4) | inferred |
| 106 | 0x7f03d4 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x64, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x64, 4) | inferred |
| 107 | 0x7f03d4 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x64, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x64, 4) | inferred |
| 108 | 0x7f03d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 109 | 0x7f03d4 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x64, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x64, 4) | inferred |
| 110 | 0x7f03d4 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x64, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x64, 4) | inferred |
| 111 | 0x7f03d4 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x64, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x64, 4) | inferred |
| 112 | 0x7f03d4 | (unique, 0x10000490, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)) | (unique, 0x10000490, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | inferred |
| 113 | 0x7f03d4 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7f03d4 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7f03d4 | (unique, 0x100004a8, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)) | (unique, 0x100004a8, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | inferred |
| 116 | 0x7f03d4 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7f03d4 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x4, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8) | inferred |
| 118 | 0x7f03d4 | *((unique, 0x100004b8, 8)) = (unique, 0x1000048c, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (unique, 0x1000048c, 4) | exact |
| 119 | 0x7f03d8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 120 | 0x7f03d8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 121 | 0x7f03ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 122 | 0x7f03ec | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x77, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x77, 4) | inferred |
| 123 | 0x7f03ec | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x77, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x77, 4) | inferred |
| 124 | 0x7f03ec | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x77, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x77, 4) | inferred |
| 125 | 0x7f03ec | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x77, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x77, 4) | inferred |
| 126 | 0x7f03ec | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x77, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x77, 4) | inferred |
| 127 | 0x7f03ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 128 | 0x7f03ec | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x77, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x77, 4) | inferred |
| 129 | 0x7f03ec | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x77, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x77, 4) | inferred |
| 130 | 0x7f03ec | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x77, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x77, 4) | inferred |
| 131 | 0x7f03ec | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 132 | 0x7f03ec | (unique, 0x1000028f, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000087, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 133 | 0x7f03ec | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x30c, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x30c, 8) | inferred |
| 134 | 0x7f03ec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 135 | 0x7f03f0 | (ram, 0xe21620, 8) = copy((ram, 0xe21620, 8)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8) | inferred |
| 136 | 0x7f03f0 | (ram, 0xe21628, 8) = copy((ram, 0xe21628, 8)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8) | inferred |
| 137 | 0x7f03f0 | (ram, 0xe21630, 8) = copy((ram, 0xe21630, 8)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8) | inferred |
| 138 | 0x7f03f0 | (ram, 0xe21638, 8) = copy((ram, 0xe21638, 8)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8) | inferred |
| 139 | 0x7f03f0 | (ram, 0xe21640, 4) = copy((ram, 0xe21640, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4) | inferred |
| 140 | 0x7f03f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 141 | 0x7f03f0 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 142 | 0x7f03f0 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 143 | 0x7f03f0 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |
| 144 | 0x7f0404 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x7f0404 | (ram, 0xe21620, 8) = copy((ram, 0xe21620, 8)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8) | inferred |
| 146 | 0x7f0404 | (ram, 0xe21628, 8) = copy((ram, 0xe21628, 8)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8) | inferred |
| 147 | 0x7f0404 | (ram, 0xe21630, 8) = copy((ram, 0xe21630, 8)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8) | inferred |
| 148 | 0x7f0404 | (ram, 0xe21638, 8) = copy((ram, 0xe21638, 8)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8) | inferred |
| 149 | 0x7f0404 | (ram, 0xe21640, 4) = copy((ram, 0xe21640, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4) | inferred |
| 150 | 0x7f0404 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 151 | 0x7f0404 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 152 | 0x7f0404 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 153 | 0x7f0404 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |
| 154 | 0x7f0404 | (ram, 0xe21620, 8) = copy((ram, 0xe21620, 8)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8) | inferred |
| 155 | 0x7f0404 | (ram, 0xe21628, 8) = copy((ram, 0xe21628, 8)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8) | inferred |
| 156 | 0x7f0404 | (ram, 0xe21630, 8) = copy((ram, 0xe21630, 8)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8) | inferred |
| 157 | 0x7f0404 | (ram, 0xe21638, 8) = copy((ram, 0xe21638, 8)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8) | inferred |
| 158 | 0x7f0404 | (ram, 0xe21640, 4) = copy((ram, 0xe21640, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4) | inferred |
| 159 | 0x7f0404 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 160 | 0x7f0404 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 161 | 0x7f0404 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 162 | 0x7f0404 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |
| 163 | 0x7f0404 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x7f0408 | (unique, 0x31500, 1) = int_equal((ram, 0xe20880, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe20880, 4), (const, 0x0, 4) | inferred |
| 165 | 0x7f0408 | if ((unique, 0x31500, 1)) goto (ram, 0x7f041c, 1) |  | (ram, 0x7f041c, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x7f040c | (unique, 0x31500, 1) = int_equal((ram, 0xe20c78, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe20c78, 4), (const, 0x0, 4) | inferred |
| 167 | 0x7f040c | if ((unique, 0x31500, 1)) goto (ram, 0x7f0424, 1) |  | (ram, 0x7f0424, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x7f0410 | (unique, 0x31300, 1) = int_notequal((ram, 0xe21070, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xe21070, 4), (const, 0x0, 4) | inferred |
| 169 | 0x7f0410 | if ((unique, 0x31300, 1)) goto (ram, 0x7f03f0, 1) |  | (ram, 0x7f03f0, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x7f0414 | (register, 0x40c0, 8) = copy((const, 0x2, 8)) | (register, 0x40c0, 8) | (const, 0x2, 8) | inferred |
| 171 | 0x7f0418 | branch((ram, 0x7f0428, 1)) |  | (ram, 0x7f0428, 1) | inferred |
| 172 | 0x7f041c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x7f0420 | branch((ram, 0x7f0428, 1)) |  | (ram, 0x7f0428, 1) | inferred |
| 174 | 0x7f0424 | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 175 | 0x7f0428 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 176 | 0x7f0434 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 177 | 0x7f0434 | (register, 0x40b0, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000004f, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 178 | 0x7f0444 | *((unique, 0x100001a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4) | exact |
| 179 | 0x7f0444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 180 | 0x7f0444 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0xcf, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0xcf, 4) | inferred |
| 181 | 0x7f0444 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0xcf, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0xcf, 4) | inferred |
| 182 | 0x7f0444 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0xcf, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0xcf, 4) | inferred |
| 183 | 0x7f0444 | (unique, 0x100001a7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7f0448 | *((register, 0x40c8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 2) | exact |
| 185 | 0x7f0448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 186 | 0x7f0448 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0xd3, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0xd3, 4) | inferred |
| 187 | 0x7f0448 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0xd3, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0xd3, 4) | inferred |
| 188 | 0x7f0448 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0xd3, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0xd3, 4) | inferred |
| 189 | 0x7f0448 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 190 | 0x7f0448 | (unique, 0x100002a7, 8) = ptradd((unique, 0x10000067, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000067, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 191 | 0x7f0448 | (register, 0x40c8, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x100002a7, 8), (const, 0x4, 8) | inferred |
| 192 | 0x7f044c | *((unique, 0xc000, 8)) = (unique, 0x10000708, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000708, 4) | exact |
| 193 | 0x7f044c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 194 | 0x7f044c | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0xd5, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0xd5, 4) | inferred |
| 195 | 0x7f044c | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0xd5, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0xd5, 4) | inferred |
| 196 | 0x7f044c | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0xd5, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0xd5, 4) | inferred |
| 197 | 0x7f044c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 198 | 0x7f044c | (unique, 0x100002b7, 8) = ptradd((unique, 0x10000077, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000077, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 199 | 0x7f044c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b7, 8), (const, 0x8, 8) | inferred |
| 200 | 0x7f0450 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 201 | 0x7f0450 | (unique, 0x100002c7, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000b7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 202 | 0x7f0454 | *((unique, 0x100004c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1) | exact |
| 203 | 0x7f0454 | *((unique, 0x10000548, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 1) | exact |
| 204 | 0x7f0454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 205 | 0x7f0454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 206 | 0x7f0454 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x136, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x136, 4) | inferred |
| 207 | 0x7f0454 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x137, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x137, 4) | inferred |
| 208 | 0x7f0454 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x136, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x136, 4) | inferred |
| 209 | 0x7f0454 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x137, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x137, 4) | inferred |
| 210 | 0x7f0454 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x136, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x136, 4) | inferred |
| 211 | 0x7f0454 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x137, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x137, 4) | inferred |
| 212 | 0x7f0454 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 213 | 0x7f0454 | (unique, 0x100002df, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x100002df, 8) | (unique, 0x100000c7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 214 | 0x7f0454 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 215 | 0x7f0454 | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 216 | 0x7f0454 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 217 | 0x7f0454 | (unique, 0x100004d8, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 218 | 0x7f0454 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 219 | 0x7f0454 | (unique, 0x100004e8, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 220 | 0x7f0454 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 221 | 0x7f0454 | (unique, 0x100004f8, 8) = ptradd((unique, 0x100004f0, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 222 | 0x7f0454 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x10000500, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 223 | 0x7f0454 | (unique, 0x10000508, 8) = ptradd((unique, 0x10000500, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 224 | 0x7f0454 | (unique, 0x10000510, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x10000510, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 225 | 0x7f0454 | (unique, 0x10000518, 8) = ptradd((unique, 0x10000510, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 226 | 0x7f0454 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x10000520, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 227 | 0x7f0454 | (unique, 0x10000528, 8) = ptradd((unique, 0x10000520, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 228 | 0x7f0454 | (unique, 0x10000530, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x30c, 8)) | (unique, 0x10000530, 8) | (unique, 0x100002df, 8), (const, 0x30c, 8) | inferred |
| 229 | 0x7f0454 | (unique, 0x10000538, 8) = ptradd((unique, 0x10000530, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 230 | 0x7f0454 | *((unique, 0x100004d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1) | exact |
| 231 | 0x7f0454 | *((unique, 0x100004e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1) | exact |
| 232 | 0x7f0454 | *((unique, 0x100004f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0x0, 1) | exact |
| 233 | 0x7f0454 | *((unique, 0x10000508, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000508, 8), (const, 0x0, 1) | exact |
| 234 | 0x7f0454 | *((unique, 0x10000518, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 1) | exact |
| 235 | 0x7f0454 | *((unique, 0x10000528, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000528, 8), (const, 0x0, 1) | exact |
| 236 | 0x7f0454 | *((unique, 0x10000538, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 1) | exact |
| 237 | 0x7f0454 | (unique, 0x10000540, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x10000540, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 238 | 0x7f0454 | (unique, 0x10000548, 8) = ptradd((unique, 0x10000540, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 239 | 0x7f0454 | (unique, 0x10000550, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x10000550, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 240 | 0x7f0454 | (unique, 0x10000558, 8) = ptradd((unique, 0x10000550, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 241 | 0x7f0454 | (unique, 0x10000560, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x10000560, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 242 | 0x7f0454 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000560, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 243 | 0x7f0454 | (unique, 0x10000570, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x10000570, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 244 | 0x7f0454 | (unique, 0x10000578, 8) = ptradd((unique, 0x10000570, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 245 | 0x7f0454 | (unique, 0x10000580, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x10000580, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 246 | 0x7f0454 | (unique, 0x10000588, 8) = ptradd((unique, 0x10000580, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 247 | 0x7f0454 | (unique, 0x10000590, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x10000590, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 248 | 0x7f0454 | (unique, 0x10000598, 8) = ptradd((unique, 0x10000590, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 249 | 0x7f0454 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x100005a0, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 250 | 0x7f0454 | (unique, 0x100005a8, 8) = ptradd((unique, 0x100005a0, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 251 | 0x7f0454 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x30c, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100002c7, 8), (const, 0x30c, 8) | inferred |
| 252 | 0x7f0454 | (unique, 0x100005b8, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 253 | 0x7f0454 | *((unique, 0x10000558, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1) | exact |
| 254 | 0x7f0454 | *((unique, 0x10000568, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x0, 1) | exact |
| 255 | 0x7f0454 | *((unique, 0x10000578, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1) | exact |
| 256 | 0x7f0454 | *((unique, 0x10000588, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1) | exact |
| 257 | 0x7f0454 | *((unique, 0x10000598, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 1) | exact |
| 258 | 0x7f0454 | *((unique, 0x100005a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1) | exact |
| 259 | 0x7f0454 | *((unique, 0x100005b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1) | exact |
| 260 | 0x7f0458 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 261 | 0x7f0458 | (unique, 0x100002f7, 8) = ptradd((unique, 0x10000097, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000097, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 262 | 0x7f0460 | *((unique, 0x100005c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1) | exact |
| 263 | 0x7f0460 | *((unique, 0x10000648, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x0, 1) | exact |
| 264 | 0x7f0460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 265 | 0x7f0460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 266 | 0x7f0460 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x139, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x139, 4) | inferred |
| 267 | 0x7f0460 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x13a, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x13a, 4) | inferred |
| 268 | 0x7f0460 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x139, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x139, 4) | inferred |
| 269 | 0x7f0460 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x13a, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x13a, 4) | inferred |
| 270 | 0x7f0460 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x139, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x139, 4) | inferred |
| 271 | 0x7f0460 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x13a, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x13a, 4) | inferred |
| 272 | 0x7f0460 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 273 | 0x7f0460 | (unique, 0x10000307, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x10000307, 8) | (unique, 0x100000a7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 274 | 0x7f0460 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 275 | 0x7f0460 | (unique, 0x100005c8, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 276 | 0x7f0460 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 277 | 0x7f0460 | (unique, 0x100005d8, 8) = ptradd((unique, 0x100005d0, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 278 | 0x7f0460 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 279 | 0x7f0460 | (unique, 0x100005e8, 8) = ptradd((unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 280 | 0x7f0460 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 281 | 0x7f0460 | (unique, 0x100005f8, 8) = ptradd((unique, 0x100005f0, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100005f0, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 282 | 0x7f0460 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 283 | 0x7f0460 | (unique, 0x10000608, 8) = ptradd((unique, 0x10000600, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 284 | 0x7f0460 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 285 | 0x7f0460 | (unique, 0x10000618, 8) = ptradd((unique, 0x10000610, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000610, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 286 | 0x7f0460 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 287 | 0x7f0460 | (unique, 0x10000628, 8) = ptradd((unique, 0x10000620, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000620, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 288 | 0x7f0460 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x30c, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000307, 8), (const, 0x30c, 8) | inferred |
| 289 | 0x7f0460 | (unique, 0x10000638, 8) = ptradd((unique, 0x10000630, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 290 | 0x7f0460 | *((unique, 0x100005d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1) | exact |
| 291 | 0x7f0460 | *((unique, 0x100005e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 1) | exact |
| 292 | 0x7f0460 | *((unique, 0x100005f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f8, 8), (const, 0x0, 1) | exact |
| 293 | 0x7f0460 | *((unique, 0x10000608, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1) | exact |
| 294 | 0x7f0460 | *((unique, 0x10000618, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | exact |
| 295 | 0x7f0460 | *((unique, 0x10000628, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000628, 8), (const, 0x0, 1) | exact |
| 296 | 0x7f0460 | *((unique, 0x10000638, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1) | exact |
| 297 | 0x7f0460 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x10000640, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 298 | 0x7f0460 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 299 | 0x7f0460 | (unique, 0x10000650, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x10000650, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 300 | 0x7f0460 | (unique, 0x10000658, 8) = ptradd((unique, 0x10000650, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 301 | 0x7f0460 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x10000660, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 302 | 0x7f0460 | (unique, 0x10000668, 8) = ptradd((unique, 0x10000660, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 303 | 0x7f0460 | (unique, 0x10000670, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x10000670, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 304 | 0x7f0460 | (unique, 0x10000678, 8) = ptradd((unique, 0x10000670, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 305 | 0x7f0460 | (unique, 0x10000680, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x10000680, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 306 | 0x7f0460 | (unique, 0x10000688, 8) = ptradd((unique, 0x10000680, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 307 | 0x7f0460 | (unique, 0x10000690, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x10000690, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 308 | 0x7f0460 | (unique, 0x10000698, 8) = ptradd((unique, 0x10000690, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 309 | 0x7f0460 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 310 | 0x7f0460 | (unique, 0x100006a8, 8) = ptradd((unique, 0x100006a0, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 311 | 0x7f0460 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x30c, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100002f7, 8), (const, 0x30c, 8) | inferred |
| 312 | 0x7f0460 | (unique, 0x100006b8, 8) = ptradd((unique, 0x100006b0, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 313 | 0x7f0460 | *((unique, 0x10000658, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0x0, 1) | exact |
| 314 | 0x7f0460 | *((unique, 0x10000668, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x0, 1) | exact |
| 315 | 0x7f0460 | *((unique, 0x10000678, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0x0, 1) | exact |
| 316 | 0x7f0460 | *((unique, 0x10000688, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 1) | exact |
| 317 | 0x7f0460 | *((unique, 0x10000698, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1) | exact |
| 318 | 0x7f0460 | *((unique, 0x100006a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0x0, 1) | exact |
| 319 | 0x7f0460 | *((unique, 0x100006b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 1) | exact |
| 320 | 0x7f0480 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 321 | 0x7f0480 | (unique, 0x1000031f, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100000d7, 8), (register, 0x40c0, 8), (const, 0x3f8, 8) | inferred |
| 322 | 0x7f0480 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x330, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031f, 8), (const, 0x330, 8) | inferred |
| 323 | 0x7f0488 | (ram, 0xe21640, 4) = piece((ram, 0xe21642, 2), (ram, 0xe21640, 2)) | (ram, 0xe21640, 4) | (ram, 0xe21642, 2), (ram, 0xe21640, 2) | inferred |
| 324 | 0x7f0488 | (ram, 0xe21640, 2) = copy((const, 0xb, 2)) | (ram, 0xe21640, 2) | (const, 0xb, 2) | inferred |
| 325 | 0x7f0488 | (ram, 0xe21642, 2) = copy((const, 0xa, 2)) | (ram, 0xe21642, 2) | (const, 0xa, 2) | inferred |
| 326 | 0x7f048c | (ram, 0xe2163c, 4) = piece((ram, 0xe2163e, 2), (ram, 0xe2163c, 2)) | (ram, 0xe2163c, 4) | (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | inferred |
| 327 | 0x7f048c | (ram, 0xe2163a, 6) = piece((ram, 0xe2163c, 4), (ram, 0xe2163a, 2)) | (ram, 0xe2163a, 6) | (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | inferred |
| 328 | 0x7f048c | (ram, 0xe21638, 8) = piece((ram, 0xe2163a, 6), (ram, 0xe21638, 2)) | (ram, 0xe21638, 8) | (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | inferred |
| 329 | 0x7f048c | (ram, 0xe21638, 2) = copy((const, 0x8, 2)) | (ram, 0xe21638, 2) | (const, 0x8, 2) | inferred |
| 330 | 0x7f048c | (ram, 0xe2163a, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163a, 2) | (const, 0x9, 2) | inferred |
| 331 | 0x7f048c | (ram, 0xe2163c, 2) = copy((const, 0xa, 2)) | (ram, 0xe2163c, 2) | (const, 0xa, 2) | inferred |
| 332 | 0x7f048c | (ram, 0xe2163e, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163e, 2) | (const, 0x9, 2) | inferred |
| 333 | 0x7f048c | (ram, 0xe21634, 4) = piece((ram, 0xe21636, 2), (ram, 0xe21634, 2)) | (ram, 0xe21634, 4) | (ram, 0xe21636, 2), (ram, 0xe21634, 2) | inferred |
| 334 | 0x7f048c | (ram, 0xe21632, 6) = piece((ram, 0xe21634, 4), (ram, 0xe21632, 2)) | (ram, 0xe21632, 6) | (ram, 0xe21634, 4), (ram, 0xe21632, 2) | inferred |
| 335 | 0x7f048c | (ram, 0xe21630, 8) = piece((ram, 0xe21632, 6), (ram, 0xe21630, 2)) | (ram, 0xe21630, 8) | (ram, 0xe21632, 6), (ram, 0xe21630, 2) | inferred |
| 336 | 0x7f048c | (ram, 0xe21630, 2) = copy((const, 0x6, 2)) | (ram, 0xe21630, 2) | (const, 0x6, 2) | inferred |
| 337 | 0x7f048c | (ram, 0xe21632, 2) = copy((const, 0x5, 2)) | (ram, 0xe21632, 2) | (const, 0x5, 2) | inferred |
| 338 | 0x7f048c | (ram, 0xe21634, 2) = copy((const, 0x7, 2)) | (ram, 0xe21634, 2) | (const, 0x7, 2) | inferred |
| 339 | 0x7f048c | (ram, 0xe21636, 2) = copy((const, 0x6, 2)) | (ram, 0xe21636, 2) | (const, 0x6, 2) | inferred |
| 340 | 0x7f048c | (ram, 0xe2162c, 4) = piece((ram, 0xe2162e, 2), (ram, 0xe2162c, 2)) | (ram, 0xe2162c, 4) | (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | inferred |
| 341 | 0x7f048c | (ram, 0xe2162a, 6) = piece((ram, 0xe2162c, 4), (ram, 0xe2162a, 2)) | (ram, 0xe2162a, 6) | (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | inferred |
| 342 | 0x7f048c | (ram, 0xe21628, 8) = piece((ram, 0xe2162a, 6), (ram, 0xe21628, 2)) | (ram, 0xe21628, 8) | (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | inferred |
| 343 | 0x7f048c | (ram, 0xe21628, 2) = copy((const, 0x3, 2)) | (ram, 0xe21628, 2) | (const, 0x3, 2) | inferred |
| 344 | 0x7f048c | (ram, 0xe2162a, 2) = copy((const, 0x2, 2)) | (ram, 0xe2162a, 2) | (const, 0x2, 2) | inferred |
| 345 | 0x7f048c | (ram, 0xe2162c, 2) = copy((const, 0x4, 2)) | (ram, 0xe2162c, 2) | (const, 0x4, 2) | inferred |
| 346 | 0x7f048c | (ram, 0xe2162e, 2) = copy((const, 0x5, 2)) | (ram, 0xe2162e, 2) | (const, 0x5, 2) | inferred |
| 347 | 0x7f048c | (ram, 0xe21624, 4) = piece((ram, 0xe21626, 2), (ram, 0xe21624, 2)) | (ram, 0xe21624, 4) | (ram, 0xe21626, 2), (ram, 0xe21624, 2) | inferred |
| 348 | 0x7f048c | (ram, 0xe21622, 6) = piece((ram, 0xe21624, 4), (ram, 0xe21622, 2)) | (ram, 0xe21622, 6) | (ram, 0xe21624, 4), (ram, 0xe21622, 2) | inferred |
| 349 | 0x7f048c | (ram, 0xe21620, 8) = piece((ram, 0xe21622, 6), (ram, 0xe21620, 2)) | (ram, 0xe21620, 8) | (ram, 0xe21622, 6), (ram, 0xe21620, 2) | inferred |
| 350 | 0x7f048c | (ram, 0xe21620, 2) = copy((const, 0x0, 2)) | (ram, 0xe21620, 2) | (const, 0x0, 2) | inferred |
| 351 | 0x7f048c | (ram, 0xe21622, 2) = copy((const, 0x1, 2)) | (ram, 0xe21622, 2) | (const, 0x1, 2) | inferred |
| 352 | 0x7f048c | (ram, 0xe21624, 2) = copy((const, 0x2, 2)) | (ram, 0xe21624, 2) | (const, 0x2, 2) | inferred |
| 353 | 0x7f048c | (ram, 0xe21626, 2) = copy((const, 0x1, 2)) | (ram, 0xe21626, 2) | (const, 0x1, 2) | inferred |
| 354 | 0x7f0490 | (ram, 0x3233e0, 8)((unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x3233e0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 355 | 0x7f0490 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x10d, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x10d, 4) | inferred |
| 356 | 0x7f0490 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x10d, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x10d, 4) | inferred |
| 357 | 0x7f0490 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x10d, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x10d, 4) | inferred |
| 358 | 0x7f0490 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x10d, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x10d, 4) | inferred |
| 359 | 0x7f0490 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x10d, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x10d, 4) | inferred |
| 360 | 0x7f0490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 361 | 0x7f0490 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x10d, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x10d, 4) | inferred |
| 362 | 0x7f0490 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x10d, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x10d, 4) | inferred |
| 363 | 0x7f0490 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x10d, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x10d, 4) | inferred |
| 364 | 0x7f0494 | *((unique, 0x100001e7, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4000, 4) | exact |
| 365 | 0x7f0494 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x10f, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x10f, 4) | inferred |
| 366 | 0x7f0494 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x10f, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x10f, 4) | inferred |
| 367 | 0x7f0494 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x10f, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x10f, 4) | inferred |
| 368 | 0x7f0494 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x10f, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x10f, 4) | inferred |
| 369 | 0x7f0494 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x10f, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x10f, 4) | inferred |
| 370 | 0x7f0494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 371 | 0x7f0494 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x10f, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x10f, 4) | inferred |
| 372 | 0x7f0494 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x10f, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x10f, 4) | inferred |
| 373 | 0x7f0494 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x10f, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x10f, 4) | inferred |
| 374 | 0x7f0494 | (unique, 0x100001e7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7f0498 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 376 | 0x7f0498 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 377 | 0x7f0498 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 378 | 0x7f049c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x7f049c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7f049c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 381 | 0x7f04a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 382 | 0x7f04a8 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x11c, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x11c, 4) | inferred |
| 383 | 0x7f04a8 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x11c, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x11c, 4) | inferred |
| 384 | 0x7f04a8 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x11c, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x11c, 4) | inferred |
| 385 | 0x7f04a8 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x11c, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x11c, 4) | inferred |
| 386 | 0x7f04a8 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x11c, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x11c, 4) | inferred |
| 387 | 0x7f04a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 388 | 0x7f04a8 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x11c, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x11c, 4) | inferred |
| 389 | 0x7f04a8 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x11c, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x11c, 4) | inferred |
| 390 | 0x7f04a8 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x11c, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x11c, 4) | inferred |
| 391 | 0x7f04a8 | (unique, 0x10000227, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x10000227, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 392 | 0x7f04a8 | (unique, 0x10000380, 8) = ptradd((unique, 0x10000227, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000227, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 393 | 0x7f04a8 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7f04a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 395 | 0x7f04ac | (unique, 0x100006c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7f04ac | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7f04ac | (unique, 0x100006d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7f04ac | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x4, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x4, 8) | inferred |
| 399 | 0x7f04ac | (unique, 0x100006e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006e0, 4) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 400 | 0x7f04ac | (unique, 0x100006e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006e4, 4) | (const, 0x1b1, 4), (unique, 0x100006d8, 8) | exact |
| 401 | 0x7f04b0 | *((unique, 0x100006f0, 8)) = (unique, 0x100006e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (unique, 0x100006e0, 4) | exact |
| 402 | 0x7f04b0 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x121, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x121, 4) | inferred |
| 403 | 0x7f04b0 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x121, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x121, 4) | inferred |
| 404 | 0x7f04b0 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x121, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x121, 4) | inferred |
| 405 | 0x7f04b0 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x121, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x121, 4) | inferred |
| 406 | 0x7f04b0 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x121, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x121, 4) | inferred |
| 407 | 0x7f04b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 408 | 0x7f04b0 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x121, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x121, 4) | inferred |
| 409 | 0x7f04b0 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x121, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x121, 4) | inferred |
| 410 | 0x7f04b0 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x121, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x121, 4) | inferred |
| 411 | 0x7f04b0 | (unique, 0x10000247, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x10000247, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 412 | 0x7f04b0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000247, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000247, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 413 | 0x7f04b0 | (unique, 0x100006e8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7f04b0 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7f04b0 | (unique, 0x100006f8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7f04b0 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x4, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x4, 8) | inferred |
| 417 | 0x7f04b0 | *((unique, 0x10000700, 8)) = (unique, 0x100006e4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (unique, 0x100006e4, 4) | exact |
| 418 | 0x7f04b4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 419 | 0x7f04b4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 420 | 0x7f04b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x7f04b8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7f04b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 423 | 0x7f04c0 | (unique, 0x1000026f, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x1000026f, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 424 | 0x7f04c0 | (unique, 0x100003a8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 425 | 0x7f04c0 | (register, 0x4040, 8) = ptradd((unique, 0x1000026f, 8), (unique, 0x100003a8, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x1000026f, 8), (unique, 0x100003a8, 8), (const, 0xc, 8) | inferred |
| 426 | 0x7f04c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 427 | 0x7f04c4 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x12b, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x12b, 4) | inferred |
| 428 | 0x7f04c4 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x12b, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x12b, 4) | inferred |
| 429 | 0x7f04c4 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x12b, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x12b, 4) | inferred |
| 430 | 0x7f04c4 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x12b, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x12b, 4) | inferred |
| 431 | 0x7f04c4 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x12b, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x12b, 4) | inferred |
| 432 | 0x7f04c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 433 | 0x7f04c4 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x12b, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x12b, 4) | inferred |
| 434 | 0x7f04c4 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x12b, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x12b, 4) | inferred |
| 435 | 0x7f04c4 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x12b, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x12b, 4) | inferred |
| 436 | 0x7f04c4 | (unique, 0x100003f8, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0xc, 8) | inferred |
| 437 | 0x7f04c4 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 438 | 0x7f04c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 439 | 0x7f04c8 | branch((ram, 0x7f03cc, 1)) |  | (ram, 0x7f03cc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f032c\n0x7f0360"]
    BB1["Block 1\n0x7f036c\n0x7f0374"]
    BB2["Block 2\n0x7f0378\n0x7f037c"]
    BB3["Block 3\n0x7f0380\n0x7f0388"]
    BB4["Block 4\n0x7f038c\n0x7f038c"]
    BB5["Block 5\n0x7f0408\n0x7f0408"]
    BB6["Block 6\n0x7f041c\n0x7f0420"]
    BB7["Block 7\n0x7f040c\n0x7f040c"]
    BB8["Block 8\n0x7f0424\n0x7f0424"]
    BB9["Block 9\n0x7f0410\n0x7f0410"]
    BB10["Block 10\n0x7f03f0\n0x7f0404"]
    BB11["Block 11\n0x7f0414\n0x7f0418"]
    BB12["Block 12\n0x7f0428\n0x7f04c8"]
    BB13["Block 13\n0x7f0364\n0x7f0368"]
    BB14["Block 14\n0x7f0390\n0x7f03c8"]
    BB15["Block 15\n0x7f03cc\n0x7f0404"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f032c | 0x7f0360 | 0 | 2 |
| 1 | 0x7f036c | 0x7f0374 | 1 | 2 |
| 2 | 0x7f0378 | 0x7f037c | 1 | 1 |
| 3 | 0x7f0380 | 0x7f0388 | 1 | 2 |
| 4 | 0x7f038c | 0x7f038c | 1 | 1 |
| 5 | 0x7f0408 | 0x7f0408 | 1 | 2 |
| 6 | 0x7f041c | 0x7f0420 | 1 | 1 |
| 7 | 0x7f040c | 0x7f040c | 1 | 2 |
| 8 | 0x7f0424 | 0x7f0424 | 1 | 1 |
| 9 | 0x7f0410 | 0x7f0410 | 1 | 2 |
| 10 | 0x7f03f0 | 0x7f0404 | 1 | 0 |
| 11 | 0x7f0414 | 0x7f0418 | 1 | 1 |
| 12 | 0x7f0428 | 0x7f04c8 | 3 | 1 |
| 13 | 0x7f0364 | 0x7f0368 | 1 | 1 |
| 14 | 0x7f0390 | 0x7f03c8 | 3 | 1 |
| 15 | 0x7f03cc | 0x7f0404 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7f032c\n0x7f0363"]
    BB1["Block 1\n0x7f0364\n0x7f036b"]
    BB2["Block 2\n0x7f036c\n0x7f0377"]
    BB3["Block 3\n0x7f0378\n0x7f037f"]
    BB4["Block 4\n0x7f0380\n0x7f038b"]
    BB5["Block 5\n0x7f038c\n0x7f038f"]
    BB6["Block 6\n0x7f0390\n0x7f03cb"]
    BB7["Block 7\n0x7f03cc\n0x7f03ef"]
    BB8["Block 8\n0x7f03f0\n0x7f0407"]
    BB9["Block 9\n0x7f0408\n0x7f040b"]
    BB10["Block 10\n0x7f040c\n0x7f040f"]
    BB11["Block 11\n0x7f0410\n0x7f0413"]
    BB12["Block 12\n0x7f0414\n0x7f041b"]
    BB13["Block 13\n0x7f041c\n0x7f0423"]
    BB14["Block 14\n0x7f0424\n0x7f0427"]
    BB15["Block 15\n0x7f0428\n0x7f04cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f032c | 0x7f0363 | 14 |
| 1 | 0x7f0364 | 0x7f036b | 2 |
| 2 | 0x7f036c | 0x7f0377 | 3 |
| 3 | 0x7f0378 | 0x7f037f | 2 |
| 4 | 0x7f0380 | 0x7f038b | 3 |
| 5 | 0x7f038c | 0x7f038f | 1 |
| 6 | 0x7f0390 | 0x7f03cb | 15 |
| 7 | 0x7f03cc | 0x7f03ef | 9 |
| 8 | 0x7f03f0 | 0x7f0407 | 6 |
| 9 | 0x7f0408 | 0x7f040b | 1 |
| 10 | 0x7f040c | 0x7f040f | 1 |
| 11 | 0x7f0410 | 0x7f0413 | 1 |
| 12 | 0x7f0414 | 0x7f041b | 2 |
| 13 | 0x7f041c | 0x7f0423 | 2 |
| 14 | 0x7f0424 | 0x7f0427 | 1 |
| 15 | 0x7f0428 | 0x7f04cb | 41 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef UInt32 dword |
| parameter | pSpeed | CVector * |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000450, 8) |
| global_write | addr: (unique, 0x10000460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100004b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004c8, 8) |
| global_write | addr: (unique, 0x10000548, 8) |
| global_write | addr: (unique, 0x100004d8, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0x100004f8, 8) |
| global_write | addr: (unique, 0x10000508, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| global_write | addr: (unique, 0x10000528, 8) |
| global_write | addr: (unique, 0x10000538, 8) |
| global_write | addr: (unique, 0x10000558, 8) |
| global_write | addr: (unique, 0x10000568, 8) |
| global_write | addr: (unique, 0x10000578, 8) |
| global_write | addr: (unique, 0x10000588, 8) |
| global_write | addr: (unique, 0x10000598, 8) |
| global_write | addr: (unique, 0x100005a8, 8) |
| global_write | addr: (unique, 0x100005b8, 8) |
| global_write | addr: (unique, 0x100005c8, 8) |
| global_write | addr: (unique, 0x10000648, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateOne["UpdateOne"]
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> UpdateOne
    Initialise_callee["Initialise"]
    UpdateOne -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x3233e0` | `0x7f0490` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f90` | — | — | INDIRECTION | No | Yes |
| `0x90d480` | — | — | DATA | No | Yes |
| `0x7f0af8` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWaterCannons::UpdateOne | CWaterCannons | WRITE | Yes | Yes |

## Class Context: `CWaterCannons`

```mermaid
classDiagram
    class CWaterCannons {
        undefined ?
        Render()
        Update()
        Init()
        Init()
        UpdateOne()
    }
    note "No inheritance relations found"
```

