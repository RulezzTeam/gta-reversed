# Function: `IsCJDressedInForGangSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5783dc` |
| **Signature** | `Bool8 IsCJDressedInForGangSpeech(void)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x5783dc` .. `0x57857f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1923
DWARF DIE: 8c4e84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5783dc
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 IsCJDressedInForGangSpeech(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindCityClosestToPoint @ 0x3261b0 | CGameLogic
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:1923
   DWARF DIE: 8c4e84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech(void)

{
  RwV3d *pRVar1;
  uint32 uVar2;
  uint32 uVar3;
  bool bVar4;
  Int32 IVar5;
  uint32 uVar6;
  uint32 uVar7;
  uint32 uVar8;
  CPlayerPed *this;
  CPedClothesDesc *pCVar9;
  CMatrix *pCVar10;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: uint32 nShirtTexture@[???]
                       Unresolved local var: uint32 nTrouserTexture@[???]
                       Unresolved local var: uint32 nGlassesTexture@[???]
                       Unresolved local var: uint32 nHatTexture@[???]
                       Unresolved local var: int32 city@[???] */
  this = FindPlayerPed(0);
  bVar4 = false;
  if (this != (CPlayerPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar9 = ((this->super_CPed).m_pPlayerData)->m_pClothes;
    pRVar1 = (RwV3d *)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
    ;
    if (pCVar10 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar10->tx;
    }
    uVar7 = pCVar9->texturesKeyArray[0];
    uVar3 = pCVar9->texturesKeyArray[2];
    uVar2 = pCVar9->texturesKeyArray[0xf];
    uVar8 = pCVar9->texturesKeyArray[0x10];
    IVar5 = CGameLogic::FindCityClosestToPoint((CGameLogic *)this,(CVector)*pRVar1);
    if (IVar5 == 1) {
      uVar6 = CKeyGen::GetUppercaseKey("hoodyagreen");
      if (((((uVar7 == uVar6) || (uVar6 = CKeyGen::GetUppercaseKey("shirtbgang"), uVar7 == uVar6))
           || (uVar7 = CKeyGen::GetUppercaseKey("tracktrgang"), uVar3 == uVar7)) ||
          ((((uVar7 = CKeyGen::GetUppercaseKey("denimsgang"), uVar3 == uVar7 ||
             (uVar7 = CKeyGen::GetUppercaseKey("bandgang"), uVar8 == uVar7)) ||
            ((uVar7 = CKeyGen::GetUppercaseKey("hockey"), uVar8 == uVar7 ||
             ((uVar7 = CKeyGen::GetUppercaseKey("capgang"), uVar8 == uVar7 ||
              (uVar7 = CKeyGen::GetUppercaseKey("capgangback"), uVar8 == uVar7)))))) ||
           (uVar7 = CKeyGen::GetUppercaseKey("capgangside"), uVar8 == uVar7)))) ||
         ((((uVar7 = CKeyGen::GetUppercaseKey("capgangover"), uVar8 == uVar7 ||
            (uVar7 = CKeyGen::GetUppercaseKey("capgangup"), uVar8 == uVar7)) ||
           (uVar8 = CKeyGen::GetUppercaseKey("bandred3"), uVar2 == uVar8)) ||
          ((uVar8 = CKeyGen::GetUppercaseKey("bandblue3"), uVar2 == uVar8 ||
           (uVar8 = CKeyGen::GetUppercaseKey("bandgang3"), uVar2 == uVar8)))))) {
        bVar4 = true;
      }
      else {
        uVar8 = CKeyGen::GetUppercaseKey("bandblack3");
        bVar4 = uVar2 == uVar8;
      }
    }
    else {
      bVar4 = false;
    }
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5783f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x5783f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5783f4` | **CBRANCH** | `` | `(ram, 0x578558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5783f4` | **COPY** | `(unique, 0x10000108, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5783f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5783f8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5783f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5783fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5783fc` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5783fc` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5783fc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5783fc` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5783fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000260, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x578400` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x578400` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x578400` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x578400` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x578400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x578404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x578404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x578408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57840c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x578410` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x578410` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x578410` | **COPY** | `(unique, 0x10000290, 8)` | `(unique, 0x100002a0, 8)` | Direct copy/assignment of a value |
| 25 | `0x578410` | **COPY** | `(unique, 0x10000298, 8)` | `(unique, 0x100002a8, 8)` | Direct copy/assignment of a value |
| 26 | `0x578410` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x578410` | **CAST** | `(unique, 0x100002a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x578418` | **LOAD** | `(unique, 0x100000f9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 29 | `0x57841c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x57841c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x578420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x578420` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x578420` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x578424` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 35 | `0x578424` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 36 | `0x578424` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x578424` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x578424` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x578424` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100001f0, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x578428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3261b0, 8), (unique, 0x100002b0, 8), (unique, 0x100002b8, 12)` | Direct function call |
| 41 | `0x578428` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x578428` | **CAST** | `(unique, 0x100002b8, 12)` | `(unique, 0x100000f9, 12)` | Type cast without changing bit representation |
| 43 | `0x57842c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 44 | `0x578430` | **CBRANCH** | `` | `(ram, 0x578554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x57843c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000110, 8)` | Direct function call |
| 46 | `0x57843c` | **COPY** | `(unique, 0x10000110, 8)` | `(const, 0x84a816, 8)` | Direct copy/assignment of a value |
| 47 | `0x578440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 48 | `0x578444` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x578450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000118, 8)` | Direct function call |
| 50 | `0x578450` | **COPY** | `(unique, 0x10000118, 8)` | `(const, 0x84a822, 8)` | Direct copy/assignment of a value |
| 51 | `0x578454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 52 | `0x578458` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x578464` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000120, 8)` | Direct function call |
| 54 | `0x578464` | **COPY** | `(unique, 0x10000120, 8)` | `(const, 0x84a82d, 8)` | Direct copy/assignment of a value |
| 55 | `0x578468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 56 | `0x57846c` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x578478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000128, 8)` | Direct function call |
| 58 | `0x578478` | **COPY** | `(unique, 0x10000128, 8)` | `(const, 0x84a839, 8)` | Direct copy/assignment of a value |
| 59 | `0x57847c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 60 | `0x578480` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x57848c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000180, 8)` | Direct function call |
| 62 | `0x57848c` | **COPY** | `(unique, 0x10000180, 8)` | `(const, 0x85534e, 8)` | Direct copy/assignment of a value |
| 63 | `0x578490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 64 | `0x578494` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5784a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000130, 8)` | Direct function call |
| 66 | `0x5784a0` | **COPY** | `(unique, 0x10000130, 8)` | `(const, 0x84a844, 8)` | Direct copy/assignment of a value |
| 67 | `0x5784a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 68 | `0x5784a8` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5784b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000138, 8)` | Direct function call |
| 70 | `0x5784b4` | **COPY** | `(unique, 0x10000138, 8)` | `(const, 0x84a84b, 8)` | Direct copy/assignment of a value |
| 71 | `0x5784b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 72 | `0x5784bc` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5784c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000140, 8)` | Direct function call |
| 74 | `0x5784c8` | **COPY** | `(unique, 0x10000140, 8)` | `(const, 0x84a853, 8)` | Direct copy/assignment of a value |
| 75 | `0x5784cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 76 | `0x5784d0` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5784dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000148, 8)` | Direct function call |
| 78 | `0x5784dc` | **COPY** | `(unique, 0x10000148, 8)` | `(const, 0x84a85f, 8)` | Direct copy/assignment of a value |
| 79 | `0x5784e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 80 | `0x5784e4` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5784f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000150, 8)` | Direct function call |
| 82 | `0x5784f0` | **COPY** | `(unique, 0x10000150, 8)` | `(const, 0x84a86b, 8)` | Direct copy/assignment of a value |
| 83 | `0x5784f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 84 | `0x5784f8` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x578504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000158, 8)` | Direct function call |
| 86 | `0x578504` | **COPY** | `(unique, 0x10000158, 8)` | `(const, 0x84a877, 8)` | Direct copy/assignment of a value |
| 87 | `0x578508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 88 | `0x57850c` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x578518` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000160, 8)` | Direct function call |
| 90 | `0x578518` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x84a881, 8)` | Direct copy/assignment of a value |
| 91 | `0x57851c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 92 | `0x578520` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x57852c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000168, 8)` | Direct function call |
| 94 | `0x57852c` | **COPY** | `(unique, 0x10000168, 8)` | `(const, 0x84a88a, 8)` | Direct copy/assignment of a value |
| 95 | `0x578530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 96 | `0x578534` | **CBRANCH** | `` | `(ram, 0x57854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x578540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000170, 8)` | Direct function call |
| 98 | `0x578540` | **COPY** | `(unique, 0x10000170, 8)` | `(const, 0x84a894, 8)` | Direct copy/assignment of a value |
| 99 | `0x578544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 100 | `0x578548` | **CBRANCH** | `` | `(ram, 0x578568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x57854c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x578550` | **BRANCH** | `` | `(ram, 0x578558, 1)` | Unconditional jump to target address |
| 103 | `0x578554` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x578558` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000108, 1), (register, 0x4000, 1), (register, 0x108, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x578564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 106 | `0x578564` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 107 | `0x578570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000178, 8)` | Direct function call |
| 108 | `0x578570` | **COPY** | `(unique, 0x10000178, 8)` | `(const, 0x84a89e, 8)` | Direct copy/assignment of a value |
| 109 | `0x578574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 110 | `0x57857c` | **BRANCH** | `` | `(ram, 0x578558, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 1457 | 1429 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 43 | 1433 | 1390 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 84 | 145 | 61 |
| uVar7 | (register, 0x4000, 4) | ? | — | 160 | 165 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 180 | 185 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 200 | 205 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 220 | 225 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 240 | 245 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 260 | 265 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 280 | 285 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 300 | 305 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 320 | 325 | 5 |
| uVar8 | (unique, 0x48000, 4) | ? | — | 93 | 325 | 232 |
| uVar8 | (register, 0x4000, 4) | ? | — | 340 | 345 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 360 | 365 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 380 | 385 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 424 | 429 | 5 |
| IVar5 | (register, 0x4000, 4) | ? | — | 98 | 104 | 6 |
| uVar6 | (register, 0x4000, 4) | ? | — | 120 | 125 | 5 |
| uVar6 | (register, 0x4000, 4) | ? | — | 140 | 145 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 87 | 185 | 98 |
| bVar4 | (unique, 0x10000108, 1) | ? | — | 1395 | 1399 | 4 |
| bVar4 | (register, 0x108, 1) | ? | — | 429 | 1399 | 970 |
| bVar4 | (register, 0x4000, 1) | ? | — | 691 | 1399 | 708 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1396 | 1399 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1398 | 1399 | 1 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 511 | 1276 | 765 |
| pRVar1 | (unique, 0x10000290, 8) | ? | — | 511 | 1453 | 942 |
| pRVar1 | (unique, 0x10000298, 8) | ? | — | 511 | 1454 | 943 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 90 | 429 | 339 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 34 | 1427 | 1393 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | 0x578558 | COPY@0x578564 |
| pRVar1 | (unique, 0x3b500, 8) | 0x578410 | LOAD@0x578418 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 81

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5783dc | — |
| block_1 | BlockNode | B1 | 0x5783f8 | — |
| block_2 | BlockNode | B2 | 0x578410 | — |
| block_3 | BlockNode | B3 | 0x578410 | — |
| block_4 | BlockNode | B4 | 0x578554 | — |
| block_5 | BlockNode | B5 | 0x578434 | — |
| block_6 | BlockNode | B6 | 0x578448 | — |
| block_7 | BlockNode | B7 | 0x57845c | — |
| block_8 | BlockNode | B8 | 0x578470 | — |
| block_9 | BlockNode | B9 | 0x578484 | — |
| block_10 | BlockNode | B10 | 0x578498 | — |
| block_11 | BlockNode | B11 | 0x5784ac | — |
| block_12 | BlockNode | B12 | 0x5784c0 | — |
| block_13 | BlockNode | B13 | 0x5784d4 | — |
| block_14 | BlockNode | B14 | 0x5784e8 | — |
| block_15 | BlockNode | B15 | 0x5784fc | — |
| block_16 | BlockNode | B16 | 0x578510 | — |
| block_17 | BlockNode | B17 | 0x578524 | — |
| block_18 | BlockNode | B18 | 0x578538 | — |
| block_19 | BlockNode | B19 | 0x578568 | — |
| block_20 | BlockNode | B20 | 0x57854c | — |
| block_21 | BlockNode | B21 | 0x578558 | — |
| stmt_0 | StmtNode | call | 0x5783f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5783f4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5783f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x578558, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5783f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000108, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5783f8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5783f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5783f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x540, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5783fc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5783fc | 8 |
| expr_17 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5783fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5783fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5783fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5783fc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000260, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x578400 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x578400 | 14 |
| expr_29 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x578400 | 15 |
| expr_31 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x578400 | 16 |
| expr_33 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x578400 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x578404 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x578404 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x578408 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57840c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x578410 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x578410 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000290, 8), (unique, 0x10000298, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x578410 | 24 |
| expr_49 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x578410 | 25 |
| expr_51 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x578410 | 26 |
| expr_53 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x578410 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x578418 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f9, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | load | 0x57841c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57841c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x578420 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x578420 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x578420 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x578424 | 34 |
| expr_69 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | load | 0x578424 | 35 |
| expr_71 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x578424 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x578424 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x578424 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x578424 | 39 |
| expr_79 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001f0, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | call | 0x578428 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x3261b0, 8), (unique, 0x100002b0, 8), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x578428 | 41 |
| expr_83 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x578428 | 42 |
| expr_85 | ExprNode | (unique, 0x100002b8, 12) (unique, 0x100000f9, 12) | — | — |
| stmt_86 | StmtNode | assignment | 0x57842c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x578430 | 44 |
| expr_89 | ExprNode | None (ram, 0x578554, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x57843c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000110, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57843c | 46 |
| expr_93 | ExprNode | (unique, 0x10000110, 8) (const, 0x84a816, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x578440 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x578444 | 48 |
| expr_97 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | call | 0x578450 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000118, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x578450 | 50 |
| expr_101 | ExprNode | (unique, 0x10000118, 8) (const, 0x84a822, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x578454 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x578458 | 52 |
| expr_105 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x578464 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000120, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x578464 | 54 |
| expr_109 | ExprNode | (unique, 0x10000120, 8) (const, 0x84a82d, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x578468 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x57846c | 56 |
| expr_113 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x578478 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000128, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x578478 | 58 |
| expr_117 | ExprNode | (unique, 0x10000128, 8) (const, 0x84a839, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57847c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x578480 | 60 |
| expr_121 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | call | 0x57848c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000180, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57848c | 62 |
| expr_125 | ExprNode | (unique, 0x10000180, 8) (const, 0x85534e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x578490 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x578494 | 64 |
| expr_129 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x5784a0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000130, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5784a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000130, 8) (const, 0x84a844, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5784a4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5784a8 | 68 |
| expr_137 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | call | 0x5784b4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000138, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5784b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000138, 8) (const, 0x84a84b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5784b8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x5784bc | 72 |
| expr_145 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | call | 0x5784c8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000140, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5784c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000140, 8) (const, 0x84a853, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5784cc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5784d0 | 76 |
| expr_153 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x5784dc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000148, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5784dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000148, 8) (const, 0x84a85f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5784e0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5784e4 | 80 |
| expr_161 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5784f0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000150, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5784f0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000150, 8) (const, 0x84a86b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5784f4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5784f8 | 84 |
| expr_169 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x578504 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000158, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x578504 | 86 |
| expr_173 | ExprNode | (unique, 0x10000158, 8) (const, 0x84a877, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x578508 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x57850c | 88 |
| expr_177 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x578518 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000160, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x578518 | 90 |
| expr_181 | ExprNode | (unique, 0x10000160, 8) (const, 0x84a881, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x57851c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x578520 | 92 |
| expr_185 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | call | 0x57852c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000168, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57852c | 94 |
| expr_189 | ExprNode | (unique, 0x10000168, 8) (const, 0x84a88a, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x578530 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x578534 | 96 |
| expr_193 | ExprNode | None (ram, 0x57854c, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | call | 0x578540 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000170, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x578540 | 98 |
| expr_197 | ExprNode | (unique, 0x10000170, 8) (const, 0x84a894, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x578544 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x578548 | 100 |
| expr_201 | ExprNode | None (ram, 0x578568, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x57854c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x578550 | 102 |
| expr_205 | ExprNode | None (ram, 0x578558, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x578554 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x578558 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (unique, 0x10000108, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_210 | StmtNode | return | 0x578564 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x578564 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | call | 0x578570 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000178, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x578570 | 108 |
| expr_217 | ExprNode | (unique, 0x10000178, 8) (const, 0x84a89e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x578574 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x57857c | 110 |
| expr_221 | ExprNode | None (ram, 0x578558, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5783f0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x5783f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5783f4 | if ((unique, 0x31600, 1)) goto (ram, 0x578558, 1) |  | (ram, 0x578558, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5783f4 | (unique, 0x10000108, 1) = copy((const, 0x0, 1)) | (unique, 0x10000108, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5783f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5783f8 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5783f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x540, 8) | inferred |
| 7 | 0x5783fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5783fc | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5783fc | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5783fc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5783fc | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5783fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000260, 8), (const, 0x18, 8) | inferred |
| 13 | 0x578400 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x578400 | (unique, 0x10000218, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x578400 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 16 | 0x578400 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 17 | 0x578400 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 18 | 0x578404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x578404 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x578408 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x57840c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x578410 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x578410 | (unique, 0x3b500, 8) = phi((unique, 0x10000290, 8), (unique, 0x10000298, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000290, 8), (unique, 0x10000298, 8) | inferred |
| 24 | 0x578410 | (unique, 0x10000290, 8) = copy((unique, 0x100002a0, 8)) | (unique, 0x10000290, 8) | (unique, 0x100002a0, 8) | inferred |
| 25 | 0x578410 | (unique, 0x10000298, 8) = copy((unique, 0x100002a8, 8)) | (unique, 0x10000298, 8) | (unique, 0x100002a8, 8) | inferred |
| 26 | 0x578410 | (unique, 0x100002a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a0, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x578410 | (unique, 0x100002a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a8, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x578418 | (unique, 0x100000f9, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f9, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 29 | 0x57841c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x57841c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x578420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x578420 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 33 | 0x578420 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 34 | 0x578424 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 35 | 0x578424 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 36 | 0x578424 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001e0, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 37 | 0x578424 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001f0, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 38 | 0x578424 | (unique, 0xef00, 8) = ptradd((unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 39 | 0x578424 | (unique, 0x47f00, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001f0, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 40 | 0x578428 | (register, 0x4000, 4) = (ram, 0x3261b0, 8)((unique, 0x100002b0, 8), (unique, 0x100002b8, 12)) | (register, 0x4000, 4) | (ram, 0x3261b0, 8), (unique, 0x100002b0, 8), (unique, 0x100002b8, 12) | inferred |
| 41 | 0x578428 | (unique, 0x100002b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x578428 | (unique, 0x100002b8, 12) = cast((unique, 0x100000f9, 12)) | (unique, 0x100002b8, 12) | (unique, 0x100000f9, 12) | inferred |
| 43 | 0x57842c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 44 | 0x578430 | if ((register, 0x108, 1)) goto (ram, 0x578554, 1) |  | (ram, 0x578554, 1), (register, 0x108, 1) | inferred |
| 45 | 0x57843c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000110, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000110, 8) | inferred |
| 46 | 0x57843c | (unique, 0x10000110, 8) = copy((const, 0x84a816, 8)) | (unique, 0x10000110, 8) | (const, 0x84a816, 8) | inferred |
| 47 | 0x578440 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x578444 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x578450 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000118, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000118, 8) | inferred |
| 50 | 0x578450 | (unique, 0x10000118, 8) = copy((const, 0x84a822, 8)) | (unique, 0x10000118, 8) | (const, 0x84a822, 8) | inferred |
| 51 | 0x578454 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 52 | 0x578458 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x578464 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000120, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000120, 8) | inferred |
| 54 | 0x578464 | (unique, 0x10000120, 8) = copy((const, 0x84a82d, 8)) | (unique, 0x10000120, 8) | (const, 0x84a82d, 8) | inferred |
| 55 | 0x578468 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 56 | 0x57846c | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x578478 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000128, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000128, 8) | inferred |
| 58 | 0x578478 | (unique, 0x10000128, 8) = copy((const, 0x84a839, 8)) | (unique, 0x10000128, 8) | (const, 0x84a839, 8) | inferred |
| 59 | 0x57847c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 60 | 0x578480 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x57848c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000180, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000180, 8) | inferred |
| 62 | 0x57848c | (unique, 0x10000180, 8) = copy((const, 0x85534e, 8)) | (unique, 0x10000180, 8) | (const, 0x85534e, 8) | inferred |
| 63 | 0x578490 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 64 | 0x578494 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 65 | 0x5784a0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000130, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000130, 8) | inferred |
| 66 | 0x5784a0 | (unique, 0x10000130, 8) = copy((const, 0x84a844, 8)) | (unique, 0x10000130, 8) | (const, 0x84a844, 8) | inferred |
| 67 | 0x5784a4 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x5784a8 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x5784b4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000138, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000138, 8) | inferred |
| 70 | 0x5784b4 | (unique, 0x10000138, 8) = copy((const, 0x84a84b, 8)) | (unique, 0x10000138, 8) | (const, 0x84a84b, 8) | inferred |
| 71 | 0x5784b8 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 72 | 0x5784bc | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x5784c8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000140, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000140, 8) | inferred |
| 74 | 0x5784c8 | (unique, 0x10000140, 8) = copy((const, 0x84a853, 8)) | (unique, 0x10000140, 8) | (const, 0x84a853, 8) | inferred |
| 75 | 0x5784cc | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 76 | 0x5784d0 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x5784dc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000148, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000148, 8) | inferred |
| 78 | 0x5784dc | (unique, 0x10000148, 8) = copy((const, 0x84a85f, 8)) | (unique, 0x10000148, 8) | (const, 0x84a85f, 8) | inferred |
| 79 | 0x5784e0 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 80 | 0x5784e4 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5784f0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000150, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000150, 8) | inferred |
| 82 | 0x5784f0 | (unique, 0x10000150, 8) = copy((const, 0x84a86b, 8)) | (unique, 0x10000150, 8) | (const, 0x84a86b, 8) | inferred |
| 83 | 0x5784f4 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 84 | 0x5784f8 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x578504 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000158, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000158, 8) | inferred |
| 86 | 0x578504 | (unique, 0x10000158, 8) = copy((const, 0x84a877, 8)) | (unique, 0x10000158, 8) | (const, 0x84a877, 8) | inferred |
| 87 | 0x578508 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (register, 0x4000, 4) | inferred |
| 88 | 0x57850c | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x578518 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000160, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000160, 8) | inferred |
| 90 | 0x578518 | (unique, 0x10000160, 8) = copy((const, 0x84a881, 8)) | (unique, 0x10000160, 8) | (const, 0x84a881, 8) | inferred |
| 91 | 0x57851c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (register, 0x4000, 4) | inferred |
| 92 | 0x578520 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x57852c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000168, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000168, 8) | inferred |
| 94 | 0x57852c | (unique, 0x10000168, 8) = copy((const, 0x84a88a, 8)) | (unique, 0x10000168, 8) | (const, 0x84a88a, 8) | inferred |
| 95 | 0x578530 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (register, 0x4000, 4) | inferred |
| 96 | 0x578534 | if ((register, 0x108, 1)) goto (ram, 0x57854c, 1) |  | (ram, 0x57854c, 1), (register, 0x108, 1) | inferred |
| 97 | 0x578540 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000170, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000170, 8) | inferred |
| 98 | 0x578540 | (unique, 0x10000170, 8) = copy((const, 0x84a894, 8)) | (unique, 0x10000170, 8) | (const, 0x84a894, 8) | inferred |
| 99 | 0x578544 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (register, 0x4000, 4) | inferred |
| 100 | 0x578548 | if ((register, 0x108, 1)) goto (ram, 0x578568, 1) |  | (ram, 0x578568, 1), (register, 0x108, 1) | inferred |
| 101 | 0x57854c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x578550 | branch((ram, 0x578558, 1)) |  | (ram, 0x578558, 1) | inferred |
| 103 | 0x578554 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x578558 | (register, 0x4000, 1) = phi((unique, 0x10000108, 1), (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000108, 1), (register, 0x4000, 1), (register, 0x108, 1... | inferred |
| 105 | 0x578564 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 106 | 0x578564 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 107 | 0x578570 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000178, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000178, 8) | inferred |
| 108 | 0x578570 | (unique, 0x10000178, 8) = copy((const, 0x84a89e, 8)) | (unique, 0x10000178, 8) | (const, 0x84a89e, 8) | inferred |
| 109 | 0x578574 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (register, 0x4000, 4) | inferred |
| 110 | 0x57857c | branch((ram, 0x578558, 1)) |  | (ram, 0x578558, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5783dc\n0x5783f4"]
    BB1["Block 1\n0x5783f8\n0x578410"]
    BB2["Block 2\n0x578410\n0x578410"]
    BB3["Block 3\n0x578410\n0x578430"]
    BB4["Block 4\n0x578554\n0x578554"]
    BB5["Block 5\n0x578434\n0x578444"]
    BB6["Block 6\n0x578448\n0x578458"]
    BB7["Block 7\n0x57845c\n0x57846c"]
    BB8["Block 8\n0x578470\n0x578480"]
    BB9["Block 9\n0x578484\n0x578494"]
    BB10["Block 10\n0x578498\n0x5784a8"]
    BB11["Block 11\n0x5784ac\n0x5784bc"]
    BB12["Block 12\n0x5784c0\n0x5784d0"]
    BB13["Block 13\n0x5784d4\n0x5784e4"]
    BB14["Block 14\n0x5784e8\n0x5784f8"]
    BB15["Block 15\n0x5784fc\n0x57850c"]
    BB16["Block 16\n0x578510\n0x578520"]
    BB17["Block 17\n0x578524\n0x578534"]
    BB18["Block 18\n0x578538\n0x578548"]
    BB19["Block 19\n0x578568\n0x57857c"]
    BB20["Block 20\n0x57854c\n0x578550"]
    BB21["Block 21\n0x578558\n0x578564"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5783dc | 0x5783f4 | 0 | 2 |
| 1 | 0x5783f8 | 0x578410 | 1 | 2 |
| 2 | 0x578410 | 0x578410 | 1 | 1 |
| 3 | 0x578410 | 0x578430 | 2 | 2 |
| 4 | 0x578554 | 0x578554 | 1 | 1 |
| 5 | 0x578434 | 0x578444 | 1 | 2 |
| 6 | 0x578448 | 0x578458 | 1 | 2 |
| 7 | 0x57845c | 0x57846c | 1 | 2 |
| 8 | 0x578470 | 0x578480 | 1 | 2 |
| 9 | 0x578484 | 0x578494 | 1 | 2 |
| 10 | 0x578498 | 0x5784a8 | 1 | 2 |
| 11 | 0x5784ac | 0x5784bc | 1 | 2 |
| 12 | 0x5784c0 | 0x5784d0 | 1 | 2 |
| 13 | 0x5784d4 | 0x5784e4 | 1 | 2 |
| 14 | 0x5784e8 | 0x5784f8 | 1 | 2 |
| 15 | 0x5784fc | 0x57850c | 1 | 2 |
| 16 | 0x578510 | 0x578520 | 1 | 2 |
| 17 | 0x578524 | 0x578534 | 1 | 2 |
| 18 | 0x578538 | 0x578548 | 1 | 2 |
| 19 | 0x578568 | 0x57857c | 1 | 1 |
| 20 | 0x57854c | 0x578550 | 14 | 1 |
| 21 | 0x578558 | 0x578564 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5783dc\n0x5783f7"]
    BB1["Block 1\n0x5783f8\n0x578433"]
    BB2["Block 2\n0x578434\n0x578447"]
    BB3["Block 3\n0x578448\n0x57845b"]
    BB4["Block 4\n0x57845c\n0x57846f"]
    BB5["Block 5\n0x578470\n0x578483"]
    BB6["Block 6\n0x578484\n0x578497"]
    BB7["Block 7\n0x578498\n0x5784ab"]
    BB8["Block 8\n0x5784ac\n0x5784bf"]
    BB9["Block 9\n0x5784c0\n0x5784d3"]
    BB10["Block 10\n0x5784d4\n0x5784e7"]
    BB11["Block 11\n0x5784e8\n0x5784fb"]
    BB12["Block 12\n0x5784fc\n0x57850f"]
    BB13["Block 13\n0x578510\n0x578523"]
    BB14["Block 14\n0x578524\n0x578537"]
    BB15["Block 15\n0x578538\n0x57854b"]
    BB16["Block 16\n0x57854c\n0x578553"]
    BB17["Block 17\n0x578554\n0x578557"]
    BB18["Block 18\n0x578558\n0x578567"]
    BB19["Block 19\n0x578568\n0x57857f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5783dc | 0x5783f7 | 7 |
| 1 | 0x5783f8 | 0x578433 | 15 |
| 2 | 0x578434 | 0x578447 | 5 |
| 3 | 0x578448 | 0x57845b | 5 |
| 4 | 0x57845c | 0x57846f | 5 |
| 5 | 0x578470 | 0x578483 | 5 |
| 6 | 0x578484 | 0x578497 | 5 |
| 7 | 0x578498 | 0x5784ab | 5 |
| 8 | 0x5784ac | 0x5784bf | 5 |
| 9 | 0x5784c0 | 0x5784d3 | 5 |
| 10 | 0x5784d4 | 0x5784e7 | 5 |
| 11 | 0x5784e8 | 0x5784fb | 5 |
| 12 | 0x5784fc | 0x57850f | 5 |
| 13 | 0x578510 | 0x578523 | 5 |
| 14 | 0x578524 | 0x578537 | 5 |
| 15 | 0x578538 | 0x57854b | 5 |
| 16 | 0x57854c | 0x578553 | 2 |
| 17 | 0x578554 | 0x578557 | 1 |
| 18 | 0x578558 | 0x578567 | 4 |
| 19 | 0x578568 | 0x57857f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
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
| 5 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3261b0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d8e0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsCJDressedInForGangSpeech["IsCJDressedInForGangSpeech"]
    GetCurrentCJMood_caller["GetCurrentCJMood"]
    GetCurrentCJMood_caller --> IsCJDressedInForGangSpeech
    FindPlayerPed_callee["FindPlayerPed"]
    IsCJDressedInForGangSpeech -->|"call"| FindPlayerPed_callee
    FindCityClosestToPoint_callee["FindCityClosestToPoint"]
    IsCJDressedInForGangSpeech -->|"call"| FindCityClosestToPoint_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    IsCJDressedInForGangSpeech -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentCJMood` | `CAEPedSpeechAudioEntity` | `0x5780d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5783f0` | No | Yes | FindPlayerPed |
| `FindCityClosestToPoint` | `CGameLogic` | `0x3261b0` | `0x578428` | No | Yes | FindCityClosestToPoint |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x57843c` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578450` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578464` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578478` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x57848c` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5784a0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5784b4` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5784c8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5784dc` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5784f0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578504` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578518` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x57852c` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578540` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578570` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876868` | — | — | INDIRECTION | No | Yes |
| `0x8c7ea8` | — | — | DATA | No | Yes |
| `0x578214` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
