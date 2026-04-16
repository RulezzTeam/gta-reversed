# Function: `NearbyPedsInSphere`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::NearbyPedsInSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738320` |
| **Signature** | `bool NearbyPedsInSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere, CPed * * nearbyPeds, CPed * * accountedPeds)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x738320` .. `0x73850b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3682
DWARF DIE: fc40d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool NearbyPedsInSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere, CPed * * nearbyPeds, CPed * * accountedPeds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x738320
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: bool NearbyPedsInSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere, CPed * * nearbyPeds, CPed * * accountedPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: IntersectSphere @ 0x32b070 | CColSphere
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: CPed * | CPed
 * TYPE: CColSphere * | CColSphere
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3682
   DWARF DIE: fc40d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool NearbyPedsInSphere(CTaskComplexAvoidOtherPedWhileWandering * this,
   CPed * ped, CColSphere * sphere, CPed * * nearbyPeds, CPed * * accountedPeds) */

bool __thiscall
CTaskComplexAvoidOtherPedWhileWandering::NearbyPedsInSphere
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *ped,CColSphere *sphere,
          CPed **nearbyPeds,CPed **accountedPeds)

{
  CSimpleTransform *vecCentre;
  bool bVar1;
  CMatrix *pCVar2;
  CPed **ppCVar3;
  long lVar4;
  bool bVar5;
  CPed *pCVar6;
  CColSphere CStack_88;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: bool bNearbyPedInSphere@[???] */
  lVar4 = 0;
  bVar5 = false;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pPed@[???] */
    pCVar6 = *(CPed **)((long)nearbyPeds + lVar4);
    if (pCVar6 != (CPed *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CColSphere otherSphere@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vecCentre = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar2 != (CMatrix *)0x0) {
        vecCentre = (CSimpleTransform *)&pCVar2->tx;
      }
      CColSphere::Set(&CStack_88,1.05,&vecCentre->m_translate,'\0','\0',0xff);
      bVar1 = CColSphere::IntersectSphere(sphere,&CStack_88);
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: int j@[???] */
      if ((bVar1) &&
         (((((ppCVar3 = accountedPeds, *accountedPeds == (CPed *)0x0 ||
             (ppCVar3 = accountedPeds + 1, accountedPeds[1] == (CPed *)0x0)) ||
            (ppCVar3 = accountedPeds + 2, accountedPeds[2] == (CPed *)0x0)) ||
           (((ppCVar3 = accountedPeds + 3, accountedPeds[3] == (CPed *)0x0 ||
             (ppCVar3 = accountedPeds + 4, accountedPeds[4] == (CPed *)0x0)) ||
            ((ppCVar3 = accountedPeds + 5, accountedPeds[5] == (CPed *)0x0 ||
             ((ppCVar3 = accountedPeds + 6, accountedPeds[6] == (CPed *)0x0 ||
              (ppCVar3 = accountedPeds + 7, accountedPeds[7] == (CPed *)0x0)))))))) ||
          ((ppCVar3 = accountedPeds + 8, accountedPeds[8] == (CPed *)0x0 ||
           (((((ppCVar3 = accountedPeds + 9, accountedPeds[9] == (CPed *)0x0 ||
               (ppCVar3 = accountedPeds + 10, accountedPeds[10] == (CPed *)0x0)) ||
              (ppCVar3 = accountedPeds + 0xb, accountedPeds[0xb] == (CPed *)0x0)) ||
             ((ppCVar3 = accountedPeds + 0xc, accountedPeds[0xc] == (CPed *)0x0 ||
              (ppCVar3 = accountedPeds + 0xd, accountedPeds[0xd] == (CPed *)0x0)))) ||
            ((ppCVar3 = accountedPeds + 0xe, accountedPeds[0xe] == (CPed *)0x0 ||
             (ppCVar3 = accountedPeds + 0xf, accountedPeds[0xf] == (CPed *)0x0)))))))))) {
        bVar5 = true;
        *(undefined8 *)((long)nearbyPeds + lVar4) = 0;
        *ppCVar3 = pCVar6;
      }
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x80);
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738348` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x738350` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x738358` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x738360` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x738368` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x738370` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x738378` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x738380` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x738390` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x738398` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7383a4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7383a8` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7383ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7383b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7383b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7383b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7383c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7383c8` | **INT_ADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (register, 0x40b0, 8)` | Integer addition |
| 18 | `0x7383c8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x7383c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7383c8` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7383c8` | **CAST** | `(unique, 0x100001be, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 22 | `0x7383c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 23 | `0x7383cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7383cc` | **CBRANCH** | `` | `(ram, 0x7384d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7383d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7383d0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7383d0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7383d0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7383d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7383d4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7383d4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7383d4` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7383d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7383d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7383e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7383e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7383e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7383e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012e, 8), (unique, 0x10000136, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7383e8` | **COPY** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x7383e8` | **COPY** | `(unique, 0x10000136, 8)` | `(unique, 0x100001ce, 8)` | Direct copy/assignment of a value |
| 41 | `0x7383e8` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x7383f8` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3f866666, 4), (un...` | Direct function call |
| 43 | `0x7383f8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x7383fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x738404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b070, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x738408` | **CBRANCH** | `` | `(ram, 0x7384d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x73840c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 48 | `0x738414` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x738414` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x738414` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 51 | `0x738418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x738420` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x738420` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x738420` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x738424` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 56 | `0x73842c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x73842c` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x73842c` | **COPY** | `(unique, 0x1000014e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x738430` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x738438` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x738438` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x738438` | **COPY** | `(unique, 0x10000156, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x73843c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 64 | `0x738444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x738444` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x738444` | **COPY** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x73844c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x738450` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x738450` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x738450` | **COPY** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x738458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x73845c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x73845c` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x73845c` | **COPY** | `(unique, 0x1000016e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x738464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x738468` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x738468` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x738468` | **COPY** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x738470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 80 | `0x738474` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x738474` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x738474` | **COPY** | `(unique, 0x1000017e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x73847c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 84 | `0x738480` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x738480` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x738480` | **COPY** | `(unique, 0x10000186, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x738488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 88 | `0x73848c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x73848c` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x73848c` | **COPY** | `(unique, 0x1000018e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x738494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 92 | `0x738498` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x738498` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x738498` | **COPY** | `(unique, 0x10000196, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x7384a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 96 | `0x7384a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x7384a4` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7384a4` | **COPY** | `(unique, 0x1000019e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x7384ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 100 | `0x7384b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x7384b0` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7384b0` | **COPY** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x7384b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 104 | `0x7384bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x7384bc` | **CBRANCH** | `` | `(ram, 0x7384cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7384bc` | **COPY** | `(unique, 0x100001ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x7384c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x7384c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x7384c8` | **CBRANCH** | `` | `(ram, 0x7384d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7384c8` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x7384cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000013e, 8), (unique, 0x10000146, 8), (unique, 0x1000014e...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7384cc` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x7384d0` | **INT_ADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (register, 0x40b0, 8)` | Integer addition |
| 114 | `0x7384d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x7384d0` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 116 | `0x7384d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 117 | `0x7384d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 118 | `0x7384d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 119 | `0x7384d8` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7384dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 121 | `0x7384e0` | **CBRANCH** | `` | `(ram, 0x7383c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x738508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x738508` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40c8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 252 | 257 | 5 |
| vecCentre | (unique, 0x3b500, 8) | ? | — | 479 | 776 | 297 |
| vecCentre | (unique, 0x1000012e, 8) | ? | — | 479 | 755 | 276 |
| vecCentre | (unique, 0x10000136, 8) | ? | — | 479 | 756 | 277 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| nearbyPeds | (register, 0x4018, 8) | ? | — | 773 | 777 | 4 |
| sphere | (register, 0x4010, 8) | ? | — | 252 | 252 | 0 |
| bVar5 | (register, 0x40c8, 1) | ? | — | 524 | 721 | 197 |
| bVar5 | (register, 0x40c8, 1) | ? | — | 719 | 721 | 2 |
| bVar5 | (register, 0x40c8, 1) | ? | — | 719 | 720 | 1 |
| bVar5 | (register, 0x40c8, 1) | ? | — | 721 | 722 | 1 |
| accountedPeds | (register, 0x4020, 8) | ? | — | 259 | 757 | 498 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 362 | 566 | 204 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 190 | 566 | 376 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 145 | 566 | 421 |
| ppCVar3 | (unique, 0x1000013e, 8) | ? | — | 555 | 757 | 202 |
| ppCVar3 | (unique, 0x10000146, 8) | ? | — | 555 | 758 | 203 |
| ppCVar3 | (unique, 0x1000014e, 8) | ? | — | 555 | 759 | 204 |
| ppCVar3 | (unique, 0x10000156, 8) | ? | — | 555 | 760 | 205 |
| ppCVar3 | (unique, 0x1000015e, 8) | ? | — | 555 | 761 | 206 |
| ppCVar3 | (unique, 0x10000166, 8) | ? | — | 555 | 762 | 207 |
| ppCVar3 | (unique, 0x1000016e, 8) | ? | — | 555 | 763 | 208 |
| ppCVar3 | (unique, 0x10000176, 8) | ? | — | 555 | 764 | 209 |
| ppCVar3 | (unique, 0x1000017e, 8) | ? | — | 555 | 765 | 210 |
| ppCVar3 | (unique, 0x10000186, 8) | ? | — | 555 | 766 | 211 |
| ppCVar3 | (unique, 0x1000018e, 8) | ? | — | 555 | 767 | 212 |
| ppCVar3 | (unique, 0x10000196, 8) | ? | — | 555 | 768 | 213 |
| ppCVar3 | (unique, 0x1000019e, 8) | ? | — | 555 | 769 | 214 |
| ppCVar3 | (unique, 0x100001a6, 8) | ? | — | 555 | 770 | 215 |
| ppCVar3 | (unique, 0x100001ae, 8) | ? | — | 555 | 771 | 216 |
| ppCVar3 | (unique, 0x100001b6, 8) | ? | — | 555 | 772 | 217 |
| ppCVar3 | (register, 0x4040, 8) | ? | — | 358 | 555 | 197 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 195 | 743 | 548 |
| pCVar6 | (register, 0x40e0, 8) | ? | — | 191 | 740 | 549 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| ped | CPed * | 1 |
| nearbyPeds | CPed * * | 1 |
| sphere | CColSphere * | 1 |
| accountedPeds | CPed * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecCentre | (unique, 0x3b500, 8) | 0x7383e8 | PTRSUB@0x7383f8 |
| bVar5 | (register, 0x40c8, 1) | 0x7384d8 | MULTIEQUAL@0x7383c8, COPY@0x738508 |
| bVar5 | (register, 0x40c8, 1) | 0x7383c8 | MULTIEQUAL@0x7384d8, MULTIEQUAL@0x7384d8, MULTIEQUAL@0x7384d8 |
| lVar4 | (register, 0x40b0, 8) | 0x7383c8 | INT_ADD@0x7383c8, INT_ADD@0x7384d0, INT_ADD@0x7384d8 |
| ppCVar3 | (register, 0x4040, 8) | 0x7384cc | STORE@0x7384d4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 90

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x738320 | — |
| block_1 | BlockNode | B1 | 0x7383c8 | — |
| block_2 | BlockNode | B2 | 0x7383d0 | — |
| block_3 | BlockNode | B3 | 0x7383e8 | — |
| block_4 | BlockNode | B4 | 0x7383e8 | — |
| block_5 | BlockNode | B5 | 0x73840c | — |
| block_6 | BlockNode | B6 | 0x738418 | — |
| block_7 | BlockNode | B7 | 0x738424 | — |
| block_8 | BlockNode | B8 | 0x738430 | — |
| block_9 | BlockNode | B9 | 0x73843c | — |
| block_10 | BlockNode | B10 | 0x738448 | — |
| block_11 | BlockNode | B11 | 0x738454 | — |
| block_12 | BlockNode | B12 | 0x738460 | — |
| block_13 | BlockNode | B13 | 0x73846c | — |
| block_14 | BlockNode | B14 | 0x738478 | — |
| block_15 | BlockNode | B15 | 0x738484 | — |
| block_16 | BlockNode | B16 | 0x738490 | — |
| block_17 | BlockNode | B17 | 0x73849c | — |
| block_18 | BlockNode | B18 | 0x7384a8 | — |
| block_19 | BlockNode | B19 | 0x7384b4 | — |
| block_20 | BlockNode | B20 | 0x7384c0 | — |
| block_21 | BlockNode | B21 | 0x7384cc | — |
| block_22 | BlockNode | B22 | 0x7384d8 | — |
| block_23 | BlockNode | B23 | 0x7384e4 | — |
| stmt_0 | StmtNode | assignment | 0x738348 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x738350 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x738358 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x738360 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x738368 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x738370 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x738378 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x738380 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x738390 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x738398 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7383a4 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7383a8 | 11 |
| expr_23 | ExprNode | (register, 0x40c8, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7383ac | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7383b0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7383b4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7383b8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7383c0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7383c8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7383c8 | 18 |
| expr_37 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7383c8 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7383c8 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7383c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001be, 8) (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7383c8 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7383cc | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7383cc | 24 |
| expr_49 | ExprNode | None (ram, 0x7384d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7383d0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7383d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7383d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7383d0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7383d0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7383d4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7383d4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7383d4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7383d4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7383d8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7383e0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7383e4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7383e8 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7383e8 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7383e8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7383e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7383e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7383f8 | 42 |
| expr_85 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3f866666, 4), (uniqu... | — | — |
| stmt_86 | StmtNode | assignment | 0x7383f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7383fc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_90 | StmtNode | call | 0x738404 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32b070, 8), (register, 0x4010, 8), (unique, 0x2... | — | — |
| stmt_92 | StmtNode | branch | 0x738408 | 46 |
| expr_93 | ExprNode | None (ram, 0x7384d8, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | load | 0x73840c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x738414 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x738414 | 49 |
| expr_99 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x738414 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4020, 8) | — | — |
| stmt_102 | StmtNode | load | 0x738418 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x738420 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x738420 | 53 |
| expr_107 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x738420 | 54 |
| expr_109 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x738424 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73842c | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x73842c | 57 |
| expr_115 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x73842c | 58 |
| expr_117 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x738430 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x738438 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x738438 | 61 |
| expr_123 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x738438 | 62 |
| expr_125 | ExprNode | (unique, 0x10000156, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x73843c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x738444 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x738444 | 65 |
| expr_131 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x738444 | 66 |
| expr_133 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x73844c | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x738450 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x738450 | 69 |
| expr_139 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x738450 | 70 |
| expr_141 | ExprNode | (unique, 0x10000166, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x738458 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73845c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x73845c | 73 |
| expr_147 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x73845c | 74 |
| expr_149 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | load | 0x738464 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x738468 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x738468 | 77 |
| expr_155 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x738468 | 78 |
| expr_157 | ExprNode | (unique, 0x10000176, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x738470 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x738474 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x738474 | 81 |
| expr_163 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x738474 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x73847c | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x738480 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x738480 | 85 |
| expr_171 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x738480 | 86 |
| expr_173 | ExprNode | (unique, 0x10000186, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x738488 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73848c | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x73848c | 89 |
| expr_179 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x73848c | 90 |
| expr_181 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x738494 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x738498 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x738498 | 93 |
| expr_187 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x738498 | 94 |
| expr_189 | ExprNode | (unique, 0x10000196, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7384a0 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7384a4 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7384a4 | 97 |
| expr_195 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7384a4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7384ac | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7384b0 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x7384b0 | 101 |
| expr_203 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7384b0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7384b8 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7384bc | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x7384bc | 105 |
| expr_211 | ExprNode | None (ram, 0x7384cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7384bc | 106 |
| expr_213 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7384c4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7384c8 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x7384c8 | 109 |
| expr_219 | ExprNode | None (ram, 0x7384d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7384c8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7384cc | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013e, 8), (unique, 0x10000146, 8), (uniq... | — | — |
| stmt_224 | StmtNode | assignment | 0x7384cc | 112 |
| expr_225 | ExprNode | (register, 0x40c8, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7384d0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (register, 0x40b0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7384d0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7384d0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001de, 8) (register, 0x4018, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7384d0 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_234 | StmtNode | store | 0x7384d4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7384d8 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7384d8 | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x7384dc | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7384e0 | 121 |
| expr_243 | ExprNode | None (ram, 0x7383c8, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | return | 0x738508 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x738508 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (register, 0x40c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x738348 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 1 | 0x738350 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 2 | 0x738358 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 3 | 0x738360 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x738368 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 5 | 0x738370 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 6 | 0x738378 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 7 | 0x738380 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 8 | 0x738390 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 9 | 0x738398 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7383a4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7383a8 | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7383ac | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7383b0 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7383b4 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7383b8 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7383c0 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7383c8 | (unique, 0x100001c6, 8) = (unique, 0x100001be, 8) + (register, 0x40b0, 8) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (register, 0x40b0, 8) | exact |
| 18 | 0x7383c8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x7383c8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x7383c8 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 21 | 0x7383c8 | (unique, 0x100001be, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001be, 8) | (register, 0x4018, 8) | inferred |
| 22 | 0x7383c8 | (unique, 0xe300, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c6, 8) | inferred |
| 23 | 0x7383cc | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7383cc | if ((unique, 0x31600, 1)) goto (ram, 0x7384d8, 1) |  | (ram, 0x7384d8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7383d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7383d0 | (unique, 0x100000a6, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7383d0 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7383d0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7383d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7383d4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7383d4 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7383d4 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7383d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7383d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 35 | 0x7383e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x7383e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7383e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7383e8 | (unique, 0x3b500, 8) = phi((unique, 0x1000012e, 8), (unique, 0x10000136, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | inferred |
| 39 | 0x7383e8 | (unique, 0x1000012e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x7383e8 | (unique, 0x10000136, 8) = copy((unique, 0x100001ce, 8)) | (unique, 0x10000136, 8) | (unique, 0x100001ce, 8) | inferred |
| 41 | 0x7383e8 | (unique, 0x100001ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ce, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7383f8 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3f866666, 4), (unique, 0x100001d6, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3f866666, 4), (... | inferred |
| 43 | 0x7383f8 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 44 | 0x7383fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 45 | 0x738404 | (register, 0x4000, 1) = (ram, 0x32b070, 8)((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b070, 8), (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x738408 | if ((register, 0x4000, 1)) goto (ram, 0x7384d8, 1) |  | (ram, 0x7384d8, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x73840c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 48 | 0x738414 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x738414 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x738414 | (unique, 0x1000013e, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000013e, 8) | (register, 0x4020, 8) | inferred |
| 51 | 0x738418 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x738420 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 53 | 0x738420 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x738420 | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x738424 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 56 | 0x73842c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73842c | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x73842c | (unique, 0x1000014e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014e, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x738430 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x738438 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x738438 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x738438 | (unique, 0x10000156, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000156, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x73843c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 64 | 0x738444 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x738444 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x738444 | (unique, 0x1000015e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x73844c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x738450 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x738450 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x738450 | (unique, 0x10000166, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x738458 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x73845c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73845c | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x73845c | (unique, 0x1000016e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016e, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x738464 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x738468 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 77 | 0x738468 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x738468 | (unique, 0x10000176, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000176, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x738470 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 80 | 0x738474 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x738474 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x738474 | (unique, 0x1000017e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017e, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x73847c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 84 | 0x738480 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x738480 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x738480 | (unique, 0x10000186, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000186, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x738488 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 88 | 0x73848c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73848c | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x73848c | (unique, 0x1000018e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018e, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x738494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 92 | 0x738498 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x738498 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x738498 | (unique, 0x10000196, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000196, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x7384a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 96 | 0x7384a4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7384a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x7384a4 | (unique, 0x1000019e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019e, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x7384ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 100 | 0x7384b0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7384b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x7384b0 | (unique, 0x100001a6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x7384b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 104 | 0x7384bc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7384bc | if ((unique, 0x31600, 1)) goto (ram, 0x7384cc, 1) |  | (ram, 0x7384cc, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x7384bc | (unique, 0x100001ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ae, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x7384c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x7384c8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7384c8 | if ((unique, 0x31400, 1)) goto (ram, 0x7384d8, 1) |  | (ram, 0x7384d8, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x7384c8 | (unique, 0x100001b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x7384cc | (register, 0x4040, 8) = phi((unique, 0x1000013e, 8), (unique, 0x10000146, 8), (unique, 0x1000014e, 8), (unique, 0x10000156, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8), (unique, 0x10000186, 8), (unique, 0x1000018e, 8), (unique, 0x10000196, 8), (unique, 0x1000019e, 8), (unique, 0x100001a6, 8), (unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (register, 0x4040, 8) | (unique, 0x1000013e, 8), (unique, 0x10000146, 8), (unique, 0x100001... | inferred |
| 112 | 0x7384cc | (register, 0x40c8, 1) = copy((const, 0x1, 1)) | (register, 0x40c8, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x7384d0 | (unique, 0x100001e6, 8) = (unique, 0x100001de, 8) + (register, 0x40b0, 8) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (register, 0x40b0, 8) | exact |
| 114 | 0x7384d0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 115 | 0x7384d0 | (unique, 0x100001de, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001de, 8) | (register, 0x4018, 8) | inferred |
| 116 | 0x7384d0 | (unique, 0xe300, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e6, 8) | inferred |
| 117 | 0x7384d4 | *((register, 0x4040, 8)) = (register, 0x40e0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40e0, 8) | exact |
| 118 | 0x7384d8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 119 | 0x7384d8 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)... | inferred |
| 120 | 0x7384dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 121 | 0x7384e0 | if ((register, 0x108, 1)) goto (ram, 0x7383c8, 1) |  | (ram, 0x7383c8, 1), (register, 0x108, 1) | inferred |
| 122 | 0x738508 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x738508 | (register, 0x4000, 1) = copy((register, 0x40c8, 1)) | (register, 0x4000, 1) | (register, 0x40c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x738320\n0x7383c4"]
    BB1["Block 1\n0x7383c8\n0x7383cc"]
    BB2["Block 2\n0x7383d0\n0x7383e8"]
    BB3["Block 3\n0x7383e8\n0x7383e8"]
    BB4["Block 4\n0x7383e8\n0x738408"]
    BB5["Block 5\n0x73840c\n0x738414"]
    BB6["Block 6\n0x738418\n0x738420"]
    BB7["Block 7\n0x738424\n0x73842c"]
    BB8["Block 8\n0x738430\n0x738438"]
    BB9["Block 9\n0x73843c\n0x738444"]
    BB10["Block 10\n0x738448\n0x738450"]
    BB11["Block 11\n0x738454\n0x73845c"]
    BB12["Block 12\n0x738460\n0x738468"]
    BB13["Block 13\n0x73846c\n0x738474"]
    BB14["Block 14\n0x738478\n0x738480"]
    BB15["Block 15\n0x738484\n0x73848c"]
    BB16["Block 16\n0x738490\n0x738498"]
    BB17["Block 17\n0x73849c\n0x7384a4"]
    BB18["Block 18\n0x7384a8\n0x7384b0"]
    BB19["Block 19\n0x7384b4\n0x7384bc"]
    BB20["Block 20\n0x7384c0\n0x7384c8"]
    BB21["Block 21\n0x7384cc\n0x7384d4"]
    BB22["Block 22\n0x7384d8\n0x7384e0"]
    BB23["Block 23\n0x7384e4\n0x738508"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB21
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x738320 | 0x7383c4 | 0 | 1 |
| 1 | 0x7383c8 | 0x7383cc | 2 | 2 |
| 2 | 0x7383d0 | 0x7383e8 | 1 | 2 |
| 3 | 0x7383e8 | 0x7383e8 | 1 | 1 |
| 4 | 0x7383e8 | 0x738408 | 2 | 2 |
| 5 | 0x73840c | 0x738414 | 1 | 2 |
| 6 | 0x738418 | 0x738420 | 1 | 2 |
| 7 | 0x738424 | 0x73842c | 1 | 2 |
| 8 | 0x738430 | 0x738438 | 1 | 2 |
| 9 | 0x73843c | 0x738444 | 1 | 2 |
| 10 | 0x738448 | 0x738450 | 1 | 2 |
| 11 | 0x738454 | 0x73845c | 1 | 2 |
| 12 | 0x738460 | 0x738468 | 1 | 2 |
| 13 | 0x73846c | 0x738474 | 1 | 2 |
| 14 | 0x738478 | 0x738480 | 1 | 2 |
| 15 | 0x738484 | 0x73848c | 1 | 2 |
| 16 | 0x738490 | 0x738498 | 1 | 2 |
| 17 | 0x73849c | 0x7384a4 | 1 | 2 |
| 18 | 0x7384a8 | 0x7384b0 | 1 | 2 |
| 19 | 0x7384b4 | 0x7384bc | 1 | 2 |
| 20 | 0x7384c0 | 0x7384c8 | 1 | 2 |
| 21 | 0x7384cc | 0x7384d4 | 16 | 1 |
| 22 | 0x7384d8 | 0x7384e0 | 4 | 2 |
| 23 | 0x7384e4 | 0x738508 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x738320\n0x7383c7"]
    BB1["Block 1\n0x7383c8\n0x7383cf"]
    BB2["Block 2\n0x7383d0\n0x73840b"]
    BB3["Block 3\n0x73840c\n0x738417"]
    BB4["Block 4\n0x738418\n0x738423"]
    BB5["Block 5\n0x738424\n0x73842f"]
    BB6["Block 6\n0x738430\n0x73843b"]
    BB7["Block 7\n0x73843c\n0x738447"]
    BB8["Block 8\n0x738448\n0x738453"]
    BB9["Block 9\n0x738454\n0x73845f"]
    BB10["Block 10\n0x738460\n0x73846b"]
    BB11["Block 11\n0x73846c\n0x738477"]
    BB12["Block 12\n0x738478\n0x738483"]
    BB13["Block 13\n0x738484\n0x73848f"]
    BB14["Block 14\n0x738490\n0x73849b"]
    BB15["Block 15\n0x73849c\n0x7384a7"]
    BB16["Block 16\n0x7384a8\n0x7384b3"]
    BB17["Block 17\n0x7384b4\n0x7384bf"]
    BB18["Block 18\n0x7384c0\n0x7384cb"]
    BB19["Block 19\n0x7384cc\n0x7384d7"]
    BB20["Block 20\n0x7384d8\n0x7384e3"]
    BB21["Block 21\n0x7384e4\n0x73850b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x738320 | 0x7383c7 | 42 |
| 1 | 0x7383c8 | 0x7383cf | 2 |
| 2 | 0x7383d0 | 0x73840b | 15 |
| 3 | 0x73840c | 0x738417 | 3 |
| 4 | 0x738418 | 0x738423 | 3 |
| 5 | 0x738424 | 0x73842f | 3 |
| 6 | 0x738430 | 0x73843b | 3 |
| 7 | 0x73843c | 0x738447 | 3 |
| 8 | 0x738448 | 0x738453 | 3 |
| 9 | 0x738454 | 0x73845f | 3 |
| 10 | 0x738460 | 0x73846b | 3 |
| 11 | 0x73846c | 0x738477 | 3 |
| 12 | 0x738478 | 0x738483 | 3 |
| 13 | 0x738484 | 0x73848f | 3 |
| 14 | 0x738490 | 0x73849b | 3 |
| 15 | 0x73849c | 0x7384a7 | 3 |
| 16 | 0x7384a8 | 0x7384b3 | 3 |
| 17 | 0x7384b4 | 0x7384bf | 3 |
| 18 | 0x7384c0 | 0x7384cb | 3 |
| 19 | 0x7384cc | 0x7384d7 | 3 |
| 20 | 0x7384d8 | 0x7384e3 | 3 |
| 21 | 0x7384e4 | 0x73850b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 5 | 21 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | ped | CPed * |
| parameter | nearbyPeds | CPed * * |
| parameter | sphere | CColSphere * |
| parameter | accountedPeds | CPed * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b070, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NearbyPedsInSphere["NearbyPedsInSphere"]
    ComputeAvoidSphere_caller["ComputeAvoidSphere"]
    ComputeAvoidSphere_caller --> NearbyPedsInSphere
    Set_callee["Set"]
    NearbyPedsInSphere -->|"call"| Set_callee
    IntersectSphere_callee["IntersectSphere"]
    NearbyPedsInSphere -->|"call"| IntersectSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x7383f8` | No | Yes | Set |
| `IntersectSphere` | `CColSphere` | `0x32b070` | `0x738404` | No | Yes | IntersectSphere |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b50` | — | — | INDIRECTION | No | Yes |
| `0x8faa70` | — | — | DATA | No | Yes |
| `0x7386f8` | CTaskComplexAvoidOtherPedWhileWandering::ComputeAvoidSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
