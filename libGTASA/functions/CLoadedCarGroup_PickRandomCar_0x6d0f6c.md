# Function: `PickRandomCar`

> **Qualified Name:** `CLoadedCarGroup::PickRandomCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0f6c` |
| **Signature** | `Int32 PickRandomCar(CLoadedCarGroup * this, bool bNotTooMany, bool bOnlyPickNormalCars)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x6d0f6c` .. `0x6d11e7` |

## Function Metadata

**Comment:**

Population.cpp:5090
DWARF DIE: e47c32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 PickRandomCar(CLoadedCarGroup * this, bool bNotTooMany, bool bOnlyPickNormalCars)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0f6c
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 PickRandomCar(CLoadedCarGroup * this, bool bNotTooMany, bool bOnlyPickNormalCars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x6d16dc | CLoadedCarGroup
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: HasCarModelBeenSuppressed @ 0x324820 | CTheScripts
 * CALLEE: HasVehicleModelBeenBlockedByScript @ 0x32b280 | CTheScripts
 * CALLEE: WeAreTryingToPhaseVehicleOut @ 0x3256f0 | CStreaming
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: Int16 * | Int16
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: short[24] | short[24
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* Population.cpp:5090
   DWARF DIE: e47c32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 PickRandomCar(CLoadedCarGroup * this, bool bNotTooMany, bool
   bOnlyPickNormalCars) */

Int32 __thiscall
CLoadedCarGroup::PickRandomCar(CLoadedCarGroup *this,bool bNotTooMany,bool bOnlyPickNormalCars)

{
  CLoadedCarGroup *pCVar1;
  Int16 *pIVar2;
  short sVar3;
  byte bVar4;
  short sVar5;
  Int32 CarModel;
  Bool8 BVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  Int16 *pIVar16;
  Int16 *pIVar17;
  CBaseModelInfo *pCVar18;
  CBaseModelInfo **ppCVar19;
  short local_a0 [24];
  
                    /* Unresolved local var: Int16[23] aNormalMembers@[DW_OP_breg31(sp): 0]
                       Unresolved local var: Int32 Num@[???]
                       Unresolved local var: Int32 TotalFreq@[???]
                       Unresolved local var: Int32 NumberOfNormalCars@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: int32 VehicleClass@[???] */
  uVar8 = CountMembers(this);
  if (uVar8 == 0) {
    return -1;
  }
  if (bOnlyPickNormalCars) {
    local_a0[0x14] = -1;
    local_a0[0x15] = -1;
    local_a0[0x16] = -1;
    local_a0[0xc] = -1;
    local_a0[0xd] = -1;
    local_a0[0xe] = -1;
    local_a0[0xf] = -1;
    local_a0[0x10] = -1;
    local_a0[0x11] = -1;
    local_a0[0x12] = -1;
    local_a0[0x13] = 0xffff;
    local_a0[4] = -1;
    local_a0[5] = -1;
    local_a0[6] = -1;
    local_a0[7] = -1;
    local_a0[8] = -1;
    local_a0[9] = -1;
    local_a0[10] = -1;
    local_a0[0xb] = -1;
    local_a0[0] = -1;
    local_a0[1] = -1;
    local_a0[2] = -1;
    local_a0[3] = -1;
    if ((int)uVar8 < 1) {
      return -1;
    }
    iVar11 = 0;
    iVar9 = 0;
    uVar14 = (ulong)uVar8;
    pIVar16 = this->aMembers;
    do {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar18 = CModelInfo::ms_modelInfoPtrs[*pIVar16];
      bVar4 = *(byte *)((long)&pCVar18[1].m_pColModel + 5);
      if (bVar4 < 9 && (1 << (ulong)((int)(char)bVar4 & 0x1f) & 0x107U) != 0) {
        local_a0[iVar11] = *pIVar16;
        iVar11 = iVar11 + 1;
        iVar9 = iVar9 + *(short *)((long)&pCVar18[1].m_lodDistance + 2);
      }
      uVar14 = uVar14 - 1;
      pIVar16 = pIVar16 + 1;
    } while (uVar14 != 0);
    goto LAB_006d10d0;
  }
  if ((int)uVar8 < 1) {
    return -1;
  }
  if (uVar8 == 1) {
    lVar15 = 0;
LAB_006d10a4:
    iVar9 = 0;
  }
  else {
    lVar15 = (ulong)uVar8 - (ulong)(uVar8 & 1);
    if (lVar15 == 0) goto LAB_006d10a4;
    iVar11 = 0;
    iVar9 = 0;
    pIVar16 = this->aMembers + 1;
    lVar13 = lVar15;
    do {
      pCVar1 = (CLoadedCarGroup *)(pIVar16 + -1);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      sVar3 = *pIVar16;
      lVar13 = lVar13 + -2;
      pIVar16 = pIVar16 + 2;
                    /* Begin: inline int32 GetVehicleFreq(CVehicleModelInfo * this) */
      iVar11 = iVar11 + *(short *)((long)&CModelInfo::ms_modelInfoPtrs[pCVar1->aMembers[0]][1].
                                          m_lodDistance + 2);
      iVar9 = iVar9 + *(short *)((long)&CModelInfo::ms_modelInfoPtrs[sVar3][1].m_lodDistance + 2);
    } while (lVar13 != 0);
    iVar9 = iVar9 + iVar11;
    if ((uVar8 & 1) == 0) goto LAB_006d10d0;
  }
  lVar13 = (ulong)uVar8 - lVar15;
  pIVar16 = this->aMembers + lVar15;
  do {
    lVar13 = lVar13 + -1;
    iVar9 = iVar9 + *(short *)((long)&CModelInfo::ms_modelInfoPtrs[*pIVar16][1].m_lodDistance + 2);
    pIVar16 = pIVar16 + 1;
  } while (lVar13 != 0);
LAB_006d10d0:
  if (iVar9 != 0) {
    iVar11 = 0;
    do {
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 Member@[???]
                       Unresolved local var: Int32 FreqRandom@[???]
                       Unresolved local var: Int32 MI@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar8 = rand();
      iVar10 = (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * (float)iVar9);
      if (bOnlyPickNormalCars) {
        sVar3 = local_a0[0];
      }
      else {
        sVar3 = this->aMembers[0];
      }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      ppCVar19 = CModelInfo::ms_modelInfoPtrs + sVar3;
                    /* Begin: inline int32 GetVehicleFreq(CVehicleModelInfo * this) */
      sVar5 = *(short *)((long)&(*ppCVar19)[1].m_lodDistance + 2);
      iVar12 = (int)sVar5;
      pIVar17 = (Int16 *)((ulong)local_a0 | 2);
      pIVar16 = this->aMembers;
      if (sVar5 < iVar10) {
        do {
          pIVar2 = pIVar17;
          if (!bOnlyPickNormalCars) {
            pIVar2 = pIVar16 + 1;
          }
          uVar14 = (ulong)*pIVar2;
          iVar10 = iVar10 - iVar12;
          ppCVar19 = CModelInfo::ms_modelInfoPtrs + uVar14;
          iVar12 = (int)*(short *)((long)&(*ppCVar19)[1].m_lodDistance + 2);
          pIVar17 = pIVar17 + 1;
          pIVar16 = pIVar16 + 1;
        } while (iVar12 < iVar10);
      }
      else {
        uVar14 = (ulong)(uint)(int)sVar3;
      }
      CarModel = (Int32)uVar14;
      BVar6 = CTheScripts::HasCarModelBeenSuppressed(CarModel);
      if (((BVar6 == '\0') &&
          (BVar6 = CTheScripts::HasVehicleModelBeenBlockedByScript(CarModel), BVar6 == '\0')) &&
         (bVar7 = CStreaming::WeAreTryingToPhaseVehicleOut(CarModel), !bVar7)) {
        if (!bNotTooMany) {
          return CarModel;
        }
        if ((*ppCVar19)->m_numRefs < 3) {
          return CarModel;
        }
      }
      bVar7 = iVar11 < 9;
      iVar11 = iVar11 + 1;
    } while (bVar7);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0f6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d0f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d16dc, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d0fa0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x6d0fa0` | **CBRANCH** | `` | `(ram, 0x6d11bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d0fa4` | **CBRANCH** | `` | `(ram, 0x6d102c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d0fb0` | **PIECE** | `(stack, 0xffffffffffffff8a, 4)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8a, 2)` | Concatenate two values into a larger one |
| 13 | `0x6d0fb0` | **PIECE** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff8a, 4), (stack, 0xffffffffffffff88, 2)` | Concatenate two values into a larger one |
| 14 | `0x6d0fb0` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 15 | `0x6d0fb0` | **COPY** | `(stack, 0xffffffffffffff8a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 16 | `0x6d0fb0` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 17 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff86, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 18 | `0x6d0fb4` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7c, 2)` | Concatenate two values into a larger one |
| 19 | `0x6d0fb4` | **PIECE** | `(stack, 0xffffffffffffff7a, 6)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7a, 2)` | Concatenate two values into a larger one |
| 20 | `0x6d0fb4` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7a, 6), (stack, 0xffffffffffffff78, 2)` | Concatenate two values into a larger one |
| 21 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff78, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 22 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff7a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 23 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff7c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 24 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff7e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 25 | `0x6d0fb4` | **PIECE** | `(stack, 0xffffffffffffff82, 4)` | `(stack, 0xffffffffffffff84, 2), (stack, 0xffffffffffffff82, 2)` | Concatenate two values into a larger one |
| 26 | `0x6d0fb4` | **PIECE** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff82, 4), (stack, 0xffffffffffffff80, 2)` | Concatenate two values into a larger one |
| 27 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff80, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 28 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff82, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 29 | `0x6d0fb4` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 30 | `0x6d0fb8` | **PIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6c, 2)` | Concatenate two values into a larger one |
| 31 | `0x6d0fb8` | **PIECE** | `(stack, 0xffffffffffffff6a, 6)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6a, 2)` | Concatenate two values into a larger one |
| 32 | `0x6d0fb8` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6a, 6), (stack, 0xffffffffffffff68, 2)` | Concatenate two values into a larger one |
| 33 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff68, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 34 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff6a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 35 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff6c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 36 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff6e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 37 | `0x6d0fb8` | **PIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff74, 2)` | Concatenate two values into a larger one |
| 38 | `0x6d0fb8` | **PIECE** | `(stack, 0xffffffffffffff72, 6)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff72, 2)` | Concatenate two values into a larger one |
| 39 | `0x6d0fb8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff72, 6), (stack, 0xffffffffffffff70, 2)` | Concatenate two values into a larger one |
| 40 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff70, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 41 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff72, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 42 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff74, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 43 | `0x6d0fb8` | **COPY** | `(stack, 0xffffffffffffff76, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 44 | `0x6d0fbc` | **PIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff64, 2)` | Concatenate two values into a larger one |
| 45 | `0x6d0fbc` | **PIECE** | `(stack, 0xffffffffffffff62, 6)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff62, 2)` | Concatenate two values into a larger one |
| 46 | `0x6d0fbc` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 47 | `0x6d0fbc` | **COPY** | `(stack, 0xffffffffffffff60, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 48 | `0x6d0fbc` | **COPY** | `(stack, 0xffffffffffffff62, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 49 | `0x6d0fbc` | **COPY** | `(stack, 0xffffffffffffff64, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 50 | `0x6d0fbc` | **COPY** | `(stack, 0xffffffffffffff66, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 51 | `0x6d0fc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000032a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 52 | `0x6d0fc0` | **CBRANCH** | `` | `(ram, 0x6d11bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d0fc0` | **CAST** | `(unique, 0x1000032a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 54 | `0x6d0fcc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x6d0fd0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x6d0fd4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6d0fe4` | **COPY** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000032e, 8)` | Direct copy/assignment of a value |
| 58 | `0x6d0fe4` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d0fe8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 60 | `0x6d0fe8` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x6d0fe8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6d0fe8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002cc, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6d0fe8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d0fe8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6d0fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6d0fec` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x6d0fec` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d0fec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6d0ff0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x6d0ff0` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6d0ff0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d0ff0` | **INT_ADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x5, 8)` | Integer addition |
| 79 | `0x6d0ff0` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 80 | `0x6d0ff0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 81 | `0x6d0ff8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4090, 4), (const, 0x1f, 4)` | Bitwise AND |
| 82 | `0x6d0ff8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6d0ff8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 84 | `0x6d0ff8` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x10000346, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x6d0ff8` | **CAST** | `(unique, 0x10000346, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 86 | `0x6d0ffc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x107, 4)` | Bitwise AND |
| 87 | `0x6d1000` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x4ab00, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 88 | `0x6d1000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x6d1004` | **CBRANCH** | `` | `(ram, 0x6d101c, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6d1004` | **BOOL_AND** | `(unique, 0x100000da, 1)` | `(unique, 0x3900, 1), (register, 0x108, 1)` | Boolean AND |
| 91 | `0x6d100c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x6d100c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 93 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d100c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d100c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d100c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6d1010` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x6d1010` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6d1010` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d1010` | **INT_ADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x2, 8)` | Integer addition |
| 106 | `0x6d1010` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 107 | `0x6d1010` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 108 | `0x6d1014` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x6d1018` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4080, 4)` | Integer addition |
| 110 | `0x6d1018` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x6d101c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 112 | `0x6d101c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6d101c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6d101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d1020` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6d1024` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x6d1024` | **CBRANCH** | `` | `(ram, 0x6d0fe8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6d1030` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002ee, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 125 | `0x6d1030` | **CBRANCH** | `` | `(ram, 0x6d11bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6d1030` | **CAST** | `(unique, 0x100002ee, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 127 | `0x6d1034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 128 | `0x6d1038` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x6d103c` | **CBRANCH** | `` | `(ram, 0x6d1048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6d1040` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x6d1044` | **BRANCH** | `` | `(ram, 0x6d10a4, 1)` | Unconditional jump to target address |
| 132 | `0x6d1048` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 133 | `0x6d1048` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6d104c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 135 | `0x6d1050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x6d1050` | **CBRANCH** | `` | `(ram, 0x6d10a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6d105c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x6d1060` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x6d1064` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d1064` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6d1068` | **COPY** | `(unique, 0x100002c4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 142 | `0x6d106c` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 143 | `0x6d106c` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x6d106c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6d106c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002c4, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6d106c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6d106c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6d106c` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6d106c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6d106c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 151 | `0x6d1070` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 152 | `0x6d1070` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x6d1074` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 154 | `0x6d1078` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6d107c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x6d107c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d107c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6d1080` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x6d1080` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d1080` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f3, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6d1084` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x6d1084` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6d1084` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6d1084` | **INT_ADD** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x2, 8)` | Integer addition |
| 165 | `0x6d1084` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 166 | `0x6d1084` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 167 | `0x6d1088` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x6d1088` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6d1088` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6d1088` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x2, 8)` | Integer addition |
| 171 | `0x6d1088` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 172 | `0x6d1088` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 173 | `0x6d108c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4080, 4)` | Integer addition |
| 174 | `0x6d108c` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x6d1090` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4088, 4)` | Integer addition |
| 176 | `0x6d1090` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x6d1094` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x6d1094` | **CBRANCH** | `` | `(ram, 0x6d106c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6d1098` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 180 | `0x6d109c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 181 | `0x6d109c` | **CBRANCH** | `` | `(ram, 0x6d10a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6d10a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6d10a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x6d10a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6d10a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6d10a8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6d10a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000183, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6d10ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 189 | `0x6d10b4` | **COPY** | `(unique, 0x100002b4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 190 | `0x6d10b8` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 191 | `0x6d10b8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x6d10b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6d10b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002b4, 8), (unique, 0x100002bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6d10b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6d10b8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6d10bc` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 197 | `0x6d10c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x6d10c0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6d10c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6d10c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 201 | `0x6d10c4` | **PTRADD** | `(unique, 0x10000243, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6d10c4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6d10c4` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x2, 8)` | Integer addition |
| 204 | `0x6d10c4` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 205 | `0x6d10c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 206 | `0x6d10c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer addition |
| 207 | `0x6d10c8` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 208 | `0x6d10cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x6d10cc` | **CBRANCH** | `` | `(ram, 0x6d10b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6d10cc` | **COPY** | `(unique, 0x100002bc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 211 | `0x6d10d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x6d10d0` | **CBRANCH** | `` | `(ram, 0x6d11bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6d10d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6d10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6d10e4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 222 | `0x6d10ec` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x6d10f0` | **INT_OR** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x2, 8)` | Bitwise OR |
| 224 | `0x6d10f0` | **CAST** | `(unique, 0x10000357, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 225 | `0x6d10f0` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 226 | `0x6d10f4` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000c1, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6d10f4` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 228 | `0x6d10f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 229 | `0x6d10f8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6d10f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6d10f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6d10fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 245 | `0x6d1100` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 246 | `0x6d1104` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 247 | `0x6d1108` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 248 | `0x6d110c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 249 | `0x6d1110` | **CBRANCH** | `` | `(ram, 0x6d111c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6d1114` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x6d1118` | **BRANCH** | `` | `(ram, 0x6d1120, 1)` | Unconditional jump to target address |
| 252 | `0x6d1118` | **COPY** | `(unique, 0x100002dc, 2)` | `(stack, 0xffffffffffffff60, 2)` | Direct copy/assignment of a value |
| 253 | `0x6d111c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 254 | `0x6d111c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6d1120` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 256 | `0x6d1120` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x100002dc, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6d1120` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6d1120` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000103, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6d1124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 260 | `0x6d1128` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 261 | `0x6d1128` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 262 | `0x6d1128` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6d1128` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6d1128` | **INT_ADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000367, 8), (const, 0x2, 8)` | Integer addition |
| 265 | `0x6d1128` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 266 | `0x6d1128` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 267 | `0x6d112c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x6d1130` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 269 | `0x6d1130` | **CBRANCH** | `` | `(ram, 0x6d116c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6d1130` | **COPY** | `(unique, 0x100002ac, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 271 | `0x6d1130` | **COPY** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000377, 8)` | Direct copy/assignment of a value |
| 272 | `0x6d1130` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x6d113c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002a4, 8), (unique, 0x100002ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6d113c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6d113c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6d113c` | **MULTIEQUAL** | `(unique, 0x100000c1, 8)` | `(unique, 0x100002de, 8), (unique, 0x100002e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6d1140` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000df, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6d1140` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000294, 8), (unique, 0x1000029c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6d1140` | **BOOL_NEGATE** | `(unique, 0x100000df, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 280 | `0x6d1140` | **COPY** | `(unique, 0x10000294, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 281 | `0x6d1140` | **COPY** | `(unique, 0x1000029c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 282 | `0x6d1144` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 283 | `0x6d1144` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x6d1148` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 285 | `0x6d114c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6d1154` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6d1154` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000010b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6d1158` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 289 | `0x6d115c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 290 | `0x6d115c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 291 | `0x6d115c` | **PTRADD** | `(unique, 0x10000273, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x6d115c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6d115c` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x2, 8)` | Integer addition |
| 294 | `0x6d115c` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 295 | `0x6d115c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 296 | `0x6d1164` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 297 | `0x6d1164` | **CBRANCH** | `` | `(ram, 0x6d113c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6d1164` | **COPY** | `(unique, 0x100002a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 299 | `0x6d1164` | **COPY** | `(unique, 0x100002de, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 300 | `0x6d116c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 301 | `0x6d116c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000037f, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x6d116c` | **CAST** | `(unique, 0x1000037f, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 303 | `0x6d1170` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6d1170` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6d1174` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324820, 8), (unique, 0x1000008e, 4)` | Direct function call |
| 306 | `0x6d1174` | **SUBPIECE** | `(unique, 0x1000008e, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6d1174` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6d117c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 315 | `0x6d117c` | **CBRANCH** | `` | `(ram, 0x6d11b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6d1184` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b280, 8), (unique, 0x1000008e, 4)` | Direct function call |
| 317 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6d1184` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6d118c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 325 | `0x6d118c` | **CBRANCH** | `` | `(ram, 0x6d11b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6d1194` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3256f0, 8), (unique, 0x1000008e, 4)` | Direct function call |
| 327 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6d1194` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6d1198` | **CBRANCH** | `` | `(ram, 0x6d11b0, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6d1198` | **BOOL_NEGATE** | `(unique, 0x100000e2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 336 | `0x6d119c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 337 | `0x6d119c` | **CBRANCH** | `` | `(ram, 0x6d11c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6d11a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 339 | `0x6d11a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 340 | `0x6d11a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6d11ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 342 | `0x6d11ac` | **CBRANCH** | `` | `(ram, 0x6d11c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6d11b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6d11b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 351 | `0x6d11b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 352 | `0x6d11b8` | **CBRANCH** | `` | `(ram, 0x6d10f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6d11b8` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 354 | `0x6d11c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 355 | `0x6d11c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 356 | `0x6d11c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 357 | `0x6d11c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 358 | `0x6d11c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 359 | `0x6d11c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 360 | `0x6d11e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 361 | `0x6d11e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 362 | `0x6d11e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 363 | `0x6d11e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 364 | `0x6d11e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 365 | `0x6d11e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 288 | 1631 | 1343 |
| iVar10 | (register, 0x4040, 4) | ? | — | 288 | 1631 | 1343 |
| iVar10 | (register, 0x4040, 4) | ? | — | 232 | 1631 | 1399 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 510 | 1597 | 1087 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 585 | 1596 | 1011 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 170 | 1593 | 1423 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 576 | 1614 | 1038 |
| iVar9 | (register, 0x4040, 4) | ? | — | 510 | 1597 | 1087 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1596 | 1597 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1596 | 1598 | 2 |
| iVar9 | (register, 0x4040, 4) | ? | — | 185 | 1594 | 1409 |
| iVar9 | (register, 0x4040, 4) | ? | — | 170 | 1593 | 1423 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1591 | 1592 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1592 | 1594 | 2 |
| iVar9 | (register, 0x4060, 4) | ? | — | 576 | 1614 | 1038 |
| iVar9 | (register, 0x4060, 4) | ? | — | 1613 | 1614 | 1 |
| bOnlyPickNormalCars | (register, 0x4010, 1) | ? | — | 55 | 1942 | 1887 |
| uVar8 | (register, 0x4000, 4) | ? | — | 48 | 2072 | 2024 |
| uVar8 | (register, 0x4000, 4) | ? | — | 214 | 215 | 1 |
| bNotTooMany | (register, 0x4008, 1) | ? | — | 355 | 355 | 0 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 392 | 393 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 347 | 1945 | 1598 |
| uVar14 | (register, 0x4050, 8) | ? | — | 174 | 1299 | 1125 |
| uVar14 | (register, 0x4050, 8) | ? | — | 93 | 1299 | 1206 |
| uVar14 | (register, 0x4050, 8) | ? | — | 174 | 1299 | 1125 |
| uVar14 | (register, 0x40b0, 8) | ? | — | 1441 | 1649 | 208 |
| uVar14 | (register, 0x40b0, 8) | ? | — | 449 | 1441 | 992 |
| uVar14 | (register, 0x40b0, 8) | ? | — | 287 | 1974 | 1687 |
| lVar13 | (unique, 0x100002c4, 8) | ? | — | 1376 | 2057 | 681 |
| lVar13 | (register, 0x4048, 8) | ? | — | 498 | 1285 | 787 |
| lVar13 | (register, 0x4048, 8) | ? | — | 490 | 1285 | 795 |
| lVar13 | (register, 0x4048, 8) | ? | — | 498 | 1285 | 787 |
| lVar13 | (register, 0x4078, 8) | ? | — | 542 | 1376 | 834 |
| lVar13 | (register, 0x4078, 8) | ? | — | 542 | 1376 | 834 |
| iVar12 | (register, 0x4048, 4) | ? | — | 288 | 1647 | 1359 |
| iVar12 | (register, 0x4048, 4) | ? | — | 316 | 1647 | 1331 |
| iVar12 | (register, 0x4048, 4) | ? | — | 258 | 1647 | 1389 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 163 | 1589 | 1426 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 569 | 1611 | 1042 |
| iVar11 | (unique, 0x100002d4, 4) | ? | — | 1624 | 2059 | 435 |
| iVar11 | (unique, 0x100002d8, 4) | ? | — | 1624 | 2060 | 436 |
| iVar11 | (register, 0x4040, 4) | ? | — | 569 | 1611 | 1042 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1610 | 1611 | 1 |
| iVar11 | (register, 0x4048, 4) | ? | — | 152 | 1589 | 1437 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1587 | 1588 | 1 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1588 | 1589 | 1 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 388 | 1624 | 1236 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 244 | 1641 | 1397 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 451 | 1641 | 1190 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 540 | 541 | 1 |
| sVar3 | (unique, 0x100002dc, 2) | ? | — | 1641 | 2061 | 420 |
| pIVar2 | (unique, 0x3b500, 8) | ? | — | 286 | 913 | 627 |
| pIVar2 | (unique, 0x10000294, 8) | ? | — | 913 | 2051 | 1138 |
| pIVar2 | (unique, 0x1000029c, 8) | ? | — | 913 | 2052 | 1139 |
| pCVar1 | (unique, 0xcb00, 8) | ? | — | 1962 | 2065 | 103 |
| BVar6 | (register, 0x4000, 1) | ? | — | 333 | 336 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 340 | 343 | 3 |
| CarModel | (unique, 0x1000008e, 4) | ? | — | 333 | 2004 | 1671 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 257 | 1265 | 1008 |
| bVar4 | (unique, 0x4ab00, 1) | ? | — | 107 | 2076 | 1969 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1670 | 1670 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1670 | 1682 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1681 | 2046 | 365 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1675 | 1681 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1675 | 1680 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1680 | 1682 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1679 | 1682 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1669 | 1672 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1671 | 1679 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1672 | 1676 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1673 | 1676 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1674 | 1676 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1676 | 1679 | 3 |
| pCVar18 | (register, 0x4080, 8) | ? | — | 105 | 1979 | 1874 |
| pIVar17 | (unique, 0x100002a4, 8) | ? | — | 1312 | 2053 | 741 |
| pIVar17 | (unique, 0x100002ac, 8) | ? | — | 1312 | 2054 | 742 |
| pIVar17 | (register, 0x4058, 8) | ? | — | 1312 | 2051 | 739 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 1353 | 1982 | 629 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 1353 | 1963 | 610 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 1379 | 1958 | 579 |
| pIVar16 | (unique, 0x100000c1, 8) | ? | — | 1667 | 1970 | 303 |
| pIVar16 | (unique, 0x100002b4, 8) | ? | — | 1317 | 2055 | 738 |
| pIVar16 | (unique, 0x100002bc, 8) | ? | — | 1317 | 2056 | 739 |
| pIVar16 | (unique, 0x100002cc, 8) | ? | — | 1379 | 2058 | 679 |
| pIVar16 | (unique, 0x100002de, 8) | ? | — | 1667 | 2062 | 395 |
| pIVar16 | (unique, 0x100002e6, 8) | ? | — | 1667 | 2063 | 396 |
| pIVar16 | (register, 0x4058, 8) | ? | — | 496 | 1968 | 1472 |
| pIVar16 | (register, 0x4068, 8) | ? | — | 540 | 1963 | 1423 |
| pIVar16 | (register, 0x4078, 8) | ? | — | 99 | 1958 | 1859 |
| lVar15 | (register, 0x4050, 8) | ? | — | 490 | 1989 | 1499 |
| lVar15 | (register, 0x4050, 8) | ? | — | 1302 | 1303 | 1 |
| lVar15 | (register, 0x4050, 8) | ? | — | 478 | 1302 | 824 |
| lVar15 | (register, 0x4050, 8) | ? | — | 518 | 2057 | 1539 |
| this | (register, 0x4000, 8) | ? | — | 48 | 2083 | 2035 |
| ppCVar19 | (unique, 0x22800, 8) | ? | — | 255 | 1972 | 1717 |
| ppCVar19 | (unique, 0x24100, 8) | ? | — | 313 | 1974 | 1661 |
| ppCVar19 | (register, 0x40d8, 8) | ? | — | 359 | 1461 | 1102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOnlyPickNormalCars | bool | 1 |
| bNotTooMany | bool | 1 |
| this | CLoadedCarGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x4040, 4) | 0x6d113c | INT_SUB@0x6d1148 |
| iVar9 | (register, 0x4040, 4) | 0x6d10b8 | INT_ADD@0x6d10c8 |
| iVar9 | (register, 0x4040, 4) | 0x6d10a8 | MULTIEQUAL@0x6d10b8 |
| iVar9 | (register, 0x4040, 4) | 0x6d10d0 | INT_NOTEQUAL@0x6d10d0, INT2FLOAT@0x6d10e4 |
| iVar9 | (register, 0x4040, 4) | 0x6d0fe8 | INT_ADD@0x6d1018, MULTIEQUAL@0x6d101c |
| iVar9 | (register, 0x4040, 4) | 0x6d101c | MULTIEQUAL@0x6d0fe8, MULTIEQUAL@0x6d10d0 |
| iVar9 | (register, 0x4060, 4) | 0x6d106c | INT_ADD@0x6d1090 |
| uVar14 | (register, 0x4050, 8) | 0x6d0fe8 | INT_SUB@0x6d101c |
| uVar14 | (register, 0x40b0, 8) | 0x6d1170 | SUBPIECE@0x6d1174 |
| lVar13 | (register, 0x4048, 8) | 0x6d10b8 | INT_ADD@0x6d10bc |
| lVar13 | (register, 0x4078, 8) | 0x6d106c | INT_ADD@0x6d1074 |
| iVar12 | (register, 0x4048, 4) | 0x6d113c | INT_SUB@0x6d1148 |
| iVar11 | (register, 0x4040, 4) | 0x6d106c | INT_ADD@0x6d108c |
| iVar11 | (register, 0x4048, 4) | 0x6d0fe8 | INT_SEXT@0x6d100c, INT_ADD@0x6d1014, MULTIEQUAL@0x6d101c |
| iVar11 | (register, 0x4048, 4) | 0x6d101c | MULTIEQUAL@0x6d0fe8 |
| iVar11 | (register, 0x40b8, 4) | 0x6d10f8 | INT_ADD@0x6d11b4, INT_SLESS@0x6d11b8 |
| sVar3 | (unique, 0x4a500, 2) | 0x6d1120 | INT_SEXT@0x6d1120, INT_SEXT@0x6d116c |
| pIVar2 | (unique, 0x3b500, 8) | 0x6d1140 | LOAD@0x6d1144 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6d0fe8 | INDIRECT@0x6d100c, MULTIEQUAL@0x6d101c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6d101c | MULTIEQUAL@0x6d0fe8, MULTIEQUAL@0x6d10d0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6d10d0 | MULTIEQUAL@0x6d10f8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6d10f8 | INDIRECT@0x6d10f8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6d11b0 | MULTIEQUAL@0x6d10f8 |
| pIVar17 | (register, 0x4058, 8) | 0x6d113c | COPY@0x6d1140, PTRADD@0x6d114c |
| pIVar16 | (unique, 0x100000c1, 8) | 0x6d113c | PTRADD@0x6d10f4 |
| pIVar16 | (register, 0x4058, 8) | 0x6d10b8 | PTRADD@0x6d10b8, LOAD@0x6d10b8 |
| pIVar16 | (register, 0x4068, 8) | 0x6d106c | PTRADD@0x6d106c, LOAD@0x6d1070, PTRADD@0x6d1078 |
| pIVar16 | (register, 0x4078, 8) | 0x6d0fe8 | LOAD@0x6d0fe8, PTRADD@0x6d1020 |
| lVar15 | (register, 0x4050, 8) | 0x6d10a8 | PTRADD@0x6d10a8, INT_SUB@0x6d10ac |
| lVar15 | (register, 0x4050, 8) | 0x6d10a4 | MULTIEQUAL@0x6d10a8 |
| ppCVar19 | (register, 0x40d8, 8) | 0x6d1170 | LOAD@0x6d11a0 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 246

## Decompiler AST

Nodes: 772 | Edges: 771

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0f6c | — |
| block_1 | BlockNode | B1 | 0x6d11bc | — |
| block_2 | BlockNode | B2 | 0x6d0fa4 | — |
| block_3 | BlockNode | B3 | 0x6d102c | — |
| block_4 | BlockNode | B4 | 0x6d11bc | — |
| block_5 | BlockNode | B5 | 0x6d1034 | — |
| block_6 | BlockNode | B6 | 0x6d1048 | — |
| block_7 | BlockNode | B7 | 0x6d1054 | — |
| block_8 | BlockNode | B8 | 0x6d106c | — |
| block_9 | BlockNode | B9 | 0x6d1098 | — |
| block_10 | BlockNode | B10 | 0x6d1040 | — |
| block_11 | BlockNode | B11 | 0x6d10a4 | — |
| block_12 | BlockNode | B12 | 0x6d10a8 | — |
| block_13 | BlockNode | B13 | 0x6d10b8 | — |
| block_14 | BlockNode | B14 | 0x6d0fa8 | — |
| block_15 | BlockNode | B15 | 0x6d11bc | — |
| block_16 | BlockNode | B16 | 0x6d0fc4 | — |
| block_17 | BlockNode | B17 | 0x6d0fe8 | — |
| block_18 | BlockNode | B18 | 0x6d1008 | — |
| block_19 | BlockNode | B19 | 0x6d101c | — |
| block_20 | BlockNode | B20 | 0x6d10d0 | — |
| block_21 | BlockNode | B21 | 0x6d10d4 | — |
| block_22 | BlockNode | B22 | 0x6d10f8 | — |
| block_23 | BlockNode | B23 | 0x6d111c | — |
| block_24 | BlockNode | B24 | 0x6d1114 | — |
| block_25 | BlockNode | B25 | 0x6d1120 | — |
| block_26 | BlockNode | B26 | 0x6d116c | — |
| block_27 | BlockNode | B27 | 0x6d113c | — |
| block_28 | BlockNode | B28 | 0x6d1140 | — |
| block_29 | BlockNode | B29 | 0x6d1140 | — |
| block_30 | BlockNode | B30 | 0x6d1170 | — |
| block_31 | BlockNode | B31 | 0x6d1180 | — |
| block_32 | BlockNode | B32 | 0x6d1190 | — |
| block_33 | BlockNode | B33 | 0x6d119c | — |
| block_34 | BlockNode | B34 | 0x6d11c0 | — |
| block_35 | BlockNode | B35 | 0x6d11a0 | — |
| block_36 | BlockNode | B36 | 0x6d11c0 | — |
| block_37 | BlockNode | B37 | 0x6d11b0 | — |
| block_38 | BlockNode | B38 | 0x6d11bc | — |
| stmt_0 | StmtNode | assignment | 0x6d0f6c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d0f9c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x6d16dc, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0f9c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d0f9c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d0f9c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d0f9c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d0f9c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d0f9c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff86, 2), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d0f9c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0fa0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6d0fa0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d11bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6d0fa4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d102c, 1), (register, 0x4010, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0fb0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8a, 4) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6d0fb0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff8a, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6d0fb0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d0fb0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8a, 2) (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d0fb0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8c, 2) (const, 0xffff, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d0fb4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff86, 2) (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d0fb4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d0fb4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff7a, 6) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0fb4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff7a, 6), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d0fb4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 2) (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d0fb4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff7a, 2) (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d0fb4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff7c, 2) (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d0fb4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff7e, 2) (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d0fb4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff82, 4) (stack, 0xffffffffffffff84, 2), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x6d0fb4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff82, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6d0fb4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 2) (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d0fb4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff82, 2) (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d0fb4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff84, 2) (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d0fb8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6e, 2), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6d0fb8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff6a, 6) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6d0fb8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6a, 6), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6d0fb8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 2) (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d0fb8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff6a, 2) (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d0fb8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff6c, 2) (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d0fb8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff6e, 2) (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d0fb8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff76, 2), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x6d0fb8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff72, 6) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x6d0fb8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff72, 6), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x6d0fb8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 2) (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d0fb8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff72, 2) (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d0fb8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 2) (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d0fb8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff76, 2) (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d0fbc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff66, 2), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6d0fbc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff62, 6) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6d0fbc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff62, 6), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6d0fbc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 2) (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d0fbc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff62, 2) (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d0fbc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff64, 2) (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d0fbc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff66, 2) (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d0fc0 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000032a, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6d0fc0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6d11bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d0fc0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000032a, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d0fcc | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d0fd0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d0fd4 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d0fe4 | 57 |
| expr_115 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d0fe4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6d0fe8 | 59 |
| expr_119 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d0fe8 | 60 |
| expr_121 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d0fe8 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d0fe8 | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (unique, 0x100002cc, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d0fe8 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d0fe8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d0fe8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x6d0fe8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6d0fe8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6d0fe8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6d0fe8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6d0fe8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6d0fe8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | load | 0x6d0fec | 72 |
| expr_145 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d0fec | 73 |
| expr_147 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d0fec | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | load | 0x6d0ff0 | 75 |
| expr_151 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d0ff0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d0ff0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d0ff0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x5, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d0ff0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d0ff0 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d0ff8 | 81 |
| expr_163 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4090, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d0ff8 | 82 |
| expr_165 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d0ff8 | 83 |
| expr_167 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d0ff8 | 84 |
| expr_169 | ExprNode | (register, 0x4090, 4) (unique, 0x10000346, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d0ff8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000346, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d0ffc | 86 |
| expr_173 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x107, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d1000 | 87 |
| expr_175 | ExprNode | (unique, 0x3900, 1) (unique, 0x4ab00, 1), (const, 0x9, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1000 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6d1004 | 89 |
| expr_179 | ExprNode | None (ram, 0x6d101c, 1), (unique, 0x100000da, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d1004 | 90 |
| expr_181 | ExprNode | (unique, 0x100000da, 1) (unique, 0x3900, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d100c | 91 |
| expr_183 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6d100c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4c100, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d100c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d100c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x9c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d100c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d100c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d100c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (const, 0x9c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d100c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff86, 2), (const, 0x9c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d100c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x9c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d100c | 100 |
| expr_201 | ExprNode | (unique, 0x10000133, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d100c | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_204 | StmtNode | load | 0x6d1010 | 102 |
| expr_205 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d1010 | 103 |
| expr_207 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d1010 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d1010 | 105 |
| expr_211 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d1010 | 106 |
| expr_213 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d1010 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d1014 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d1018 | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d1018 | 110 |
| expr_221 | ExprNode | (register, 0x4080, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d101c | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d101c | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d101c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d101c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6d101c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6d101c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6d101c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6d101c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6d101c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d101c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6d1020 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d1024 | 122 |
| expr_245 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6d1024 | 123 |
| expr_247 | ExprNode | None (ram, 0x6d0fe8, 1), (unique, 0x31400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d1030 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002ee, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6d1030 | 125 |
| expr_251 | ExprNode | None (ram, 0x6d11bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d1030 | 126 |
| expr_253 | ExprNode | (unique, 0x100002ee, 4) (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d1034 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d1038 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x6d103c | 129 |
| expr_259 | ExprNode | None (ram, 0x6d1048, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d1040 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6d1044 | 131 |
| expr_263 | ExprNode | None (ram, 0x6d10a4, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d1048 | 132 |
| expr_265 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d1048 | 133 |
| expr_267 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d104c | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d1050 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6d1050 | 136 |
| expr_273 | ExprNode | None (ram, 0x6d10a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d105c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d1060 | 138 |
| expr_277 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d1064 | 139 |
| expr_279 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d1064 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d1068 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6d106c | 142 |
| expr_285 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d106c | 143 |
| expr_287 | ExprNode | (register, 0x4080, 8) (unique, 0x4c300, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d106c | 144 |
| expr_289 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d106c | 145 |
| expr_291 | ExprNode | (register, 0x4078, 8) (unique, 0x100002c4, 8), (register, 0x4078, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d106c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d106c | 147 |
| expr_295 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d106c | 148 |
| expr_297 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_298 | StmtNode | assignment | 0x6d106c | 149 |
| expr_299 | ExprNode | (unique, 0x10000163, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d106c | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6d1070 | 151 |
| expr_303 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d1070 | 152 |
| expr_305 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d1074 | 153 |
| expr_307 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d1078 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6d107c | 155 |
| expr_311 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d107c | 156 |
| expr_313 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d107c | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | load | 0x6d1080 | 158 |
| expr_317 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d1080 | 159 |
| expr_319 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d1080 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f3, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | load | 0x6d1084 | 161 |
| expr_323 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d1084 | 162 |
| expr_325 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d1084 | 163 |
| expr_327 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x38, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d1084 | 164 |
| expr_329 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x2, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d1084 | 165 |
| expr_331 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000213, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d1084 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000302, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6d1088 | 167 |
| expr_335 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d1088 | 168 |
| expr_337 | ExprNode | (unique, 0x10000223, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d1088 | 169 |
| expr_339 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x38, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d1088 | 170 |
| expr_341 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d1088 | 171 |
| expr_343 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d1088 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000312, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d108c | 173 |
| expr_347 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4080, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d108c | 174 |
| expr_349 | ExprNode | (register, 0x4080, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d1090 | 175 |
| expr_351 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4088, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d1090 | 176 |
| expr_353 | ExprNode | (register, 0x4088, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d1094 | 177 |
| expr_355 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x6d1094 | 178 |
| expr_357 | ExprNode | None (ram, 0x6d106c, 1), (unique, 0x31400, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d1098 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d109c | 180 |
| expr_361 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x6d109c | 181 |
| expr_363 | ExprNode | None (ram, 0x6d10a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d10a4 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d10a4 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d10a8 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d10a8 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d10a8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d10a8 | 187 |
| expr_375 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000183, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_376 | StmtNode | assignment | 0x6d10ac | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d10b4 | 189 |
| expr_379 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x24100, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6d10b8 | 190 |
| expr_381 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d10b8 | 191 |
| expr_383 | ExprNode | (register, 0x4060, 8) (unique, 0x4c500, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d10b8 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d10b8 | 193 |
| expr_387 | ExprNode | (register, 0x4058, 8) (unique, 0x100002b4, 8), (unique, 0x100002bc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d10b8 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d10b8 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d10bc | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6d10c0 | 197 |
| expr_395 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d10c0 | 198 |
| expr_397 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d10c0 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | load | 0x6d10c4 | 200 |
| expr_401 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d10c4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000243, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d10c4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x38, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d10c4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x2, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d10c4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d10c4 | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000322, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d10c8 | 206 |
| expr_413 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d10c8 | 207 |
| expr_415 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d10cc | 208 |
| expr_417 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x6d10cc | 209 |
| expr_419 | ExprNode | None (ram, 0x6d10b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d10cc | 210 |
| expr_421 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4058, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d10d0 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x6d10d0 | 212 |
| expr_425 | ExprNode | None (ram, 0x6d11bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d10d0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_428 | StmtNode | assignment | 0x6d10d0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x6d10d0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x6d10d0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x6d10d0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x6d10d0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6d10d0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6d10d0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6d10e4 | 221 |
| expr_443 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d10ec | 222 |
| expr_445 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d10f0 | 223 |
| expr_447 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d10f0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000357, 8) (register, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d10f0 | 225 |
| expr_451 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6d10f4 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 8) (unique, 0x100000c1, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6d10f4 | 227 |
| expr_455 | ExprNode | (unique, 0x100002d4, 4) (register, 0x40b8, 4) | — | — |
| stmt_456 | StmtNode | call | 0x6d10f8 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d10f8 | 229 |
| expr_459 | ExprNode | (register, 0x40b8, 4) (unique, 0x100002d4, 4), (unique, 0x100002d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0f6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6d0f9c | (register, 0x4000, 4) = (ram, 0x6d16dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6d16dc, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6d0f9c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x30, 4) | inferred |
| 3 | 0x6d0f9c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x30, 4) | inferred |
| 4 | 0x6d0f9c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x30, 4) | inferred |
| 5 | 0x6d0f9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x30, 4) | inferred |
| 6 | 0x6d0f9c | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x30, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x30, 4) | inferred |
| 7 | 0x6d0f9c | (stack, 0xffffffffffffff86, 2) = indirect((stack, 0xffffffffffffff86, 2), (const, 0x30, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (const, 0x30, 4) | inferred |
| 8 | 0x6d0f9c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x30, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x30, 4) | inferred |
| 9 | 0x6d0fa0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6d0fa0 | if ((unique, 0x31500, 1)) goto (ram, 0x6d11bc, 1) |  | (ram, 0x6d11bc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6d0fa4 | if ((register, 0x4010, 1)) goto (ram, 0x6d102c, 1) |  | (ram, 0x6d102c, 1), (register, 0x4010, 1) | inferred |
| 12 | 0x6d0fb0 | (stack, 0xffffffffffffff8a, 4) = piece((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8a, 2)) | (stack, 0xffffffffffffff8a, 4) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8a, 2) | inferred |
| 13 | 0x6d0fb0 | (stack, 0xffffffffffffff88, 6) = piece((stack, 0xffffffffffffff8a, 4), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff8a, 4), (stack, 0xffffffffffffff88, 2) | inferred |
| 14 | 0x6d0fb0 | (stack, 0xffffffffffffff88, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0xffff, 2) | inferred |
| 15 | 0x6d0fb0 | (stack, 0xffffffffffffff8a, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff8a, 2) | (const, 0xffff, 2) | inferred |
| 16 | 0x6d0fb0 | (stack, 0xffffffffffffff8c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff8c, 2) | (const, 0xffff, 2) | inferred |
| 17 | 0x6d0fb4 | (stack, 0xffffffffffffff86, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff86, 2) | (const, 0xffff, 2) | inferred |
| 18 | 0x6d0fb4 | (stack, 0xffffffffffffff7c, 4) = piece((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 19 | 0x6d0fb4 | (stack, 0xffffffffffffff7a, 6) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7a, 2)) | (stack, 0xffffffffffffff7a, 6) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7a, 2) | inferred |
| 20 | 0x6d0fb4 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7a, 6), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7a, 6), (stack, 0xffffffffffffff78, 2) | inferred |
| 21 | 0x6d0fb4 | (stack, 0xffffffffffffff78, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff78, 2) | (const, 0xffff, 2) | inferred |
| 22 | 0x6d0fb4 | (stack, 0xffffffffffffff7a, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff7a, 2) | (const, 0xffff, 2) | inferred |
| 23 | 0x6d0fb4 | (stack, 0xffffffffffffff7c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff7c, 2) | (const, 0xffff, 2) | inferred |
| 24 | 0x6d0fb4 | (stack, 0xffffffffffffff7e, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff7e, 2) | (const, 0xffff, 2) | inferred |
| 25 | 0x6d0fb4 | (stack, 0xffffffffffffff82, 4) = piece((stack, 0xffffffffffffff84, 2), (stack, 0xffffffffffffff82, 2)) | (stack, 0xffffffffffffff82, 4) | (stack, 0xffffffffffffff84, 2), (stack, 0xffffffffffffff82, 2) | inferred |
| 26 | 0x6d0fb4 | (stack, 0xffffffffffffff80, 6) = piece((stack, 0xffffffffffffff82, 4), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff82, 4), (stack, 0xffffffffffffff80, 2) | inferred |
| 27 | 0x6d0fb4 | (stack, 0xffffffffffffff80, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff80, 2) | (const, 0xffff, 2) | inferred |
| 28 | 0x6d0fb4 | (stack, 0xffffffffffffff82, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff82, 2) | (const, 0xffff, 2) | inferred |
| 29 | 0x6d0fb4 | (stack, 0xffffffffffffff84, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff84, 2) | (const, 0xffff, 2) | inferred |
| 30 | 0x6d0fb8 | (stack, 0xffffffffffffff6c, 4) = piece((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6c, 2) | inferred |
| 31 | 0x6d0fb8 | (stack, 0xffffffffffffff6a, 6) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6a, 2)) | (stack, 0xffffffffffffff6a, 6) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6a, 2) | inferred |
| 32 | 0x6d0fb8 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6a, 6), (stack, 0xffffffffffffff68, 2)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6a, 6), (stack, 0xffffffffffffff68, 2) | inferred |
| 33 | 0x6d0fb8 | (stack, 0xffffffffffffff68, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff68, 2) | (const, 0xffff, 2) | inferred |
| 34 | 0x6d0fb8 | (stack, 0xffffffffffffff6a, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff6a, 2) | (const, 0xffff, 2) | inferred |
| 35 | 0x6d0fb8 | (stack, 0xffffffffffffff6c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff6c, 2) | (const, 0xffff, 2) | inferred |
| 36 | 0x6d0fb8 | (stack, 0xffffffffffffff6e, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff6e, 2) | (const, 0xffff, 2) | inferred |
| 37 | 0x6d0fb8 | (stack, 0xffffffffffffff74, 4) = piece((stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff74, 2)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff74, 2) | inferred |
| 38 | 0x6d0fb8 | (stack, 0xffffffffffffff72, 6) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff72, 2)) | (stack, 0xffffffffffffff72, 6) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff72, 2) | inferred |
| 39 | 0x6d0fb8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff72, 6), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff72, 6), (stack, 0xffffffffffffff70, 2) | inferred |
| 40 | 0x6d0fb8 | (stack, 0xffffffffffffff70, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff70, 2) | (const, 0xffff, 2) | inferred |
| 41 | 0x6d0fb8 | (stack, 0xffffffffffffff72, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff72, 2) | (const, 0xffff, 2) | inferred |
| 42 | 0x6d0fb8 | (stack, 0xffffffffffffff74, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff74, 2) | (const, 0xffff, 2) | inferred |
| 43 | 0x6d0fb8 | (stack, 0xffffffffffffff76, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff76, 2) | (const, 0xffff, 2) | inferred |
| 44 | 0x6d0fbc | (stack, 0xffffffffffffff64, 4) = piece((stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff64, 2)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff64, 2) | inferred |
| 45 | 0x6d0fbc | (stack, 0xffffffffffffff62, 6) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff62, 2)) | (stack, 0xffffffffffffff62, 6) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff62, 2) | inferred |
| 46 | 0x6d0fbc | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff60, 2) | inferred |
| 47 | 0x6d0fbc | (stack, 0xffffffffffffff60, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff60, 2) | (const, 0xffff, 2) | inferred |
| 48 | 0x6d0fbc | (stack, 0xffffffffffffff62, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff62, 2) | (const, 0xffff, 2) | inferred |
| 49 | 0x6d0fbc | (stack, 0xffffffffffffff64, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff64, 2) | (const, 0xffff, 2) | inferred |
| 50 | 0x6d0fbc | (stack, 0xffffffffffffff66, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff66, 2) | (const, 0xffff, 2) | inferred |
| 51 | 0x6d0fc0 | (unique, 0x2400, 1) = int_sless((unique, 0x1000032a, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000032a, 4), (const, 0x1, 4) | inferred |
| 52 | 0x6d0fc0 | if ((unique, 0x2400, 1)) goto (ram, 0x6d11bc, 1) |  | (ram, 0x6d11bc, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x6d0fc0 | (unique, 0x1000032a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000032a, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x6d0fcc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x6d0fd0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x6d0fd4 | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 57 | 0x6d0fe4 | (unique, 0x100002cc, 8) = copy((unique, 0x1000032e, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000032e, 8) | inferred |
| 58 | 0x6d0fe4 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x6d0fe8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 60 | 0x6d0fe8 | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 61 | 0x6d0fe8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 62 | 0x6d0fe8 | (register, 0x4078, 8) = phi((unique, 0x100002cc, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x100002cc, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x6d0fe8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 64 | 0x6d0fe8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x6d0fe8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 66 | 0x6d0fe8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 67 | 0x6d0fe8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 68 | 0x6d0fe8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 69 | 0x6d0fe8 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6) | inferred |
| 70 | 0x6d0fe8 | (stack, 0xffffffffffffff86, 2) = phi((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2) | inferred |
| 71 | 0x6d0fe8 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 72 | 0x6d0fec | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x6d0fec | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 74 | 0x6d0fec | (unique, 0xe300, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6d0ff0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x6d0ff0 | (unique, 0x100001cb, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001cb, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 77 | 0x6d0ff0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x30, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x30, 8) | inferred |
| 78 | 0x6d0ff0 | (unique, 0x1000033e, 8) = (unique, 0x10000336, 8) + (const, 0x5, 8) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x5, 8) | exact |
| 79 | 0x6d0ff0 | (unique, 0x10000336, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x10000336, 8) | (unique, 0x100001d3, 8) | inferred |
| 80 | 0x6d0ff0 | (unique, 0xbc00, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033e, 8) | inferred |
| 81 | 0x6d0ff8 | (unique, 0x4ee00, 4) = int_and((register, 0x4090, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4090, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x6d0ff8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 83 | 0x6d0ff8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 84 | 0x6d0ff8 | (register, 0x4090, 4) = int_sext((unique, 0x10000346, 1)) | (register, 0x4090, 4) | (unique, 0x10000346, 1) | inferred |
| 85 | 0x6d0ff8 | (unique, 0x10000346, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000346, 1) | (unique, 0x4ab00, 1) | inferred |
| 86 | 0x6d0ffc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x107, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x107, 4) | inferred |
| 87 | 0x6d1000 | (unique, 0x3900, 1) = int_less((unique, 0x4ab00, 1), (const, 0x9, 1)) | (unique, 0x3900, 1) | (unique, 0x4ab00, 1), (const, 0x9, 1) | inferred |
| 88 | 0x6d1000 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 89 | 0x6d1004 | if ((unique, 0x100000da, 1)) goto (ram, 0x6d101c, 1) |  | (ram, 0x6d101c, 1), (unique, 0x100000da, 1) | inferred |
| 90 | 0x6d1004 | (unique, 0x100000da, 1) = bool_and((unique, 0x3900, 1), (register, 0x108, 1)) | (unique, 0x100000da, 1) | (unique, 0x3900, 1), (register, 0x108, 1) | inferred |
| 91 | 0x6d100c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 92 | 0x6d100c | *((unique, 0xe300, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4c100, 2) | exact |
| 93 | 0x6d100c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9c, 4) | inferred |
| 94 | 0x6d100c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x9c, 4) | inferred |
| 95 | 0x6d100c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9c, 4) | inferred |
| 96 | 0x6d100c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | inferred |
| 97 | 0x6d100c | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x9c, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x9c, 4) | inferred |
| 98 | 0x6d100c | (stack, 0xffffffffffffff86, 2) = indirect((stack, 0xffffffffffffff86, 2), (const, 0x9c, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (const, 0x9c, 4) | inferred |
| 99 | 0x6d100c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x9c, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x9c, 4) | inferred |
| 100 | 0x6d100c | (unique, 0x10000133, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000133, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 101 | 0x6d100c | (unique, 0xe300, 8) = ptradd((unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 102 | 0x6d1010 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x6d1010 | (unique, 0x100001eb, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001eb, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 104 | 0x6d1010 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x38, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x38, 8) | inferred |
| 105 | 0x6d1010 | (unique, 0x1000034f, 8) = (unique, 0x10000347, 8) + (const, 0x2, 8) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x2, 8) | exact |
| 106 | 0x6d1010 | (unique, 0x10000347, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001f3, 8) | inferred |
| 107 | 0x6d1010 | (unique, 0xbe00, 8) = cast((unique, 0x1000034f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000034f, 8) | inferred |
| 108 | 0x6d1014 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 109 | 0x6d1018 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4080, 4) | exact |
| 110 | 0x6d1018 | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 111 | 0x6d101c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 112 | 0x6d101c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 113 | 0x6d101c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x6d101c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 115 | 0x6d101c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 116 | 0x6d101c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 117 | 0x6d101c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 118 | 0x6d101c | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6) | inferred |
| 119 | 0x6d101c | (stack, 0xffffffffffffff86, 2) = phi((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2) | inferred |
| 120 | 0x6d101c | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 121 | 0x6d1020 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 122 | 0x6d1024 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6d1024 | if ((unique, 0x31400, 1)) goto (ram, 0x6d0fe8, 1) |  | (ram, 0x6d0fe8, 1), (unique, 0x31400, 1) | inferred |
| 124 | 0x6d1030 | (unique, 0x2400, 1) = int_sless((unique, 0x100002ee, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100002ee, 4), (const, 0x1, 4) | inferred |
| 125 | 0x6d1030 | if ((unique, 0x2400, 1)) goto (ram, 0x6d11bc, 1) |  | (ram, 0x6d11bc, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x6d1030 | (unique, 0x100002ee, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002ee, 4) | (register, 0x4000, 4) | inferred |
| 127 | 0x6d1034 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 128 | 0x6d1038 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 129 | 0x6d103c | if ((register, 0x108, 1)) goto (ram, 0x6d1048, 1) |  | (ram, 0x6d1048, 1), (register, 0x108, 1) | inferred |
| 130 | 0x6d1040 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x6d1044 | branch((ram, 0x6d10a4, 1)) |  | (ram, 0x6d10a4, 1) | inferred |
| 132 | 0x6d1048 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 133 | 0x6d1048 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 134 | 0x6d104c | (register, 0x4050, 8) = (register, 0x4048, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 135 | 0x6d1050 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6d1050 | if ((unique, 0x31600, 1)) goto (ram, 0x6d10a4, 1) |  | (ram, 0x6d10a4, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x6d105c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x6d1060 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x6d1064 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6d1064 | (unique, 0x23700, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 141 | 0x6d1068 | (unique, 0x100002c4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002c4, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x6d106c | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 143 | 0x6d106c | (register, 0x4080, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4080, 8) | (unique, 0x4c300, 2) | inferred |
| 144 | 0x6d106c | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x6d106c | (register, 0x4078, 8) = phi((unique, 0x100002c4, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100002c4, 8), (register, 0x4078, 8) | inferred |
| 146 | 0x6d106c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 147 | 0x6d106c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 148 | 0x6d106c | (unique, 0x100002f2, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x100002f2, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 149 | 0x6d106c | (unique, 0x10000163, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6d106c | (unique, 0xcb00, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f2, 8) | inferred |
| 151 | 0x6d1070 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 152 | 0x6d1070 | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 153 | 0x6d1074 | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 154 | 0x6d1078 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 155 | 0x6d107c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x6d107c | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 157 | 0x6d107c | (unique, 0xe300, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6d1080 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 159 | 0x6d1080 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 160 | 0x6d1080 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f3, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6d1084 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x6d1084 | (unique, 0x1000020b, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000020b, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 163 | 0x6d1084 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x38, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x38, 8) | inferred |
| 164 | 0x6d1084 | (unique, 0x10000302, 8) = (unique, 0x100002fa, 8) + (const, 0x2, 8) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x2, 8) | exact |
| 165 | 0x6d1084 | (unique, 0x100002fa, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000213, 8) | inferred |
| 166 | 0x6d1084 | (unique, 0xbe00, 8) = cast((unique, 0x10000302, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000302, 8) | inferred |
| 167 | 0x6d1088 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x6d1088 | (unique, 0x10000223, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000223, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 169 | 0x6d1088 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x38, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x38, 8) | inferred |
| 170 | 0x6d1088 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x2, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x2, 8) | exact |
| 171 | 0x6d1088 | (unique, 0x1000030a, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000022b, 8) | inferred |
| 172 | 0x6d1088 | (unique, 0xbe00, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000312, 8) | inferred |
| 173 | 0x6d108c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4080, 4) | exact |
| 174 | 0x6d108c | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 175 | 0x6d1090 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4088, 4) | exact |
| 176 | 0x6d1090 | (register, 0x4088, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4088, 4) | (unique, 0x4bb00, 2) | inferred |
| 177 | 0x6d1094 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6d1094 | if ((unique, 0x31400, 1)) goto (ram, 0x6d106c, 1) |  | (ram, 0x6d106c, 1), (unique, 0x31400, 1) | inferred |
| 179 | 0x6d1098 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 180 | 0x6d109c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 181 | 0x6d109c | if ((unique, 0x31300, 1)) goto (ram, 0x6d10a8, 1) |  | (ram, 0x6d10a8, 1), (unique, 0x31300, 1) | inferred |
| 182 | 0x6d10a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 183 | 0x6d10a4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x6d10a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 185 | 0x6d10a8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 186 | 0x6d10a8 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6d10a8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000183, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000183, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 188 | 0x6d10ac | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 189 | 0x6d10b4 | (unique, 0x100002b4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002b4, 8) | (unique, 0x24100, 8) | inferred |
| 190 | 0x6d10b8 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 191 | 0x6d10b8 | (register, 0x4060, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4060, 8) | (unique, 0x4c500, 2) | inferred |
| 192 | 0x6d10b8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 193 | 0x6d10b8 | (register, 0x4058, 8) = phi((unique, 0x100002b4, 8), (unique, 0x100002bc, 8)) | (register, 0x4058, 8) | (unique, 0x100002b4, 8), (unique, 0x100002bc, 8) | inferred |
| 194 | 0x6d10b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 195 | 0x6d10b8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 196 | 0x6d10bc | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 197 | 0x6d10c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x6d10c0 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 199 | 0x6d10c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6d10c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 201 | 0x6d10c4 | (unique, 0x10000243, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000243, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 202 | 0x6d10c4 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x38, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x38, 8) | inferred |
| 203 | 0x6d10c4 | (unique, 0x10000322, 8) = (unique, 0x1000031a, 8) + (const, 0x2, 8) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x2, 8) | exact |
| 204 | 0x6d10c4 | (unique, 0x1000031a, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000024b, 8) | inferred |
| 205 | 0x6d10c4 | (unique, 0xbe00, 8) = cast((unique, 0x10000322, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000322, 8) | inferred |
| 206 | 0x6d10c8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4060, 4) | exact |
| 207 | 0x6d10c8 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 208 | 0x6d10cc | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6d10cc | if ((unique, 0x31400, 1)) goto (ram, 0x6d10b8, 1) |  | (ram, 0x6d10b8, 1), (unique, 0x31400, 1) | inferred |
| 210 | 0x6d10cc | (unique, 0x100002bc, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002bc, 8) | (register, 0x4058, 8) | inferred |
| 211 | 0x6d10d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 212 | 0x6d10d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6d11bc, 1) |  | (ram, 0x6d11bc, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x6d10d0 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 214 | 0x6d10d0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 215 | 0x6d10d0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 216 | 0x6d10d0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 217 | 0x6d10d0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 218 | 0x6d10d0 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (st... | inferred |
| 219 | 0x6d10d0 | (stack, 0xffffffffffffff86, 2) = phi((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (st... | inferred |
| 220 | 0x6d10d0 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 221 | 0x6d10e4 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 222 | 0x6d10ec | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x6d10f0 | (unique, 0x1000035f, 8) = int_or((unique, 0x10000357, 8), (const, 0x2, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x2, 8) | inferred |
| 224 | 0x6d10f0 | (unique, 0x10000357, 8) = cast((register, 0x8, 8)) | (unique, 0x10000357, 8) | (register, 0x8, 8) | inferred |
| 225 | 0x6d10f0 | (register, 0x40c0, 8) = cast((unique, 0x1000035f, 8)) | (register, 0x40c0, 8) | (unique, 0x1000035f, 8) | inferred |
| 226 | 0x6d10f4 | (register, 0x4050, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x100000c1, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 227 | 0x6d10f4 | (unique, 0x100002d4, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002d4, 4) | (register, 0x40b8, 4) | inferred |
| 228 | 0x6d10f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 229 | 0x6d10f8 | (register, 0x40b8, 4) = phi((unique, 0x100002d4, 4), (unique, 0x100002d8, 4)) | (register, 0x40b8, 4) | (unique, 0x100002d4, 4), (unique, 0x100002d8, 4) | inferred |
| 230 | 0x6d10f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd6, 4) | inferred |
| 231 | 0x6d10f8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 232 | 0x6d10f8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd6, 4) | inferred |
| 233 | 0x6d10f8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 234 | 0x6d10f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd6, 4) | inferred |
| 235 | 0x6d10f8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 236 | 0x6d10f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd6, 4) | inferred |
| 237 | 0x6d10f8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 238 | 0x6d10f8 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0xd6, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0xd6, 4) | inferred |
| 239 | 0x6d10f8 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6) | inferred |
| 240 | 0x6d10f8 | (stack, 0xffffffffffffff86, 2) = indirect((stack, 0xffffffffffffff86, 2), (const, 0xd6, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (const, 0xd6, 4) | inferred |
| 241 | 0x6d10f8 | (stack, 0xffffffffffffff86, 2) = phi((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2) | inferred |
| 242 | 0x6d10f8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xd6, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xd6, 4) | inferred |
| 243 | 0x6d10f8 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 244 | 0x6d10fc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 245 | 0x6d1100 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 246 | 0x6d1104 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 247 | 0x6d1108 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 248 | 0x6d110c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x6d1110 | if ((register, 0x4010, 1)) goto (ram, 0x6d111c, 1) |  | (ram, 0x6d111c, 1), (register, 0x4010, 1) | inferred |
| 250 | 0x6d1114 | (stack, 0xffffffffffffff60, 2) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6d1118 | branch((ram, 0x6d1120, 1)) |  | (ram, 0x6d1120, 1) | inferred |
| 252 | 0x6d1118 | (unique, 0x100002dc, 2) = copy((stack, 0xffffffffffffff60, 2)) | (unique, 0x100002dc, 2) | (stack, 0xffffffffffffff60, 2) | inferred |
| 253 | 0x6d111c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 254 | 0x6d111c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6d1120 | (unique, 0xb500, 8) = int_sext((unique, 0x4a500, 2)) | (unique, 0xb500, 8) | (unique, 0x4a500, 2) | inferred |
| 256 | 0x6d1120 | (unique, 0x4a500, 2) = phi((unique, 0x100002dc, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x100002dc, 2), (unique, 0x4a500, 2) | inferred |
| 257 | 0x6d1120 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 258 | 0x6d1120 | (unique, 0x22800, 8) = ptradd((unique, 0x10000103, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000103, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 259 | 0x6d1124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 260 | 0x6d1128 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 261 | 0x6d1128 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 262 | 0x6d1128 | (unique, 0x1000025b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000025b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 263 | 0x6d1128 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x38, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x38, 8) | inferred |
| 264 | 0x6d1128 | (unique, 0x1000036f, 8) = (unique, 0x10000367, 8) + (const, 0x2, 8) | (unique, 0x1000036f, 8) | (unique, 0x10000367, 8), (const, 0x2, 8) | exact |
| 265 | 0x6d1128 | (unique, 0x10000367, 8) = cast((unique, 0x10000263, 8)) | (unique, 0x10000367, 8) | (unique, 0x10000263, 8) | inferred |
| 266 | 0x6d1128 | (unique, 0xbe00, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036f, 8) | inferred |
| 267 | 0x6d112c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 268 | 0x6d1130 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 269 | 0x6d1130 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d116c, 1) |  | (ram, 0x6d116c, 1), (unique, 0x2b00, 1) | inferred |
| 270 | 0x6d1130 | (unique, 0x100002ac, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002ac, 8) | (register, 0x40c0, 8) | inferred |
| 271 | 0x6d1130 | (unique, 0x100002e6, 8) = copy((unique, 0x10000377, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000377, 8) | inferred |
| 272 | 0x6d1130 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 273 | 0x6d113c | (register, 0x4058, 8) = phi((unique, 0x100002a4, 8), (unique, 0x100002ac, 8)) | (register, 0x4058, 8) | (unique, 0x100002a4, 8), (unique, 0x100002ac, 8) | inferred |
| 274 | 0x6d113c | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 275 | 0x6d113c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 276 | 0x6d113c | (unique, 0x100000c1, 8) = phi((unique, 0x100002de, 8), (unique, 0x100002e6, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100002de, 8), (unique, 0x100002e6, 8) | inferred |
| 277 | 0x6d1140 | if ((unique, 0x100000df, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000df, 1) | inferred |
| 278 | 0x6d1140 | (unique, 0x3b500, 8) = phi((unique, 0x10000294, 8), (unique, 0x1000029c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | inferred |
| 279 | 0x6d1140 | (unique, 0x100000df, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100000df, 1) | (register, 0x4010, 1) | inferred |
| 280 | 0x6d1140 | (unique, 0x10000294, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000294, 8) | (register, 0x4058, 8) | inferred |
| 281 | 0x6d1140 | (unique, 0x1000029c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000029c, 8) | (register, 0x4050, 8) | inferred |
| 282 | 0x6d1144 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 283 | 0x6d1144 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 284 | 0x6d1148 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 285 | 0x6d114c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 286 | 0x6d1154 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 287 | 0x6d1154 | (unique, 0x24100, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 288 | 0x6d1158 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 289 | 0x6d115c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 290 | 0x6d115c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 291 | 0x6d115c | (unique, 0x10000273, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000273, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 292 | 0x6d115c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x38, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x38, 8) | inferred |
| 293 | 0x6d115c | (unique, 0x1000038b, 8) = (unique, 0x10000383, 8) + (const, 0x2, 8) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x2, 8) | exact |
| 294 | 0x6d115c | (unique, 0x10000383, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000027b, 8) | inferred |
| 295 | 0x6d115c | (unique, 0xbe00, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038b, 8) | inferred |
| 296 | 0x6d1164 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (unique, 0x79a00, 4) | inferred |
| 297 | 0x6d1164 | if ((unique, 0x2800, 1)) goto (ram, 0x6d113c, 1) |  | (ram, 0x6d113c, 1), (unique, 0x2800, 1) | inferred |
| 298 | 0x6d1164 | (unique, 0x100002a4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a4, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x6d1164 | (unique, 0x100002de, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002de, 8) | (register, 0x4050, 8) | inferred |
| 300 | 0x6d116c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 301 | 0x6d116c | (register, 0x40b0, 8) = int_zext((unique, 0x1000037f, 4)) | (register, 0x40b0, 8) | (unique, 0x1000037f, 4) | inferred |
| 302 | 0x6d116c | (unique, 0x1000037f, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000037f, 4) | (unique, 0x7cb00, 4) | inferred |
| 303 | 0x6d1170 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 304 | 0x6d1170 | (register, 0x40d8, 8) = phi((unique, 0x22800, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (unique, 0x22800, 8), (unique, 0x24100, 8) | inferred |
| 305 | 0x6d1174 | (register, 0x4000, 1) = (ram, 0x324820, 8)((unique, 0x1000008e, 4)) | (register, 0x4000, 1) | (ram, 0x324820, 8), (unique, 0x1000008e, 4) | inferred |
| 306 | 0x6d1174 | (unique, 0x1000008e, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000008e, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 307 | 0x6d1174 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x14d, 4) | inferred |
| 308 | 0x6d1174 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x14d, 4) | inferred |
| 309 | 0x6d1174 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14d, 4) | inferred |
| 310 | 0x6d1174 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x14d, 4) | inferred |
| 311 | 0x6d1174 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x14d, 4) | inferred |
| 312 | 0x6d1174 | (stack, 0xffffffffffffff86, 2) = indirect((stack, 0xffffffffffffff86, 2), (const, 0x14d, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (const, 0x14d, 4) | inferred |
| 313 | 0x6d1174 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x14d, 4) | inferred |
| 314 | 0x6d117c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 315 | 0x6d117c | if ((unique, 0x31300, 1)) goto (ram, 0x6d11b0, 1) |  | (ram, 0x6d11b0, 1), (unique, 0x31300, 1) | inferred |
| 316 | 0x6d1184 | (register, 0x4000, 1) = (ram, 0x32b280, 8)((unique, 0x1000008e, 4)) | (register, 0x4000, 1) | (ram, 0x32b280, 8), (unique, 0x1000008e, 4) | inferred |
| 317 | 0x6d1184 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x154, 4) | inferred |
| 318 | 0x6d1184 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x154, 4) | inferred |
| 319 | 0x6d1184 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x154, 4) | inferred |
| 320 | 0x6d1184 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x154, 4) | inferred |
| 321 | 0x6d1184 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x154, 4) | inferred |
| 322 | 0x6d1184 | (stack, 0xffffffffffffff86, 2) = indirect((stack, 0xffffffffffffff86, 2), (const, 0x154, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (const, 0x154, 4) | inferred |
| 323 | 0x6d1184 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x154, 4) | inferred |
| 324 | 0x6d118c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 325 | 0x6d118c | if ((unique, 0x31300, 1)) goto (ram, 0x6d11b0, 1) |  | (ram, 0x6d11b0, 1), (unique, 0x31300, 1) | inferred |
| 326 | 0x6d1194 | (register, 0x4000, 1) = (ram, 0x3256f0, 8)((unique, 0x1000008e, 4)) | (register, 0x4000, 1) | (ram, 0x3256f0, 8), (unique, 0x1000008e, 4) | inferred |
| 327 | 0x6d1194 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x15b, 4) | inferred |
| 328 | 0x6d1194 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x15b, 4) | inferred |
| 329 | 0x6d1194 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x15b, 4) | inferred |
| 330 | 0x6d1194 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15b, 4) | inferred |
| 331 | 0x6d1194 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x15b, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x15b, 4) | inferred |
| 332 | 0x6d1194 | (stack, 0xffffffffffffff86, 2) = indirect((stack, 0xffffffffffffff86, 2), (const, 0x15b, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (const, 0x15b, 4) | inferred |
| 333 | 0x6d1194 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x15b, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x15b, 4) | inferred |
| 334 | 0x6d1198 | if ((unique, 0x100000e2, 1)) goto (ram, 0x6d11b0, 1) |  | (ram, 0x6d11b0, 1), (unique, 0x100000e2, 1) | inferred |
| 335 | 0x6d1198 | (unique, 0x100000e2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e2, 1) | (register, 0x4000, 1) | inferred |
| 336 | 0x6d119c | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 337 | 0x6d119c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d11c0, 1) |  | (ram, 0x6d11c0, 1), (unique, 0x30c00, 1) | inferred |
| 338 | 0x6d11a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 339 | 0x6d11a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 340 | 0x6d11a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 341 | 0x6d11ac | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x3, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x3, 2) | inferred |
| 342 | 0x6d11ac | if ((unique, 0x2400, 1)) goto (ram, 0x6d11c0, 1) |  | (ram, 0x6d11c0, 1), (unique, 0x2400, 1) | inferred |
| 343 | 0x6d11b0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 344 | 0x6d11b0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 345 | 0x6d11b0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 346 | 0x6d11b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 347 | 0x6d11b0 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (st... | inferred |
| 348 | 0x6d11b0 | (stack, 0xffffffffffffff86, 2) = phi((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff86, 2), (st... | inferred |
| 349 | 0x6d11b0 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 350 | 0x6d11b4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 351 | 0x6d11b8 | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 4), (const, 0x9, 4)) | (unique, 0x2400, 1) | (register, 0x40b8, 4), (const, 0x9, 4) | inferred |
| 352 | 0x6d11b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6d10f8, 1) |  | (ram, 0x6d10f8, 1), (unique, 0x2400, 1) | inferred |
| 353 | 0x6d11b8 | (unique, 0x100002d8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002d8, 4) | (unique, 0x22f00, 4) | inferred |
| 354 | 0x6d11c0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 355 | 0x6d11c0 | (register, 0x4000, 4) = copy((unique, 0x1000008e, 4)) | (register, 0x4000, 4) | (unique, 0x1000008e, 4) | inferred |
| 356 | 0x6d11c0 | (register, 0x4000, 4) = copy((unique, 0x1000008e, 4)) | (register, 0x4000, 4) | (unique, 0x1000008e, 4) | inferred |
| 357 | 0x6d11c0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 358 | 0x6d11c0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 359 | 0x6d11c0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 360 | 0x6d11e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 361 | 0x6d11e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 362 | 0x6d11e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 363 | 0x6d11e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 364 | 0x6d11e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 365 | 0x6d11e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -122 | local_7a | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0f6c\n0x6d0fa0"]
    BB1["Block 1\n0x6d11bc\n0x6d11e4"]
    BB2["Block 2\n0x6d0fa4\n0x6d0fa4"]
    BB3["Block 3\n0x6d102c\n0x6d1030"]
    BB4["Block 4\n0x6d11bc\n0x6d11e4"]
    BB5["Block 5\n0x6d1034\n0x6d103c"]
    BB6["Block 6\n0x6d1048\n0x6d1050"]
    BB7["Block 7\n0x6d1054\n0x6d1068"]
    BB8["Block 8\n0x6d106c\n0x6d1094"]
    BB9["Block 9\n0x6d1098\n0x6d109c"]
    BB10["Block 10\n0x6d1040\n0x6d1044"]
    BB11["Block 11\n0x6d10a4\n0x6d10a4"]
    BB12["Block 12\n0x6d10a8\n0x6d10b4"]
    BB13["Block 13\n0x6d10b8\n0x6d10cc"]
    BB14["Block 14\n0x6d0fa8\n0x6d0fc0"]
    BB15["Block 15\n0x6d11bc\n0x6d11e4"]
    BB16["Block 16\n0x6d0fc4\n0x6d0fe4"]
    BB17["Block 17\n0x6d0fe8\n0x6d1004"]
    BB18["Block 18\n0x6d1008\n0x6d1018"]
    BB19["Block 19\n0x6d101c\n0x6d1024"]
    BB20["Block 20\n0x6d10d0\n0x6d10d0"]
    BB21["Block 21\n0x6d10d4\n0x6d10f4"]
    BB22["Block 22\n0x6d10f8\n0x6d1110"]
    BB23["Block 23\n0x6d111c\n0x6d111c"]
    BB24["Block 24\n0x6d1114\n0x6d1118"]
    BB25["Block 25\n0x6d1120\n0x6d1130"]
    BB26["Block 26\n0x6d116c\n0x6d116c"]
    BB27["Block 27\n0x6d113c\n0x6d1140"]
    BB28["Block 28\n0x6d1140\n0x6d1140"]
    BB29["Block 29\n0x6d1140\n0x6d1164"]
    BB30["Block 30\n0x6d1170\n0x6d117c"]
    BB31["Block 31\n0x6d1180\n0x6d118c"]
    BB32["Block 32\n0x6d1190\n0x6d1198"]
    BB33["Block 33\n0x6d119c\n0x6d119c"]
    BB34["Block 34\n0x6d11c0\n0x6d11e4"]
    BB35["Block 35\n0x6d11a0\n0x6d11ac"]
    BB36["Block 36\n0x6d11c0\n0x6d11e4"]
    BB37["Block 37\n0x6d11b0\n0x6d11b8"]
    BB38["Block 38\n0x6d11bc\n0x6d11e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB20
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB38
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0f6c | 0x6d0fa0 | 0 | 2 |
| 1 | 0x6d11bc | 0x6d11e4 | 1 | 0 |
| 2 | 0x6d0fa4 | 0x6d0fa4 | 1 | 2 |
| 3 | 0x6d102c | 0x6d1030 | 1 | 2 |
| 4 | 0x6d11bc | 0x6d11e4 | 1 | 0 |
| 5 | 0x6d1034 | 0x6d103c | 1 | 2 |
| 6 | 0x6d1048 | 0x6d1050 | 1 | 2 |
| 7 | 0x6d1054 | 0x6d1068 | 1 | 1 |
| 8 | 0x6d106c | 0x6d1094 | 2 | 2 |
| 9 | 0x6d1098 | 0x6d109c | 1 | 2 |
| 10 | 0x6d1040 | 0x6d1044 | 1 | 1 |
| 11 | 0x6d10a4 | 0x6d10a4 | 2 | 1 |
| 12 | 0x6d10a8 | 0x6d10b4 | 2 | 1 |
| 13 | 0x6d10b8 | 0x6d10cc | 2 | 2 |
| 14 | 0x6d0fa8 | 0x6d0fc0 | 1 | 2 |
| 15 | 0x6d11bc | 0x6d11e4 | 1 | 0 |
| 16 | 0x6d0fc4 | 0x6d0fe4 | 1 | 1 |
| 17 | 0x6d0fe8 | 0x6d1004 | 2 | 2 |
| 18 | 0x6d1008 | 0x6d1018 | 1 | 1 |
| 19 | 0x6d101c | 0x6d1024 | 2 | 2 |
| 20 | 0x6d10d0 | 0x6d10d0 | 3 | 2 |
| 21 | 0x6d10d4 | 0x6d10f4 | 1 | 1 |
| 22 | 0x6d10f8 | 0x6d1110 | 2 | 2 |
| 23 | 0x6d111c | 0x6d111c | 1 | 1 |
| 24 | 0x6d1114 | 0x6d1118 | 1 | 1 |
| 25 | 0x6d1120 | 0x6d1130 | 2 | 2 |
| 26 | 0x6d116c | 0x6d116c | 1 | 1 |
| 27 | 0x6d113c | 0x6d1140 | 2 | 2 |
| 28 | 0x6d1140 | 0x6d1140 | 1 | 1 |
| 29 | 0x6d1140 | 0x6d1164 | 2 | 2 |
| 30 | 0x6d1170 | 0x6d117c | 2 | 2 |
| 31 | 0x6d1180 | 0x6d118c | 1 | 2 |
| 32 | 0x6d1190 | 0x6d1198 | 1 | 2 |
| 33 | 0x6d119c | 0x6d119c | 1 | 2 |
| 34 | 0x6d11c0 | 0x6d11e4 | 1 | 0 |
| 35 | 0x6d11a0 | 0x6d11ac | 1 | 2 |
| 36 | 0x6d11c0 | 0x6d11e4 | 1 | 0 |
| 37 | 0x6d11b0 | 0x6d11b8 | 4 | 2 |
| 38 | 0x6d11bc | 0x6d11e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0f6c\n0x6d0fa3"]
    BB1["Block 1\n0x6d0fa4\n0x6d0fa7"]
    BB2["Block 2\n0x6d0fa8\n0x6d0fc3"]
    BB3["Block 3\n0x6d0fc4\n0x6d0fe7"]
    BB4["Block 4\n0x6d0fe8\n0x6d1007"]
    BB5["Block 5\n0x6d1008\n0x6d101b"]
    BB6["Block 6\n0x6d101c\n0x6d1027"]
    BB7["Block 7\n0x6d1028\n0x6d102b"]
    BB8["Block 8\n0x6d102c\n0x6d1033"]
    BB9["Block 9\n0x6d1034\n0x6d103f"]
    BB10["Block 10\n0x6d1040\n0x6d1047"]
    BB11["Block 11\n0x6d1048\n0x6d1053"]
    BB12["Block 12\n0x6d1054\n0x6d106b"]
    BB13["Block 13\n0x6d106c\n0x6d1097"]
    BB14["Block 14\n0x6d1098\n0x6d109f"]
    BB15["Block 15\n0x6d10a0\n0x6d10a3"]
    BB16["Block 16\n0x6d10a4\n0x6d10a7"]
    BB17["Block 17\n0x6d10a8\n0x6d10b7"]
    BB18["Block 18\n0x6d10b8\n0x6d10cf"]
    BB19["Block 19\n0x6d10d0\n0x6d10d3"]
    BB20["Block 20\n0x6d10d4\n0x6d10f7"]
    BB21["Block 21\n0x6d10f8\n0x6d1113"]
    BB22["Block 22\n0x6d1114\n0x6d111b"]
    BB23["Block 23\n0x6d111c\n0x6d111f"]
    BB24["Block 24\n0x6d1120\n0x6d1133"]
    BB25["Block 25\n0x6d1134\n0x6d113b"]
    BB26["Block 26\n0x6d113c\n0x6d1167"]
    BB27["Block 27\n0x6d1168\n0x6d116b"]
    BB28["Block 28\n0x6d116c\n0x6d116f"]
    BB29["Block 29\n0x6d1170\n0x6d117f"]
    BB30["Block 30\n0x6d1180\n0x6d118f"]
    BB31["Block 31\n0x6d1190\n0x6d119b"]
    BB32["Block 32\n0x6d119c\n0x6d119f"]
    BB33["Block 33\n0x6d11a0\n0x6d11af"]
    BB34["Block 34\n0x6d11b0\n0x6d11bb"]
    BB35["Block 35\n0x6d11bc\n0x6d11bf"]
    BB36["Block 36\n0x6d11c0\n0x6d11e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB35
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB21
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0f6c | 0x6d0fa3 | 14 |
| 1 | 0x6d0fa4 | 0x6d0fa7 | 1 |
| 2 | 0x6d0fa8 | 0x6d0fc3 | 7 |
| 3 | 0x6d0fc4 | 0x6d0fe7 | 9 |
| 4 | 0x6d0fe8 | 0x6d1007 | 8 |
| 5 | 0x6d1008 | 0x6d101b | 5 |
| 6 | 0x6d101c | 0x6d1027 | 3 |
| 7 | 0x6d1028 | 0x6d102b | 1 |
| 8 | 0x6d102c | 0x6d1033 | 2 |
| 9 | 0x6d1034 | 0x6d103f | 3 |
| 10 | 0x6d1040 | 0x6d1047 | 2 |
| 11 | 0x6d1048 | 0x6d1053 | 3 |
| 12 | 0x6d1054 | 0x6d106b | 6 |
| 13 | 0x6d106c | 0x6d1097 | 11 |
| 14 | 0x6d1098 | 0x6d109f | 2 |
| 15 | 0x6d10a0 | 0x6d10a3 | 1 |
| 16 | 0x6d10a4 | 0x6d10a7 | 1 |
| 17 | 0x6d10a8 | 0x6d10b7 | 4 |
| 18 | 0x6d10b8 | 0x6d10cf | 6 |
| 19 | 0x6d10d0 | 0x6d10d3 | 1 |
| 20 | 0x6d10d4 | 0x6d10f7 | 9 |
| 21 | 0x6d10f8 | 0x6d1113 | 7 |
| 22 | 0x6d1114 | 0x6d111b | 2 |
| 23 | 0x6d111c | 0x6d111f | 1 |
| 24 | 0x6d1120 | 0x6d1133 | 5 |
| 25 | 0x6d1134 | 0x6d113b | 2 |
| 26 | 0x6d113c | 0x6d1167 | 11 |
| 27 | 0x6d1168 | 0x6d116b | 1 |
| 28 | 0x6d116c | 0x6d116f | 1 |
| 29 | 0x6d1170 | 0x6d117f | 4 |
| 30 | 0x6d1180 | 0x6d118f | 4 |
| 31 | 0x6d1190 | 0x6d119b | 3 |
| 32 | 0x6d119c | 0x6d119f | 1 |
| 33 | 0x6d11a0 | 0x6d11af | 4 |
| 34 | 0x6d11b0 | 0x6d11bb | 3 |
| 35 | 0x6d11bc | 0x6d11bf | 1 |
| 36 | 0x6d11c0 | 0x6d11e7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 5 | 11 |
| 5 | 12 |
| 12 | 13 |
| 2 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 2 | 20 |
| 20 | 21 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 35 |
| 33 | 36 |
| 30 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOnlyPickNormalCars | bool |
| parameter | bNotTooMany | bool |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d16dc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324820, 8) |
| call_arg | callee: (ram, 0x32b280, 8) |
| call_arg | callee: (ram, 0x3256f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickRandomCar["PickRandomCar"]
    PickRiotRoadBlockCar_caller["PickRiotRoadBlockCar"]
    PickRiotRoadBlockCar_caller --> PickRandomCar
    PickRandomCar_caller["PickRandomCar"]
    PickRandomCar_caller --> PickRandomCar
    PickGangCar_caller["PickGangCar"]
    PickGangCar_caller --> PickRandomCar
    CountMembers_callee["CountMembers"]
    PickRandomCar -->|"call"| CountMembers_callee
    rand_callee["rand"]
    PickRandomCar -->|"call"| rand_callee
    HasCarModelBeenSuppressed_callee["HasCarModelBeenSuppressed"]
    PickRandomCar -->|"call"| HasCarModelBeenSuppressed_callee
    HasVehicleModelBeenBlockedByScript_callee["HasVehicleModelBeenBlockedByScript"]
    PickRandomCar -->|"call"| HasVehicleModelBeenBlockedByScript_callee
    WeAreTryingToPhaseVehicleOut_callee["WeAreTryingToPhaseVehicleOut"]
    PickRandomCar -->|"call"| WeAreTryingToPhaseVehicleOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRiotRoadBlockCar` | `CPopulation` | `0x6d11e8` |
| `PickRandomCar` | `CLoadedCarGroup` | `0x32ca10` |
| `PickGangCar` | `CPopulation` | `0x6d0f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CLoadedCarGroup` | `0x6d16dc` | `0x6d0f9c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d10f8` | No | Yes | rand |
| `HasCarModelBeenSuppressed` | `CTheScripts` | `0x324820` | `0x6d1174` | No | Yes | HasCarModelBeenSuppressed |
| `HasVehicleModelBeenBlockedByScript` | `CTheScripts` | `0x32b280` | `0x6d1184` | No | Yes | HasVehicleModelBeenBlockedByScript |
| `WeAreTryingToPhaseVehicleOut` | `CStreaming` | `0x3256f0` | `0x6d1194` | No | Yes | WeAreTryingToPhaseVehicleOut |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475b8` | — | — | DATA | No | Yes |
| `0x32ca1c` | CLoadedCarGroup::PickRandomCar | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e530` | — | — | INDIRECTION | No | Yes |
| `0x8e8d30` | — | — | DATA | No | Yes |
| `0x6d1268` | CPopulation::PickRiotRoadBlockCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0f68` | CPopulation::PickGangCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

