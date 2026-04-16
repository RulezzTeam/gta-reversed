# Function: `SetModelIndex`

> **Qualified Name:** `CCutsceneObject::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650c18` |
| **Signature** | `void SetModelIndex(CCutsceneObject * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneObject` |
| **Class** | `CCutsceneObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x650c18` .. `0x650daf` |

## Function Metadata

**Comment:**

CutsceneObject.cpp:132
DWARF DIE: bf1436
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModelIndex(CCutsceneObject * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650c18
 * Qualified namespace: CCutsceneObject
 * Class / struct (namespace): CCutsceneObject
 * Signature: void SetModelIndex(CCutsceneObject * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndex @ 0x331070 | CEntity
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: CCutsceneObject * | CCutsceneObject
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: CBaseModelInfo * * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneObject.cpp:132
   DWARF DIE: bf1436
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModelIndex(CCutsceneObject * this, uint32 index) */

void __thiscall CCutsceneObject::SetModelIndex(CCutsceneObject *this,uint32 index)

{
  uint32 uVar1;
  RpClump *pRVar2;
  byte *pbVar3;
  long lVar4;
  CBaseModelInfo **ppCVar5;
  
  CEntity::SetModelIndex((CEntity *)this,index);
  pRVar2 = (RpClump *)(this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject;
  if ((pRVar2->object).type == '\x02') {
    RpAnimBlendClumpInit(pRVar2);
    lVar4 = (long)ClumpOffset;
    *(CVector **)
     (*(long *)(&((this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject)->type + lVar4) +
     0x18) = &(this->super_CObject).super_CPhysical.m_vecMoveSpeed;
    pbVar3 = *(byte **)(*(long *)(&((this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject)
                                   ->type + lVar4) + 0x20);
                    /* Begin: inline void SetExtract3dVelocity(CAnimBlendClumpData * this, bool
                       extract) */
    *pbVar3 = *pbVar3 | 0x10;
    pRVar2 = (RpClump *)(this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject;
                    /* Begin: inline void FixCutsceneVehiclePipe(int32 index, RpClump * pClump) */
    if (FixCutsceneVehiclePipe(int,RpClump*)::bWantedCsVehiclesHashTabInitialized != '\x01') {
      FixCutsceneVehiclePipe(int,RpClump*)::bWantedCsVehiclesHashTabInitialized = '\x01';
      FixCutsceneVehiclePipe(int,RpClump*)::WantedCsVehiclesHashTab =
           CKeyGen::GetUppercaseKey("cscopcarla92");
      DAT_00d45b0c = CKeyGen::GetUppercaseKey("cscopcarsf");
      DAT_00d45b10 = CKeyGen::GetUppercaseKey("csbravura");
      DAT_00d45b14 = CKeyGen::GetUppercaseKey("CsFireLa");
      DAT_00d45b18 = CKeyGen::GetUppercaseKey("csmothership");
      DAT_00d45b1c = CKeyGen::GetUppercaseKey("CsVoodoo");
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    ppCVar5 = CModelInfo::ms_modelInfoPtrs + (int)index;
    uVar1 = (*ppCVar5)->m_hashKey;
    if ((((uVar1 == FixCutsceneVehiclePipe(int,RpClump*)::WantedCsVehiclesHashTab) ||
         (uVar1 == DAT_00d45b0c)) || (uVar1 == DAT_00d45b10)) ||
       (((uVar1 == DAT_00d45b14 || (uVar1 == DAT_00d45b18)) || (uVar1 == DAT_00d45b1c)))) {
      RpClumpForAllAtomics(pRVar2,ForceVehiclePipeOnAtomicCB,(void *)0x0);
    }
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    ppCVar5 = CModelInfo::ms_modelInfoPtrs + (int)index;
  }
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
  (*ppCVar5)->m_alpha = 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650c30` | **CALL** | `` | `(ram, 0x331070, 8), (unique, 0x10000212, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x650c30` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x650c30` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x650c30` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x650c34` | **LOAD** | `(unique, 0x1000021a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x650c34` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x650c34` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x650c34` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x650c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x650c34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 16 | `0x650c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 17 | `0x650c38` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x650c38` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x650c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 20 | `0x650c40` | **CBRANCH** | `` | `(ram, 0x650ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x650c44` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x650c44` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x650c44` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x650c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x650c4c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x650c4c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x650c4c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x650c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x650c54` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x650c54` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x650c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x650c58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x650c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 40 | `0x650c5c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x650c5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x650c5c` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 43 | `0x650c60` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x650c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 45 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x650c60` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x650c60` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x650c60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 54 | `0x650c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x650c64` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x650c64` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x650c64` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x650c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x650c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 60 | `0x650c68` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x650c68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x650c68` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 63 | `0x650c6c` | **INT_ADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 64 | `0x650c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x650c6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 66 | `0x650c70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 67 | `0x650c74` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 68 | `0x650c78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 69 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x650c78` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x650c78` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x650c84` | **LOAD** | `(unique, 0x10000246, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x650c84` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x650c84` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x650c84` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x650c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x650c84` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 83 | `0x650c88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b04, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 84 | `0x650c8c` | **CBRANCH** | `` | `(ram, 0x650cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x650ca8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000222, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x650ca8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x650ca8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x650ca8` | **CAST** | `(unique, 0x10000222, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 89 | `0x650cac` | **BRANCH** | `` | `(ram, 0x650d94, 1)` | Unconditional jump to target address |
| 90 | `0x650cbc` | **COPY** | `(ram, 0xd45b04, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x650cc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 92 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x650cc0` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x650cc0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x650cc0` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x857524, 8)` | Direct copy/assignment of a value |
| 101 | `0x650cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 102 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(register, 0x4000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x650cd8` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x650cd8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x650cd8` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x857531, 8)` | Direct copy/assignment of a value |
| 111 | `0x650ce8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 112 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(register, 0x4000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x650ce8` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x650ce8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x650ce8` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x85753c, 8)` | Direct copy/assignment of a value |
| 121 | `0x650cf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000092, 8)` | Direct function call |
| 122 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(register, 0x4000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x650cf8` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x650cf8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x650cf8` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x857546, 8)` | Direct copy/assignment of a value |
| 131 | `0x650d08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 132 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(register, 0x4000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x650d08` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x650d08` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x650d08` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x85754f, 8)` | Direct copy/assignment of a value |
| 141 | `0x650d18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 142 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(register, 0x4000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x650d18` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x650d18` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x650d18` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x85755c, 8)` | Direct copy/assignment of a value |
| 151 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (ram, 0xd45b04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (ram, 0xd45b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (ram, 0xd45b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (ram, 0xd45b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (ram, 0xd45b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xd45b1c, 4)` | `(register, 0x4000, 4), (ram, 0xd45b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x650d20` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x650d34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000024e, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x650d34` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x650d34` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x650d34` | **CAST** | `(unique, 0x1000024e, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 163 | `0x650d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 164 | `0x650d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x650d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x650d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xd45b08, 4)` | Integer equality comparison (==) |
| 167 | `0x650d44` | **CBRANCH** | `` | `(ram, 0x650d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x650d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xd45b0c, 4)` | Integer equality comparison (==) |
| 169 | `0x650d50` | **CBRANCH** | `` | `(ram, 0x650d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x650d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xd45b10, 4)` | Integer equality comparison (==) |
| 171 | `0x650d5c` | **CBRANCH** | `` | `(ram, 0x650d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x650d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xd45b14, 4)` | Integer equality comparison (==) |
| 173 | `0x650d68` | **CBRANCH** | `` | `(ram, 0x650d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x650d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xd45b18, 4)` | Integer equality comparison (==) |
| 175 | `0x650d74` | **CBRANCH** | `` | `(ram, 0x650d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x650d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xd45b1c, 4)` | Integer equality comparison (==) |
| 177 | `0x650d7c` | **CBRANCH** | `` | `(ram, 0x650d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x650d90` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4098, 8), (unique, 0x10000072, 8), (...` | Direct function call |
| 179 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x650d90` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x650d90` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x650d90` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x6511bc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x650d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 189 | `0x650d94` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (ram, 0xd45b04, 1), (ram, 0xd45b04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (ram, 0xd45b08, 4), (ram, 0xd45b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (ram, 0xd45b10, 4), (ram, 0xd45b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (ram, 0xd45b14, 4), (ram, 0xd45b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (ram, 0xd45b18, 4), (ram, 0xd45b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x650d94` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x650d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 199 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x650d9c` | **INDIRECT** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x650d9c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x650d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x650dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x650dac` | **COPY** | `(ram, 0xd45b04, 1)` | `(ram, 0xd45b04, 1)` | Direct copy/assignment of a value |
| 210 | `0x650dac` | **COPY** | `(ram, 0xd45b08, 4)` | `(ram, 0xd45b08, 4)` | Direct copy/assignment of a value |
| 211 | `0x650dac` | **COPY** | `(ram, 0xd45b0c, 4)` | `(ram, 0xd45b0c, 4)` | Direct copy/assignment of a value |
| 212 | `0x650dac` | **COPY** | `(ram, 0xd45b10, 4)` | `(ram, 0xd45b10, 4)` | Direct copy/assignment of a value |
| 213 | `0x650dac` | **COPY** | `(ram, 0xd45b14, 4)` | `(ram, 0xd45b14, 4)` | Direct copy/assignment of a value |
| 214 | `0x650dac` | **COPY** | `(ram, 0xd45b18, 4)` | `(ram, 0xd45b18, 4)` | Direct copy/assignment of a value |
| 215 | `0x650dac` | **COPY** | `(ram, 0xd45b1c, 4)` | `(ram, 0xd45b1c, 4)` | Direct copy/assignment of a value |
| 216 | `0x650dac` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 895 | 938 | 43 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 44 | 939 | 895 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 227 | 945 | 718 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 141 | 209 | 68 |
| lVar4 | (register, 0x4048, 8) | ? | — | 59 | 907 | 848 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 75 | 83 | 8 |
| ppCVar5 | (unique, 0x22800, 8) | ? | — | 139 | 911 | 772 |
| ppCVar5 | (unique, 0x22800, 8) | ? | — | 664 | 910 | 246 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 229 | 664 | 435 |
| index | (register, 0x4008, 4) | ? | — | 25 | 946 | 921 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneObject * | 1 |
| index | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar5 | (register, 0x40a0, 8) | 0x650d94 | LOAD@0x650d94 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 447 | Edges: 446

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650c18 | — |
| block_1 | BlockNode | B1 | 0x650ca0 | — |
| block_2 | BlockNode | B2 | 0x650c44 | — |
| block_3 | BlockNode | B3 | 0x650cb0 | — |
| block_4 | BlockNode | B4 | 0x650d20 | — |
| block_5 | BlockNode | B5 | 0x650d48 | — |
| block_6 | BlockNode | B6 | 0x650d54 | — |
| block_7 | BlockNode | B7 | 0x650d60 | — |
| block_8 | BlockNode | B8 | 0x650d6c | — |
| block_9 | BlockNode | B9 | 0x650d78 | — |
| block_10 | BlockNode | B10 | 0x650d80 | — |
| block_11 | BlockNode | B11 | 0x650d94 | — |
| stmt_0 | StmtNode | call | 0x650c30 | 0 |
| expr_1 | ExprNode | None (ram, 0x331070, 8), (unique, 0x10000212, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x650c30 | 1 |
| expr_3 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x650c30 | 2 |
| expr_5 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x650c30 | 3 |
| expr_7 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x650c30 | 4 |
| expr_9 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x650c30 | 5 |
| expr_11 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x650c30 | 6 |
| expr_13 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x650c30 | 7 |
| expr_15 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x650c30 | 8 |
| expr_17 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x650c30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x650c34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000021a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x650c34 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x650c34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x650c34 | 13 |
| expr_27 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x650c34 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x650c34 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_32 | StmtNode | load | 0x650c38 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x650c38 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x650c38 | 18 |
| expr_37 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x650c3c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x650c40 | 20 |
| expr_41 | ExprNode | None (ram, 0x650ca0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x650c44 | 21 |
| expr_43 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x650c44 | 22 |
| expr_45 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x650c44 | 23 |
| expr_47 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x650c44 | 24 |
| expr_49 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x650c44 | 25 |
| expr_51 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x650c44 | 26 |
| expr_53 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x650c44 | 27 |
| expr_55 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x650c44 | 28 |
| expr_57 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x650c44 | 29 |
| expr_59 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2c, 4) | — | — |
| stmt_60 | StmtNode | load | 0x650c4c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x650c4c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650c4c | 32 |
| expr_65 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x650c4c | 33 |
| expr_67 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x650c4c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x650c54 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x650c54 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x650c54 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x650c58 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (ram, 0xca962c, 4) | — | — |
| stmt_78 | StmtNode | load | 0x650c5c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x650c5c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x650c5c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x650c5c | 42 |
| expr_85 | ExprNode | (unique, 0x10000226, 8) (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x650c60 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x650c60 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x650c60 | 45 |
| expr_91 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x650c60 | 46 |
| expr_93 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x650c60 | 47 |
| expr_95 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x650c60 | 48 |
| expr_97 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x42, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x650c60 | 49 |
| expr_99 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x42, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x650c60 | 50 |
| expr_101 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x42, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x650c60 | 51 |
| expr_103 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x42, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x650c60 | 52 |
| expr_105 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x650c60 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_108 | StmtNode | load | 0x650c64 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650c64 | 55 |
| expr_111 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x650c64 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x650c64 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x650c64 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | load | 0x650c68 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x650c68 | 60 |
| expr_121 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x650c68 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x650c68 | 62 |
| expr_125 | ExprNode | (unique, 0x10000236, 8) (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x650c6c | 63 |
| expr_127 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | load | 0x650c6c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x650c6c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_132 | StmtNode | load | 0x650c70 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x650c74 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_136 | StmtNode | store | 0x650c78 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x59b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x650c78 | 69 |
| expr_139 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x650c78 | 70 |
| expr_141 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x650c78 | 71 |
| expr_143 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x650c78 | 72 |
| expr_145 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x53, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x650c78 | 73 |
| expr_147 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x650c78 | 74 |
| expr_149 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x53, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x650c78 | 75 |
| expr_151 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x650c78 | 76 |
| expr_153 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | load | 0x650c84 | 77 |
| expr_155 | ExprNode | (unique, 0x10000246, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x650c84 | 78 |
| expr_157 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x650c84 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x650c84 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x650c84 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x650c84 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 8) (unique, 0x10000246, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x650c88 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0xd45b04, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x650c8c | 84 |
| expr_169 | ExprNode | None (ram, 0x650cb0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x650ca8 | 85 |
| expr_171 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000222, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x650ca8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x650ca8 | 87 |
| expr_175 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | assignment | 0x650ca8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000222, 4) (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x650cac | 89 |
| expr_179 | ExprNode | None (ram, 0x650d94, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x650cbc | 90 |
| expr_181 | ExprNode | (ram, 0xd45b04, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x650cc0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x650cc0 | 92 |
| expr_185 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x10a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x650cc0 | 93 |
| expr_187 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x10a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x650cc0 | 94 |
| expr_189 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x10a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x650cc0 | 95 |
| expr_191 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x10a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x650cc0 | 96 |
| expr_193 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x10a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x650cc0 | 97 |
| expr_195 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x10a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x650cc0 | 98 |
| expr_197 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x10a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x650cc0 | 99 |
| expr_199 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x10a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x650cc0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000007a, 8) (const, 0x857524, 8) | — | — |
| stmt_202 | StmtNode | call | 0x650cd8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x650cd8 | 102 |
| expr_205 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x11e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x650cd8 | 103 |
| expr_207 | ExprNode | (ram, 0xd45b08, 4) (register, 0x4000, 4), (const, 0x11e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x650cd8 | 104 |
| expr_209 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x11e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x650cd8 | 105 |
| expr_211 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x11e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x650cd8 | 106 |
| expr_213 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x11e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x650cd8 | 107 |
| expr_215 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x11e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x650cd8 | 108 |
| expr_217 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x11e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x650cd8 | 109 |
| expr_219 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x11e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x650cd8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000082, 8) (const, 0x857531, 8) | — | — |
| stmt_222 | StmtNode | call | 0x650ce8 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x650ce8 | 112 |
| expr_225 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x12a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x650ce8 | 113 |
| expr_227 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x12a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x650ce8 | 114 |
| expr_229 | ExprNode | (ram, 0xd45b0c, 4) (register, 0x4000, 4), (const, 0x12a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x650ce8 | 115 |
| expr_231 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x12a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x650ce8 | 116 |
| expr_233 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x12a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x650ce8 | 117 |
| expr_235 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x12a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x650ce8 | 118 |
| expr_237 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x12a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x650ce8 | 119 |
| expr_239 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x12a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x650ce8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000008a, 8) (const, 0x85753c, 8) | — | — |
| stmt_242 | StmtNode | call | 0x650cf8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000092, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x650cf8 | 122 |
| expr_245 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x136, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x650cf8 | 123 |
| expr_247 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x136, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x650cf8 | 124 |
| expr_249 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x136, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x650cf8 | 125 |
| expr_251 | ExprNode | (ram, 0xd45b10, 4) (register, 0x4000, 4), (const, 0x136, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x650cf8 | 126 |
| expr_253 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x136, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x650cf8 | 127 |
| expr_255 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x136, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x650cf8 | 128 |
| expr_257 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x136, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x650cf8 | 129 |
| expr_259 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x136, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x650cf8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000092, 8) (const, 0x857546, 8) | — | — |
| stmt_262 | StmtNode | call | 0x650d08 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x650d08 | 132 |
| expr_265 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x142, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x650d08 | 133 |
| expr_267 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x142, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x650d08 | 134 |
| expr_269 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x142, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x650d08 | 135 |
| expr_271 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x142, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x650d08 | 136 |
| expr_273 | ExprNode | (ram, 0xd45b14, 4) (register, 0x4000, 4), (const, 0x142, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x650d08 | 137 |
| expr_275 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0x142, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x650d08 | 138 |
| expr_277 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x142, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x650d08 | 139 |
| expr_279 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x142, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x650d08 | 140 |
| expr_281 | ExprNode | (unique, 0x1000009a, 8) (const, 0x85754f, 8) | — | — |
| stmt_282 | StmtNode | call | 0x650d18 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x650d18 | 142 |
| expr_285 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0x14e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x650d18 | 143 |
| expr_287 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0x14e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x650d18 | 144 |
| expr_289 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0x14e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x650d18 | 145 |
| expr_291 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0x14e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x650d18 | 146 |
| expr_293 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0x14e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x650d18 | 147 |
| expr_295 | ExprNode | (ram, 0xd45b18, 4) (register, 0x4000, 4), (const, 0x14e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x650d18 | 148 |
| expr_297 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0x14e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x650d18 | 149 |
| expr_299 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x14e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x650d18 | 150 |
| expr_301 | ExprNode | (unique, 0x100000a2, 8) (const, 0x85755c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x650d20 | 151 |
| expr_303 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (ram, 0xd45b04, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x650d20 | 152 |
| expr_305 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (ram, 0xd45b08, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x650d20 | 153 |
| expr_307 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x650d20 | 154 |
| expr_309 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (ram, 0xd45b10, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x650d20 | 155 |
| expr_311 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (ram, 0xd45b14, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x650d20 | 156 |
| expr_313 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (ram, 0xd45b18, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x650d20 | 157 |
| expr_315 | ExprNode | (ram, 0xd45b1c, 4) (register, 0x4000, 4), (ram, 0xd45b1c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x650d20 | 158 |
| expr_317 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x650d34 | 159 |
| expr_319 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000024e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x650d34 | 160 |
| expr_321 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x650d34 | 161 |
| expr_323 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | assignment | 0x650d34 | 162 |
| expr_325 | ExprNode | (unique, 0x1000024e, 4) (register, 0x4008, 4) | — | — |
| stmt_326 | StmtNode | load | 0x650d38 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_328 | StmtNode | load | 0x650d3c | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x650d3c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x650d40 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xd45b08, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x650d44 | 167 |
| expr_335 | ExprNode | None (ram, 0x650d80, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x650d4c | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xd45b0c, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x650d50 | 169 |
| expr_339 | ExprNode | None (ram, 0x650d80, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x650d58 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xd45b10, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x650d5c | 171 |
| expr_343 | ExprNode | None (ram, 0x650d80, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x650d64 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xd45b14, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x650d68 | 173 |
| expr_347 | ExprNode | None (ram, 0x650d80, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x650d70 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xd45b18, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x650d74 | 175 |
| expr_351 | ExprNode | None (ram, 0x650d80, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x650d78 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xd45b1c, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x650d7c | 177 |
| expr_355 | ExprNode | None (ram, 0x650d94, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x650d90 | 178 |
| expr_357 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4098, 8), (unique, 0x10000072, 8), (con... | — | — |
| stmt_358 | StmtNode | assignment | 0x650d90 | 179 |
| expr_359 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0xe3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x650d90 | 180 |
| expr_361 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0xe3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x650d90 | 181 |
| expr_363 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0xe3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x650d90 | 182 |
| expr_365 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0xe3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x650d90 | 183 |
| expr_367 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0xe3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x650d90 | 184 |
| expr_369 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0xe3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x650d90 | 185 |
| expr_371 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0xe3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x650d90 | 186 |
| expr_373 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xe3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x650d90 | 187 |
| expr_375 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x6511bc, 8) | — | — |
| stmt_376 | StmtNode | load | 0x650d94 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x650d94 | 189 |
| expr_379 | ExprNode | (register, 0x40a0, 8) (unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x... | — | — |
| stmt_380 | StmtNode | assignment | 0x650d94 | 190 |
| expr_381 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (ram, 0xd45b04, 1), (ram, 0xd45b04, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x650d94 | 191 |
| expr_383 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (ram, 0xd45b08, 4), (ram, 0xd45b08, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x650d94 | 192 |
| expr_385 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x650d94 | 193 |
| expr_387 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (ram, 0xd45b10, 4), (ram, 0xd45b10, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x650d94 | 194 |
| expr_389 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (ram, 0xd45b14, 4), (ram, 0xd45b14, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x650d94 | 195 |
| expr_391 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (ram, 0xd45b18, 4), (ram, 0xd45b18, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x650d94 | 196 |
| expr_393 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x650d94 | 197 |
| expr_395 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_396 | StmtNode | store | 0x650d9c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x650d9c | 199 |
| expr_399 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1), (const, 0xeb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x650d9c | 200 |
| expr_401 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4), (const, 0xeb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x650d9c | 201 |
| expr_403 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4), (const, 0xeb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x650d9c | 202 |
| expr_405 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4), (const, 0xeb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x650d9c | 203 |
| expr_407 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4), (const, 0xeb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x650d9c | 204 |
| expr_409 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4), (const, 0xeb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x650d9c | 205 |
| expr_411 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4), (const, 0xeb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x650d9c | 206 |
| expr_413 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xeb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x650d9c | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x26, 8) | — | — |
| stmt_416 | StmtNode | return | 0x650dac | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x650dac | 209 |
| expr_419 | ExprNode | (ram, 0xd45b04, 1) (ram, 0xd45b04, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x650dac | 210 |
| expr_421 | ExprNode | (ram, 0xd45b08, 4) (ram, 0xd45b08, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x650dac | 211 |
| expr_423 | ExprNode | (ram, 0xd45b0c, 4) (ram, 0xd45b0c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x650dac | 212 |
| expr_425 | ExprNode | (ram, 0xd45b10, 4) (ram, 0xd45b10, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x650dac | 213 |
| expr_427 | ExprNode | (ram, 0xd45b14, 4) (ram, 0xd45b14, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x650dac | 214 |
| expr_429 | ExprNode | (ram, 0xd45b18, 4) (ram, 0xd45b18, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x650dac | 215 |
| expr_431 | ExprNode | (ram, 0xd45b1c, 4) (ram, 0xd45b1c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x650dac | 216 |
| expr_433 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650c30 | (ram, 0x331070, 8)((unique, 0x10000212, 8), (register, 0x4008, 4)) |  | (ram, 0x331070, 8), (unique, 0x10000212, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x650c30 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x19, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x19, 4) | inferred |
| 2 | 0x650c30 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x19, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x19, 4) | inferred |
| 3 | 0x650c30 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x19, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x650c30 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x19, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x19, 4) | inferred |
| 5 | 0x650c30 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x19, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x19, 4) | inferred |
| 6 | 0x650c30 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x19, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x19, 4) | inferred |
| 7 | 0x650c30 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x19, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x19, 4) | inferred |
| 8 | 0x650c30 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x19, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x19, 4) | inferred |
| 9 | 0x650c30 | (unique, 0x10000212, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x650c34 | (unique, 0x1000021a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x650c34 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x650c34 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 13 | 0x650c34 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 14 | 0x650c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x20, 8) | inferred |
| 15 | 0x650c34 | (register, 0x4000, 8) = cast((unique, 0x1000021a, 8)) | (register, 0x4000, 8) | (unique, 0x1000021a, 8) | inferred |
| 16 | 0x650c38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 17 | 0x650c38 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x650c38 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 19 | 0x650c3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 20 | 0x650c40 | if ((register, 0x108, 1)) goto (ram, 0x650ca0, 1) |  | (ram, 0x650ca0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x650c44 | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x650c44 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x2c, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x2c, 4) | inferred |
| 23 | 0x650c44 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x2c, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x2c, 4) | inferred |
| 24 | 0x650c44 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x2c, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x2c, 4) | inferred |
| 25 | 0x650c44 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x2c, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x2c, 4) | inferred |
| 26 | 0x650c44 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x2c, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x2c, 4) | inferred |
| 27 | 0x650c44 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x2c, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x2c, 4) | inferred |
| 28 | 0x650c44 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x2c, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x2c, 4) | inferred |
| 29 | 0x650c44 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2c, 4) | inferred |
| 30 | 0x650c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x650c4c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x650c4c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 33 | 0x650c4c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x650c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x20, 8) | inferred |
| 35 | 0x650c54 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x650c54 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 37 | 0x650c54 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x68, 8) | inferred |
| 38 | 0x650c58 | (register, 0x4048, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4048, 8) | (ram, 0xca962c, 4) | inferred |
| 39 | 0x650c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 40 | 0x650c5c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x650c5c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 42 | 0x650c5c | (unique, 0x10000226, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000226, 8) | (unique, 0xe300, 8) | inferred |
| 43 | 0x650c60 | (unique, 0x1000022e, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000022e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 44 | 0x650c60 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 45 | 0x650c60 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x42, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x42, 4) | inferred |
| 46 | 0x650c60 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x42, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x42, 4) | inferred |
| 47 | 0x650c60 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x42, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x42, 4) | inferred |
| 48 | 0x650c60 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x42, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x42, 4) | inferred |
| 49 | 0x650c60 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x42, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x42, 4) | inferred |
| 50 | 0x650c60 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x42, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x42, 4) | inferred |
| 51 | 0x650c60 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x42, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x42, 4) | inferred |
| 52 | 0x650c60 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x42, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x42, 4) | inferred |
| 53 | 0x650c60 | (unique, 0xc200, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8) | inferred |
| 54 | 0x650c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x650c64 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x650c64 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 57 | 0x650c64 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 58 | 0x650c64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0x20, 8) | inferred |
| 59 | 0x650c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 60 | 0x650c68 | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x650c68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 62 | 0x650c68 | (unique, 0x10000236, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000236, 8) | (unique, 0xe300, 8) | inferred |
| 63 | 0x650c6c | (unique, 0x1000023e, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000023e, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 64 | 0x650c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x650c6c | (unique, 0xc200, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8) | inferred |
| 66 | 0x650c70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 67 | 0x650c74 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 68 | 0x650c78 | *((register, 0x4040, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x59b00, 1) | exact |
| 69 | 0x650c78 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x53, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x53, 4) | inferred |
| 70 | 0x650c78 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x53, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x53, 4) | inferred |
| 71 | 0x650c78 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x53, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x53, 4) | inferred |
| 72 | 0x650c78 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x53, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x53, 4) | inferred |
| 73 | 0x650c78 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x53, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x53, 4) | inferred |
| 74 | 0x650c78 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x53, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x53, 4) | inferred |
| 75 | 0x650c78 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x53, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x53, 4) | inferred |
| 76 | 0x650c78 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x53, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x53, 4) | inferred |
| 77 | 0x650c84 | (unique, 0x10000246, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000246, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x650c84 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x650c84 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 80 | 0x650c84 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x650c84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x20, 8) | inferred |
| 82 | 0x650c84 | (register, 0x4098, 8) = cast((unique, 0x10000246, 8)) | (register, 0x4098, 8) | (unique, 0x10000246, 8) | inferred |
| 83 | 0x650c88 | (register, 0x108, 1) = int_notequal((ram, 0xd45b04, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd45b04, 1), (const, 0x1, 1) | inferred |
| 84 | 0x650c8c | if ((register, 0x108, 1)) goto (ram, 0x650cb0, 1) |  | (ram, 0x650cb0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x650ca8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000222, 4)) | (unique, 0xb700, 8) | (unique, 0x10000222, 4) | inferred |
| 86 | 0x650ca8 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 87 | 0x650ca8 | (unique, 0x22800, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 88 | 0x650ca8 | (unique, 0x10000222, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000222, 4) | (register, 0x4008, 4) | inferred |
| 89 | 0x650cac | branch((ram, 0x650d94, 1)) |  | (ram, 0x650d94, 1) | inferred |
| 90 | 0x650cbc | (ram, 0xd45b04, 1) = copy((const, 0x1, 1)) | (ram, 0xd45b04, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x650cc0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000007a, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000007a, 8) | inferred |
| 92 | 0x650cc0 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x10a, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x10a, 4) | inferred |
| 93 | 0x650cc0 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x10a, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x10a, 4) | inferred |
| 94 | 0x650cc0 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x10a, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x10a, 4) | inferred |
| 95 | 0x650cc0 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x10a, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x10a, 4) | inferred |
| 96 | 0x650cc0 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x10a, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x10a, 4) | inferred |
| 97 | 0x650cc0 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x10a, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x10a, 4) | inferred |
| 98 | 0x650cc0 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x10a, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x10a, 4) | inferred |
| 99 | 0x650cc0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x10a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x10a, 4) | inferred |
| 100 | 0x650cc0 | (unique, 0x1000007a, 8) = copy((const, 0x857524, 8)) | (unique, 0x1000007a, 8) | (const, 0x857524, 8) | inferred |
| 101 | 0x650cd8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000082, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000082, 8) | inferred |
| 102 | 0x650cd8 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x11e, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x11e, 4) | inferred |
| 103 | 0x650cd8 | (ram, 0xd45b08, 4) = indirect((register, 0x4000, 4), (const, 0x11e, 4)) | (ram, 0xd45b08, 4) | (register, 0x4000, 4), (const, 0x11e, 4) | inferred |
| 104 | 0x650cd8 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x11e, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x11e, 4) | inferred |
| 105 | 0x650cd8 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x11e, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x11e, 4) | inferred |
| 106 | 0x650cd8 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x11e, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x11e, 4) | inferred |
| 107 | 0x650cd8 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x11e, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x11e, 4) | inferred |
| 108 | 0x650cd8 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x11e, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x11e, 4) | inferred |
| 109 | 0x650cd8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x11e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x11e, 4) | inferred |
| 110 | 0x650cd8 | (unique, 0x10000082, 8) = copy((const, 0x857531, 8)) | (unique, 0x10000082, 8) | (const, 0x857531, 8) | inferred |
| 111 | 0x650ce8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000008a, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000008a, 8) | inferred |
| 112 | 0x650ce8 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x12a, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x12a, 4) | inferred |
| 113 | 0x650ce8 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x12a, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x12a, 4) | inferred |
| 114 | 0x650ce8 | (ram, 0xd45b0c, 4) = indirect((register, 0x4000, 4), (const, 0x12a, 4)) | (ram, 0xd45b0c, 4) | (register, 0x4000, 4), (const, 0x12a, 4) | inferred |
| 115 | 0x650ce8 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x12a, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x12a, 4) | inferred |
| 116 | 0x650ce8 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x12a, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x12a, 4) | inferred |
| 117 | 0x650ce8 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x12a, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x12a, 4) | inferred |
| 118 | 0x650ce8 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x12a, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x12a, 4) | inferred |
| 119 | 0x650ce8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x12a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x12a, 4) | inferred |
| 120 | 0x650ce8 | (unique, 0x1000008a, 8) = copy((const, 0x85753c, 8)) | (unique, 0x1000008a, 8) | (const, 0x85753c, 8) | inferred |
| 121 | 0x650cf8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000092, 8) | inferred |
| 122 | 0x650cf8 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x136, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x136, 4) | inferred |
| 123 | 0x650cf8 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x136, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x136, 4) | inferred |
| 124 | 0x650cf8 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x136, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x136, 4) | inferred |
| 125 | 0x650cf8 | (ram, 0xd45b10, 4) = indirect((register, 0x4000, 4), (const, 0x136, 4)) | (ram, 0xd45b10, 4) | (register, 0x4000, 4), (const, 0x136, 4) | inferred |
| 126 | 0x650cf8 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x136, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x136, 4) | inferred |
| 127 | 0x650cf8 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x136, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x136, 4) | inferred |
| 128 | 0x650cf8 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x136, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x136, 4) | inferred |
| 129 | 0x650cf8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x136, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x136, 4) | inferred |
| 130 | 0x650cf8 | (unique, 0x10000092, 8) = copy((const, 0x857546, 8)) | (unique, 0x10000092, 8) | (const, 0x857546, 8) | inferred |
| 131 | 0x650d08 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000009a, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000009a, 8) | inferred |
| 132 | 0x650d08 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x142, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x142, 4) | inferred |
| 133 | 0x650d08 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x142, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x142, 4) | inferred |
| 134 | 0x650d08 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x142, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x142, 4) | inferred |
| 135 | 0x650d08 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x142, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x142, 4) | inferred |
| 136 | 0x650d08 | (ram, 0xd45b14, 4) = indirect((register, 0x4000, 4), (const, 0x142, 4)) | (ram, 0xd45b14, 4) | (register, 0x4000, 4), (const, 0x142, 4) | inferred |
| 137 | 0x650d08 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0x142, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0x142, 4) | inferred |
| 138 | 0x650d08 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x142, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x142, 4) | inferred |
| 139 | 0x650d08 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x142, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x142, 4) | inferred |
| 140 | 0x650d08 | (unique, 0x1000009a, 8) = copy((const, 0x85754f, 8)) | (unique, 0x1000009a, 8) | (const, 0x85754f, 8) | inferred |
| 141 | 0x650d18 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100000a2, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100000a2, 8) | inferred |
| 142 | 0x650d18 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0x14e, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0x14e, 4) | inferred |
| 143 | 0x650d18 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0x14e, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0x14e, 4) | inferred |
| 144 | 0x650d18 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0x14e, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0x14e, 4) | inferred |
| 145 | 0x650d18 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0x14e, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0x14e, 4) | inferred |
| 146 | 0x650d18 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0x14e, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0x14e, 4) | inferred |
| 147 | 0x650d18 | (ram, 0xd45b18, 4) = indirect((register, 0x4000, 4), (const, 0x14e, 4)) | (ram, 0xd45b18, 4) | (register, 0x4000, 4), (const, 0x14e, 4) | inferred |
| 148 | 0x650d18 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0x14e, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0x14e, 4) | inferred |
| 149 | 0x650d18 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x14e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x14e, 4) | inferred |
| 150 | 0x650d18 | (unique, 0x100000a2, 8) = copy((const, 0x85755c, 8)) | (unique, 0x100000a2, 8) | (const, 0x85755c, 8) | inferred |
| 151 | 0x650d20 | (ram, 0xd45b04, 1) = phi((ram, 0xd45b04, 1), (ram, 0xd45b04, 1)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (ram, 0xd45b04, 1) | inferred |
| 152 | 0x650d20 | (ram, 0xd45b08, 4) = phi((ram, 0xd45b08, 4), (ram, 0xd45b08, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (ram, 0xd45b08, 4) | inferred |
| 153 | 0x650d20 | (ram, 0xd45b0c, 4) = phi((ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4) | inferred |
| 154 | 0x650d20 | (ram, 0xd45b10, 4) = phi((ram, 0xd45b10, 4), (ram, 0xd45b10, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (ram, 0xd45b10, 4) | inferred |
| 155 | 0x650d20 | (ram, 0xd45b14, 4) = phi((ram, 0xd45b14, 4), (ram, 0xd45b14, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (ram, 0xd45b14, 4) | inferred |
| 156 | 0x650d20 | (ram, 0xd45b18, 4) = phi((ram, 0xd45b18, 4), (ram, 0xd45b18, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (ram, 0xd45b18, 4) | inferred |
| 157 | 0x650d20 | (ram, 0xd45b1c, 4) = phi((register, 0x4000, 4), (ram, 0xd45b1c, 4)) | (ram, 0xd45b1c, 4) | (register, 0x4000, 4), (ram, 0xd45b1c, 4) | inferred |
| 158 | 0x650d20 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 159 | 0x650d34 | (unique, 0xb700, 8) = int_sext((unique, 0x1000024e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000024e, 4) | inferred |
| 160 | 0x650d34 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 161 | 0x650d34 | (unique, 0x22800, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 162 | 0x650d34 | (unique, 0x1000024e, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000024e, 4) | (register, 0x4008, 4) | inferred |
| 163 | 0x650d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 164 | 0x650d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x650d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 166 | 0x650d40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xd45b08, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xd45b08, 4) | inferred |
| 167 | 0x650d44 | if ((register, 0x108, 1)) goto (ram, 0x650d80, 1) |  | (ram, 0x650d80, 1), (register, 0x108, 1) | inferred |
| 168 | 0x650d4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xd45b0c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xd45b0c, 4) | inferred |
| 169 | 0x650d50 | if ((register, 0x108, 1)) goto (ram, 0x650d80, 1) |  | (ram, 0x650d80, 1), (register, 0x108, 1) | inferred |
| 170 | 0x650d58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xd45b10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xd45b10, 4) | inferred |
| 171 | 0x650d5c | if ((register, 0x108, 1)) goto (ram, 0x650d80, 1) |  | (ram, 0x650d80, 1), (register, 0x108, 1) | inferred |
| 172 | 0x650d64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xd45b14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xd45b14, 4) | inferred |
| 173 | 0x650d68 | if ((register, 0x108, 1)) goto (ram, 0x650d80, 1) |  | (ram, 0x650d80, 1), (register, 0x108, 1) | inferred |
| 174 | 0x650d70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xd45b18, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xd45b18, 4) | inferred |
| 175 | 0x650d74 | if ((register, 0x108, 1)) goto (ram, 0x650d80, 1) |  | (ram, 0x650d80, 1), (register, 0x108, 1) | inferred |
| 176 | 0x650d78 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xd45b1c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xd45b1c, 4) | inferred |
| 177 | 0x650d7c | if ((register, 0x108, 1)) goto (ram, 0x650d94, 1) |  | (ram, 0x650d94, 1), (register, 0x108, 1) | inferred |
| 178 | 0x650d90 | (ram, 0x31d940, 8)((register, 0x4098, 8), (unique, 0x10000072, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4098, 8), (unique, 0x10000072, 8),... | inferred |
| 179 | 0x650d90 | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0xe3, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0xe3, 4) | inferred |
| 180 | 0x650d90 | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0xe3, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0xe3, 4) | inferred |
| 181 | 0x650d90 | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0xe3, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0xe3, 4) | inferred |
| 182 | 0x650d90 | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0xe3, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0xe3, 4) | inferred |
| 183 | 0x650d90 | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0xe3, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0xe3, 4) | inferred |
| 184 | 0x650d90 | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0xe3, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0xe3, 4) | inferred |
| 185 | 0x650d90 | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0xe3, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0xe3, 4) | inferred |
| 186 | 0x650d90 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xe3, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xe3, 4) | inferred |
| 187 | 0x650d90 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x6511bc, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x6511bc, 8) | inferred |
| 188 | 0x650d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 189 | 0x650d94 | (register, 0x40a0, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x40a0, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 190 | 0x650d94 | (ram, 0xd45b04, 1) = phi((ram, 0xd45b04, 1), (ram, 0xd45b04, 1), (ram, 0xd45b04, 1)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (ram, 0xd45b04, 1), (ram, 0xd45b04, 1) | inferred |
| 191 | 0x650d94 | (ram, 0xd45b08, 4) = phi((ram, 0xd45b08, 4), (ram, 0xd45b08, 4), (ram, 0xd45b08, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (ram, 0xd45b08, 4), (ram, 0xd45b08, 4) | inferred |
| 192 | 0x650d94 | (ram, 0xd45b0c, 4) = phi((ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4), (ram, 0xd45b0c, 4) | inferred |
| 193 | 0x650d94 | (ram, 0xd45b10, 4) = phi((ram, 0xd45b10, 4), (ram, 0xd45b10, 4), (ram, 0xd45b10, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (ram, 0xd45b10, 4), (ram, 0xd45b10, 4) | inferred |
| 194 | 0x650d94 | (ram, 0xd45b14, 4) = phi((ram, 0xd45b14, 4), (ram, 0xd45b14, 4), (ram, 0xd45b14, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (ram, 0xd45b14, 4), (ram, 0xd45b14, 4) | inferred |
| 195 | 0x650d94 | (ram, 0xd45b18, 4) = phi((ram, 0xd45b18, 4), (ram, 0xd45b18, 4), (ram, 0xd45b18, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (ram, 0xd45b18, 4), (ram, 0xd45b18, 4) | inferred |
| 196 | 0x650d94 | (ram, 0xd45b1c, 4) = phi((ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4), (ram, 0xd45b1c, 4) | inferred |
| 197 | 0x650d94 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 198 | 0x650d9c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 199 | 0x650d9c | (ram, 0xd45b04, 1) = indirect((ram, 0xd45b04, 1), (const, 0xeb, 4)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1), (const, 0xeb, 4) | inferred |
| 200 | 0x650d9c | (ram, 0xd45b08, 4) = indirect((ram, 0xd45b08, 4), (const, 0xeb, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4), (const, 0xeb, 4) | inferred |
| 201 | 0x650d9c | (ram, 0xd45b0c, 4) = indirect((ram, 0xd45b0c, 4), (const, 0xeb, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4), (const, 0xeb, 4) | inferred |
| 202 | 0x650d9c | (ram, 0xd45b10, 4) = indirect((ram, 0xd45b10, 4), (const, 0xeb, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4), (const, 0xeb, 4) | inferred |
| 203 | 0x650d9c | (ram, 0xd45b14, 4) = indirect((ram, 0xd45b14, 4), (const, 0xeb, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4), (const, 0xeb, 4) | inferred |
| 204 | 0x650d9c | (ram, 0xd45b18, 4) = indirect((ram, 0xd45b18, 4), (const, 0xeb, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4), (const, 0xeb, 4) | inferred |
| 205 | 0x650d9c | (ram, 0xd45b1c, 4) = indirect((ram, 0xd45b1c, 4), (const, 0xeb, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4), (const, 0xeb, 4) | inferred |
| 206 | 0x650d9c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xeb, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xeb, 4) | inferred |
| 207 | 0x650d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x26, 8) | inferred |
| 208 | 0x650dac | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x650dac | (ram, 0xd45b04, 1) = copy((ram, 0xd45b04, 1)) | (ram, 0xd45b04, 1) | (ram, 0xd45b04, 1) | inferred |
| 210 | 0x650dac | (ram, 0xd45b08, 4) = copy((ram, 0xd45b08, 4)) | (ram, 0xd45b08, 4) | (ram, 0xd45b08, 4) | inferred |
| 211 | 0x650dac | (ram, 0xd45b0c, 4) = copy((ram, 0xd45b0c, 4)) | (ram, 0xd45b0c, 4) | (ram, 0xd45b0c, 4) | inferred |
| 212 | 0x650dac | (ram, 0xd45b10, 4) = copy((ram, 0xd45b10, 4)) | (ram, 0xd45b10, 4) | (ram, 0xd45b10, 4) | inferred |
| 213 | 0x650dac | (ram, 0xd45b14, 4) = copy((ram, 0xd45b14, 4)) | (ram, 0xd45b14, 4) | (ram, 0xd45b14, 4) | inferred |
| 214 | 0x650dac | (ram, 0xd45b18, 4) = copy((ram, 0xd45b18, 4)) | (ram, 0xd45b18, 4) | (ram, 0xd45b18, 4) | inferred |
| 215 | 0x650dac | (ram, 0xd45b1c, 4) = copy((ram, 0xd45b1c, 4)) | (ram, 0xd45b1c, 4) | (ram, 0xd45b1c, 4) | inferred |
| 216 | 0x650dac | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x650c18\n0x650c40"]
    BB1["Block 1\n0x650ca0\n0x650cac"]
    BB2["Block 2\n0x650c44\n0x650c8c"]
    BB3["Block 3\n0x650cb0\n0x650d1c"]
    BB4["Block 4\n0x650d20\n0x650d44"]
    BB5["Block 5\n0x650d48\n0x650d50"]
    BB6["Block 6\n0x650d54\n0x650d5c"]
    BB7["Block 7\n0x650d60\n0x650d68"]
    BB8["Block 8\n0x650d6c\n0x650d74"]
    BB9["Block 9\n0x650d78\n0x650d7c"]
    BB10["Block 10\n0x650d80\n0x650d90"]
    BB11["Block 11\n0x650d94\n0x650dac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650c18 | 0x650c40 | 0 | 2 |
| 1 | 0x650ca0 | 0x650cac | 1 | 1 |
| 2 | 0x650c44 | 0x650c8c | 1 | 2 |
| 3 | 0x650cb0 | 0x650d1c | 1 | 1 |
| 4 | 0x650d20 | 0x650d44 | 2 | 2 |
| 5 | 0x650d48 | 0x650d50 | 1 | 2 |
| 6 | 0x650d54 | 0x650d5c | 1 | 2 |
| 7 | 0x650d60 | 0x650d68 | 1 | 2 |
| 8 | 0x650d6c | 0x650d74 | 1 | 2 |
| 9 | 0x650d78 | 0x650d7c | 1 | 2 |
| 10 | 0x650d80 | 0x650d90 | 6 | 1 |
| 11 | 0x650d94 | 0x650dac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x650c18\n0x650c43"]
    BB1["Block 1\n0x650c44\n0x650c8f"]
    BB2["Block 2\n0x650c90\n0x650c9f"]
    BB3["Block 3\n0x650ca0\n0x650caf"]
    BB4["Block 4\n0x650cb0\n0x650d1f"]
    BB5["Block 5\n0x650d20\n0x650d47"]
    BB6["Block 6\n0x650d48\n0x650d53"]
    BB7["Block 7\n0x650d54\n0x650d5f"]
    BB8["Block 8\n0x650d60\n0x650d6b"]
    BB9["Block 9\n0x650d6c\n0x650d77"]
    BB10["Block 10\n0x650d78\n0x650d7f"]
    BB11["Block 11\n0x650d80\n0x650d93"]
    BB12["Block 12\n0x650d94\n0x650daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650c18 | 0x650c43 | 11 |
| 1 | 0x650c44 | 0x650c8f | 19 |
| 2 | 0x650c90 | 0x650c9f | 4 |
| 3 | 0x650ca0 | 0x650caf | 4 |
| 4 | 0x650cb0 | 0x650d1f | 28 |
| 5 | 0x650d20 | 0x650d47 | 10 |
| 6 | 0x650d48 | 0x650d53 | 3 |
| 7 | 0x650d54 | 0x650d5f | 3 |
| 8 | 0x650d60 | 0x650d6b | 3 |
| 9 | 0x650d6c | 0x650d77 | 3 |
| 10 | 0x650d78 | 0x650d7f | 2 |
| 11 | 0x650d80 | 0x650d93 | 5 |
| 12 | 0x650d94 | 0x650daf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneObject * |
| parameter | index | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331070, 8) |
| call_arg | callee: (ram, 0x32bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    SetModelIndex_callee["SetModelIndex"]
    SetModelIndex -->|"call"| SetModelIndex_callee
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    SetModelIndex -->|"call"| RpAnimBlendClumpInit_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModelIndex -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModelIndex -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModelIndex -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModelIndex -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModelIndex -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModelIndex -->|"call"| GetUppercaseKey_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetModelIndex -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndex` | `CEntity` | `0x331070` | `0x650c30` | No | Yes | SetModelIndex |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x650c44` | No | Yes | RpAnimBlendClumpInit |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x650cc0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x650cd8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x650ce8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x650cf8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x650d08` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x650d18` | No | Yes | GetUppercaseKey |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x650d90` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b2f8` | — | — | INDIRECTION | No | Yes |
| `0x8db998` | — | — | DATA | No | Yes |
| `0x930f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCutsceneObject::SetModelIndex | CCutsceneObject | WRITE | Yes | Yes |

## Class Context: `CCutsceneObject`

```mermaid
classDiagram
    class CCutsceneObject {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CCutsceneObject()
        virtual SetupLighting()
        virtual RemoveLighting()
        CCutsceneObject()
        virtual ~CCutsceneObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930f00`
