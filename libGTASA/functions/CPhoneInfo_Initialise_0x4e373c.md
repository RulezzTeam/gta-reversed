# Function: `Initialise`

> **Qualified Name:** `CPhoneInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e373c` |
| **Signature** | `void Initialise(CPhoneInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4e373c` .. `0x4e382b` |

## Function Metadata

**Comment:**

phones.cpp:129
DWARF DIE: 5aa1de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CPhoneInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e373c
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: void Initialise(CPhoneInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPhone * | CPhone
 * TYPE: undefined8 | undefined8
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: CPhoneInfo * | CPhoneInfo
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* phones.cpp:129
   DWARF DIE: 5aa1de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CPhoneInfo * this) */

void __thiscall CPhoneInfo::Initialise(CPhoneInfo *this)

{
  CEntity *pCVar1;
  uint8 *puVar2;
  CBuildingPool *pCVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  StorageType *pauVar9;
  CPhone *pCVar10;
  
                    /* Unresolved local var: CBuildingPool * BuildingPool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CBuilding * pBuilding@[???]
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
  pCVar3 = CPools::ms_pBuildingPool;
  bDisplayingPhoneMessage = 0;
  pPhoneDisplayingMessages = (CPhone *)0x0;
  bPickingUpPhone = 0;
  pCallBackPed = (CPed *)0x0;
  this->nNumPhones = 0;
  this->nNumScriptPhones = 0;
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar4 = pCVar3->m_nSize;
  if (iVar4 != 0) {
    lVar5 = (long)iVar4;
    iVar7 = 0;
    lVar6 = lVar5 * 0x60;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar3->m_aFlags[lVar5]) {
        pauVar9 = pCVar3->m_aStorage;
        pCVar1 = (CEntity *)(pauVar9[-1] + lVar6);
        if ((pCVar1 != (CEntity *)0x0) && ((int)pCVar1->m_nModelIndex == (uint)MI_PHONEBOOTH1)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          this->ms_aPhone[iVar7].nState = VACANT;
          puVar2 = pauVar9[-1] + lVar6 + 8;
          if (*(long *)(pauVar9[-1] + lVar6 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar9[-1] + lVar6 + 0x18) + 0x30);
          }
          pCVar10 = this->ms_aPhone + this->nNumPhones;
          (pCVar10->vecPosition).super_RwV3d.z = *(RwReal *)(puVar2 + 8);
          uVar8 = *(undefined8 *)puVar2;
          (pCVar10->vecPosition).super_RwV3d.x = (RwReal)(int)uVar8;
          (pCVar10->vecPosition).super_RwV3d.y = (RwReal)(int)((ulong)uVar8 >> 0x20);
          iVar7 = this->nNumPhones + 1;
          this->ms_aPhone[this->nNumPhones].pEntity = pCVar1;
          this->nNumPhones = iVar7;
        }
      }
      iVar4 = iVar4 + -1;
      lVar6 = lVar6 + -0x60;
    } while (iVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e373c` | **COPY** | `(unique, 0x10000221, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e3754` | **COPY** | `(ram, 0xa90ae4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x4e375c` | **COPY** | `(ram, 0xa90ae8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4e3760` | **COPY** | `(ram, 0xa90af0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x4e3764` | **COPY** | `(ram, 0xa90af8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4e3768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4e3768` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4e3768` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e3768` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4e3768` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e3768` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4e3768` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4e3768` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e3768` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e3768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x4e376c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4e376c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e3770` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x4e3770` | **CBRANCH** | `` | `(ram, 0x4e3828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e377c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4e3784` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x10000034, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 21 | `0x4e3788` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x60, 8)` | Integer multiplication |
| 22 | `0x4e378c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e3790` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 24 | `0x4e3794` | **COPY** | `(unique, 0x10000239, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 25 | `0x4e3798` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x4e3798` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4e3798` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4e3798` | **MULTIEQUAL** | `(unique, 0x10000034, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4e3798` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4e3798` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4e3798` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4e3798` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4e3798` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e3798` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4e3798` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4e3798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e379c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e379c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x4e37a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000249, 1)` | Signed integer less-than (<) |
| 40 | `0x4e37a0` | **CBRANCH** | `` | `(ram, 0x4e3818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e37a0` | **CAST** | `(unique, 0x10000249, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 42 | `0x4e37a4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 43 | `0x4e37a4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e37a8` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e37a8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e37a8` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000111, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4e37a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 48 | `0x4e37ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4e37ac` | **CBRANCH** | `` | `(ram, 0x4e3818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4e37b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x4e37b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e37b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4090, 4)` | Integer equality comparison (==) |
| 53 | `0x4e37b8` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4e37b8` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(ram, 0x9861f6, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4e37bc` | **CBRANCH** | `` | `(ram, 0x4e3818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4e37c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4e37cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x4e37cc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4e37cc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4e37cc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e37cc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4e37cc` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4e37cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4e37cc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e37cc` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4e37cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e37d0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 68 | `0x4e37d0` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Integer addition |
| 69 | `0x4e37d0` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e37d0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4e37d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4e37d0` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 73 | `0x4e37d4` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x4e37d4` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4e37d4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4e37d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000171, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4e37d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 78 | `0x4e37d8` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x4e37d8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4e37dc` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Integer addition |
| 81 | `0x4e37dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 82 | `0x4e37e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x4e37e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4e37e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000229, 8), (unique, 0x10000231, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4e37e4` | **COPY** | `(unique, 0x10000229, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x4e37e4` | **COPY** | `(unique, 0x10000231, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x4e37e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 88 | `0x4e37e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4e37e8` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x4e37f0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e37f0` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x100000b1, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4e37f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x4e37f4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e37f4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e37f4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e37f4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e37f4` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4e37f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4e37f4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4e37f4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e37f4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4e37f8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 103 | `0x4e37f8` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 104 | `0x4e37fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x1000027a, 4)` | Store value to memory address |
| 105 | `0x4e37fc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e37fc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e37fc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e37fc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e37fc` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e37fc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e37fc` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x4e37fc` | **SUBPIECE** | `(register, 0x4074, 4)` | `(unique, 0x10000219, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x4e37fc` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4e37fc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4e37fc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4e37fc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4e37fc` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4e37fc` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4e37fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x1000027e, 4)` | Store value to memory address |
| 120 | `0x4e37fc` | **INT_RIGHT** | `(unique, 0x10000219, 8)` | `(unique, 0x10000272, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x4e37fc` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 122 | `0x4e37fc` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 123 | `0x4e37fc` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x4074, 4)` | Type cast without changing bit representation |
| 124 | `0x4e3800` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 125 | `0x4e3800` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x4e3800` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4e380c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x4e3810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 129 | `0x4e3810` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e3810` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e3810` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4e3810` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4e3810` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e3810` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e3810` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4e3810` | **PTRADD** | `(unique, 0x10000189, 8)` | `(unique, 0x100000f1, 8), (register, 0x4070, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4e3810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4e3814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 139 | `0x4e3814` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4e3814` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4e3814` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e3814` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4e3814` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4e3814` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e3814` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4e3818` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4e3818` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4e3818` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4e3818` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4e3818` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4e3818` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4e3818` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4e381c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x4e3824` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x4e3824` | **CBRANCH** | `` | `(ram, 0x4e3798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4e3824` | **COPY** | `(unique, 0x10000241, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 157 | `0x4e3828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x4e3828` | **COPY** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1)` | Direct copy/assignment of a value |
| 159 | `0x4e3828` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4e3828` | **COPY** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8)` | Direct copy/assignment of a value |
| 161 | `0x4e3828` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4e3828` | **COPY** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1)` | Direct copy/assignment of a value |
| 163 | `0x4e3828` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4e3828` | **COPY** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 165 | `0x4e3828` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4e3828` | **COPY** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2)` | Direct copy/assignment of a value |
| 167 | `0x4e3828` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4e3828` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 169 | `0x4e3828` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4090, 8) | ? | — | 474 | 493 | 19 |
| uVar8 | (register, 0x4070, 8) | ? | — | 147 | 509 | 362 |
| pauVar9 | (register, 0x4080, 8) | ? | — | 58 | 471 | 413 |
| lVar6 | (unique, 0x10000239, 8) | ? | — | 366 | 501 | 135 |
| lVar6 | (unique, 0x10000241, 8) | ? | — | 366 | 502 | 136 |
| lVar6 | (register, 0x4060, 8) | ? | — | 42 | 470 | 428 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 158 | 355 | 197 |
| iVar7 | (register, 0x4070, 4) | ? | — | 92 | 355 | 263 |
| iVar7 | (register, 0x4070, 4) | ? | — | 353 | 354 | 1 |
| iVar7 | (register, 0x4070, 4) | ? | — | 354 | 355 | 1 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 27 | 350 | 323 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 167 | 350 | 183 |
| iVar4 | (register, 0x4048, 4) | ? | — | 167 | 350 | 183 |
| lVar5 | (unique, 0x10000034, 8) | ? | — | 38 | 365 | 327 |
| lVar5 | (register, 0x4058, 8) | ? | — | 38 | 365 | 327 |
| lVar5 | (register, 0x4060, 8) | ? | — | 34 | 365 | 331 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 244 | 508 | 264 |
| puVar2 | (unique, 0x10000229, 8) | ? | — | 244 | 499 | 255 |
| puVar2 | (unique, 0x10000231, 8) | ? | — | 244 | 500 | 256 |
| pCVar3 | (unique, 0x10000221, 8) | ? | — | 434 | 498 | 64 |
| this | (register, 0x4000, 8) | ? | — | 443 | 486 | 43 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 66 | 504 | 438 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhoneInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4060, 8) | 0x4e3798 | INT_ADD@0x4e3790, PTRADD@0x4e37a8, INT_ADD@0x4e37d0, INT_ADD@0x4e37d4 |
| iVar7 | (register, 0x4070, 4) | 0x4e3798 | INT_SEXT@0x4e37c4, MULTIEQUAL@0x4e3818, MULTIEQUAL@0x4e3818, MULTIEQUAL@0x4e3818 |
| iVar7 | (register, 0x4070, 4) | 0x4e3818 | MULTIEQUAL@0x4e3798 |
| iVar4 | (register, 0x4048, 4) | 0x4e3798 | INT_ADD@0x4e381c |
| lVar5 | (unique, 0x10000034, 8) | 0x4e3798 | INT_ADD@0x4e3784 |
| puVar2 | (unique, 0x3b500, 8) | 0x4e37e4 | PTRADD@0x4e37e8, CAST@0x4e37f8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e373c | — |
| block_1 | BlockNode | B1 | 0x4e3774 | — |
| block_2 | BlockNode | B2 | 0x4e3798 | — |
| block_3 | BlockNode | B3 | 0x4e37a4 | — |
| block_4 | BlockNode | B4 | 0x4e37b0 | — |
| block_5 | BlockNode | B5 | 0x4e37c0 | — |
| block_6 | BlockNode | B6 | 0x4e37e4 | — |
| block_7 | BlockNode | B7 | 0x4e37e4 | — |
| block_8 | BlockNode | B8 | 0x4e3818 | — |
| block_9 | BlockNode | B9 | 0x4e3828 | — |
| stmt_0 | StmtNode | assignment | 0x4e373c | 0 |
| expr_1 | ExprNode | (unique, 0x10000221, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e3754 | 1 |
| expr_3 | ExprNode | (ram, 0xa90ae4, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e375c | 2 |
| expr_5 | ExprNode | (ram, 0xa90ae8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e3760 | 3 |
| expr_7 | ExprNode | (ram, 0xa90af0, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e3764 | 4 |
| expr_9 | ExprNode | (ram, 0xa90af8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4e3768 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e3768 | 6 |
| expr_13 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e3768 | 7 |
| expr_15 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e3768 | 8 |
| expr_17 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e3768 | 9 |
| expr_19 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e3768 | 10 |
| expr_21 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e3768 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e3768 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e3768 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4e3768 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4e376c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e376c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e3770 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4e3770 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e3828, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e377c | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e3784 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x10000034, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e3788 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e378c | 22 |
| expr_45 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e3790 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e3794 | 24 |
| expr_49 | ExprNode | (unique, 0x10000239, 8) (register, 0x4060, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4e3798 | 25 |
| expr_51 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e3798 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e3798 | 27 |
| expr_55 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e3798 | 28 |
| expr_57 | ExprNode | (unique, 0x10000034, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e3798 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e3798 | 30 |
| expr_61 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e3798 | 31 |
| expr_63 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e3798 | 32 |
| expr_65 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e3798 | 33 |
| expr_67 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e3798 | 34 |
| expr_69 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (ram, 0x9861f6, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e3798 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e3798 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e379c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x4e379c | 38 |
| expr_77 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e37a0 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000249, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4e37a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4e3818, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e37a0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000249, 1) (unique, 0x4b700, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4e37a4 | 42 |
| expr_85 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e37a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e37a8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000109, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x4e37a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e37a8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000111, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x4e37a8 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e37ac | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4e37ac | 49 |
| expr_99 | ExprNode | None (ram, 0x4e3818, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4e37b0 | 50 |
| expr_101 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e37b0 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x32, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e37b8 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (register, 0x4090, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e37b8 | 53 |
| expr_107 | ExprNode | (register, 0x4088, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e37b8 | 54 |
| expr_109 | ExprNode | (register, 0x4090, 4) (ram, 0x9861f6, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x4e37bc | 55 |
| expr_111 | ExprNode | None (ram, 0x4e3818, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e37c4 | 56 |
| expr_113 | ExprNode | (unique, 0x6db00, 8) (register, 0x4070, 4) | — | — |
| stmt_114 | StmtNode | store | 0x4e37cc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e37cc | 58 |
| expr_117 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e37cc | 59 |
| expr_119 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e37cc | 60 |
| expr_121 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x69, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e37cc | 61 |
| expr_123 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e37cc | 62 |
| expr_125 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (const, 0x69, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e37cc | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e37cc | 64 |
| expr_129 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e37cc | 65 |
| expr_131 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000089, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_132 | StmtNode | assignment | 0x4e37cc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x48, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4e37d0 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e37d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000141, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e37d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000149, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x4e37d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e37d0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (unique, 0x10000141, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x4e37d0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000252, 8) (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e37d4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000161, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e37d4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000169, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x4e37d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e37d4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000171, 8), (unique, 0x10000161, 8), (const... | — | — |
| stmt_154 | StmtNode | load | 0x4e37d8 | 77 |
| expr_155 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e37d8 | 78 |
| expr_157 | ExprNode | (register, 0x4090, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e37d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e37dc | 80 |
| expr_161 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e37dc | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e37e0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4e37e4 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e37e4 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000229, 8), (unique, 0x10000231, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e37e4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000229, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e37e4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000231, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4e37e8 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e37e8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e37e8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e37f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e37f0 | 91 |
| expr_183 | ExprNode | (register, 0x4090, 8) (unique, 0x100000b1, 8), (register, 0x4090, 8), (const,... | — | — |
| stmt_184 | StmtNode | store | 0x4e37f4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e37f4 | 93 |
| expr_187 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x91, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e37f4 | 94 |
| expr_189 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e37f4 | 95 |
| expr_191 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x91, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e37f4 | 96 |
| expr_193 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x91, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e37f4 | 97 |
| expr_195 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (const, 0x91, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e37f4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x91, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e37f4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e37f4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e37f4 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4e37f8 | 102 |
| expr_205 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e37f8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_208 | StmtNode | store | 0x4e37fc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x1000027a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e37fc | 105 |
| expr_211 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x95, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e37fc | 106 |
| expr_213 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x95, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e37fc | 107 |
| expr_215 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x95, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e37fc | 108 |
| expr_217 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x95, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e37fc | 109 |
| expr_219 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (const, 0x95, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e37fc | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x95, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e37fc | 111 |
| expr_223 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e37fc | 112 |
| expr_225 | ExprNode | (register, 0x4074, 4) (unique, 0x10000219, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e37fc | 113 |
| expr_227 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e37fc | 114 |
| expr_229 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e37fc | 115 |
| expr_231 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e37fc | 116 |
| expr_233 | ExprNode | (unique, 0x10000201, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e37fc | 117 |
| expr_235 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e37fc | 118 |
| expr_237 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x4e37fc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x1000027e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e37fc | 120 |
| expr_241 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000272, 8), (const, 0x20, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e37fc | 121 |
| expr_243 | ExprNode | (unique, 0x10000272, 8) (register, 0x4070, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e37fc | 122 |
| expr_245 | ExprNode | (unique, 0x1000027a, 4) (register, 0x4070, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e37fc | 123 |
| expr_247 | ExprNode | (unique, 0x1000027e, 4) (register, 0x4074, 4) | — | — |
| stmt_248 | StmtNode | load | 0x4e3800 | 124 |
| expr_249 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e3800 | 125 |
| expr_251 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e3800 | 126 |
| expr_253 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e380c | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x4e3810 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e3810 | 129 |
| expr_259 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xa3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e3810 | 130 |
| expr_261 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xa3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e3810 | 131 |
| expr_263 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xa3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e3810 | 132 |
| expr_265 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xa3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e3810 | 133 |
| expr_267 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (const, 0xa3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e3810 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xa3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e3810 | 135 |
| expr_271 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e3810 | 136 |
| expr_273 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000f1, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x4e3810 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | store | 0x4e3814 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e3814 | 139 |
| expr_279 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xa5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e3814 | 140 |
| expr_281 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xa5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e3814 | 141 |
| expr_283 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xa5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e3814 | 142 |
| expr_285 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xa5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e3814 | 143 |
| expr_287 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (const, 0xa5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e3814 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xa5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e3814 | 145 |
| expr_291 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e3818 | 146 |
| expr_293 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x4e3818 | 147 |
| expr_295 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)... | — | — |
| stmt_296 | StmtNode | assignment | 0x4e3818 | 148 |
| expr_297 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)... | — | — |
| stmt_298 | StmtNode | assignment | 0x4e3818 | 149 |
| expr_299 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)... | — | — |
| stmt_300 | StmtNode | assignment | 0x4e3818 | 150 |
| expr_301 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x4e3818 | 151 |
| expr_303 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2)... | — | — |
| stmt_304 | StmtNode | assignment | 0x4e3818 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_306 | StmtNode | assignment | 0x4e381c | 153 |
| expr_307 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e3824 | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4e3824 | 155 |
| expr_311 | ExprNode | None (ram, 0x4e3798, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e3824 | 156 |
| expr_313 | ExprNode | (unique, 0x10000241, 8) (register, 0x4060, 8) | — | — |
| stmt_314 | StmtNode | return | 0x4e3828 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e3828 | 158 |
| expr_317 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e3828 | 159 |
| expr_319 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e3828 | 160 |
| expr_321 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e3828 | 161 |
| expr_323 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e3828 | 162 |
| expr_325 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e3828 | 163 |
| expr_327 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e3828 | 164 |
| expr_329 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e3828 | 165 |
| expr_331 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e3828 | 166 |
| expr_333 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e3828 | 167 |
| expr_335 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2), (ram, 0x9861f6, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e3828 | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e3828 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e373c | (unique, 0x10000221, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x10000221, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 1 | 0x4e3754 | (ram, 0xa90ae4, 1) = copy((const, 0x0, 1)) | (ram, 0xa90ae4, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x4e375c | (ram, 0xa90ae8, 8) = copy((const, 0x0, 8)) | (ram, 0xa90ae8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4e3760 | (ram, 0xa90af0, 1) = copy((const, 0x0, 1)) | (ram, 0xa90af0, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x4e3764 | (ram, 0xa90af8, 8) = copy((const, 0x0, 8)) | (ram, 0xa90af8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x4e3768 | *((unique, 0x100001d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 4) | exact |
| 6 | 0x4e3768 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x19, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x19, 4) | inferred |
| 7 | 0x4e3768 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x19, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x19, 4) | inferred |
| 8 | 0x4e3768 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x19, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x19, 4) | inferred |
| 9 | 0x4e3768 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x19, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x19, 4) | inferred |
| 10 | 0x4e3768 | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x19, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x19, 4) | inferred |
| 11 | 0x4e3768 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x19, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x19, 4) | inferred |
| 12 | 0x4e3768 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4e3768 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4e3768 | *((unique, 0x100001e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 4) | exact |
| 15 | 0x4e376c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4e376c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x10, 8) | inferred |
| 17 | 0x4e3770 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x4e3770 | if ((unique, 0x31500, 1)) goto (ram, 0x4e3828, 1) |  | (ram, 0x4e3828, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x4e377c | (register, 0x4060, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x4e3784 | (register, 0x4058, 8) = (unique, 0x10000034, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (unique, 0x10000034, 8), (const, 0xffffffffffffffff, 8) | exact |
| 21 | 0x4e3788 | (register, 0x4060, 8) = int_mult((register, 0x4060, 8), (const, 0x60, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x60, 8) | inferred |
| 22 | 0x4e378c | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x4e3790 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 24 | 0x4e3794 | (unique, 0x10000239, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000239, 8) | (register, 0x4060, 8) | inferred |
| 25 | 0x4e3798 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x4e3798 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x4e3798 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 28 | 0x4e3798 | (unique, 0x10000034, 8) = phi((register, 0x4060, 8), (register, 0x4058, 8)) | (unique, 0x10000034, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 29 | 0x4e3798 | (register, 0x4060, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (register, 0x4060, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 30 | 0x4e3798 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 31 | 0x4e3798 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 32 | 0x4e3798 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 33 | 0x4e3798 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 34 | 0x4e3798 | (ram, 0x9861f6, 2) = phi((ram, 0x9861f6, 2), (ram, 0x9861f6, 2)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (ram, 0x9861f6, 2) | inferred |
| 35 | 0x4e3798 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 36 | 0x4e3798 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4e379c | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4e379c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x4e37a0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000249, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000249, 1) | inferred |
| 40 | 0x4e37a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e3818, 1) |  | (ram, 0x4e3818, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x4e37a0 | (unique, 0x10000249, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000249, 1) | (unique, 0x4b700, 1) | inferred |
| 42 | 0x4e37a4 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 43 | 0x4e37a4 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4e37a8 | (unique, 0x10000109, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000109, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 45 | 0x4e37a8 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4e37a8 | (unique, 0x1000024a, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000111, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4e37a8 | (unique, 0x24100, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024a, 8) | inferred |
| 48 | 0x4e37ac | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4e37ac | if ((unique, 0x31600, 1)) goto (ram, 0x4e3818, 1) |  | (ram, 0x4e3818, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x4e37b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x4e37b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x32, 8) | inferred |
| 52 | 0x4e37b8 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (register, 0x4090, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (register, 0x4090, 4) | inferred |
| 53 | 0x4e37b8 | (register, 0x4088, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4088, 4) | (unique, 0x4bb00, 2) | inferred |
| 54 | 0x4e37b8 | (register, 0x4090, 4) = int_zext((ram, 0x9861f6, 2)) | (register, 0x4090, 4) | (ram, 0x9861f6, 2) | inferred |
| 55 | 0x4e37bc | if ((register, 0x108, 1)) goto (ram, 0x4e3818, 1) |  | (ram, 0x4e3818, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4e37c4 | (unique, 0x6db00, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x6db00, 8) | (register, 0x4070, 4) | inferred |
| 57 | 0x4e37cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 58 | 0x4e37cc | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x69, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x69, 4) | inferred |
| 59 | 0x4e37cc | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x69, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x69, 4) | inferred |
| 60 | 0x4e37cc | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x69, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x69, 4) | inferred |
| 61 | 0x4e37cc | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x69, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x69, 4) | inferred |
| 62 | 0x4e37cc | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x69, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x69, 4) | inferred |
| 63 | 0x4e37cc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x69, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x69, 4) | inferred |
| 64 | 0x4e37cc | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4e37cc | (unique, 0x10000131, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0x50, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0x50, 8) | inferred |
| 66 | 0x4e37cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x48, 8) | inferred |
| 67 | 0x4e37d0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 68 | 0x4e37d0 | (unique, 0x10000141, 8) = (register, 0x4060, 8) + (const, 0x18, 8) | (unique, 0x10000141, 8) | (register, 0x4060, 8), (const, 0x18, 8) | exact |
| 69 | 0x4e37d0 | (unique, 0x10000149, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000149, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 70 | 0x4e37d0 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4e37d0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000151, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4e37d0 | (unique, 0x10000252, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000252, 8) | (unique, 0xc200, 8) | inferred |
| 73 | 0x4e37d4 | (unique, 0x10000161, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x10000161, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 74 | 0x4e37d4 | (unique, 0x10000169, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000169, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 75 | 0x4e37d4 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4e37d4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000171, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000171, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4e37d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 78 | 0x4e37d8 | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 79 | 0x4e37d8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4e37dc | (unique, 0x1000025a, 8) = (register, 0x4070, 8) + (const, 0x30, 8) | (unique, 0x1000025a, 8) | (register, 0x4070, 8), (const, 0x30, 8) | exact |
| 81 | 0x4e37dc | (unique, 0x23700, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025a, 8) | inferred |
| 82 | 0x4e37e0 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4e37e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4e37e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000229, 8), (unique, 0x10000231, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000229, 8), (unique, 0x10000231, 8) | inferred |
| 85 | 0x4e37e4 | (unique, 0x10000229, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000229, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4e37e4 | (unique, 0x10000231, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000231, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x4e37e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 88 | 0x4e37e8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4e37e8 | (unique, 0x10000262, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000262, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x4e37f0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4e37f0 | (register, 0x4090, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4090, 8), (const, 0x50, 8)) | (register, 0x4090, 8) | (unique, 0x100000b1, 8), (register, 0x4090, 8), (const, 0x50, 8) | inferred |
| 92 | 0x4e37f4 | *((unique, 0x100000c1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x4e37f4 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x91, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x91, 4) | inferred |
| 94 | 0x4e37f4 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x91, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x91, 4) | inferred |
| 95 | 0x4e37f4 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x91, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x91, 4) | inferred |
| 96 | 0x4e37f4 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x91, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x91, 4) | inferred |
| 97 | 0x4e37f4 | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x91, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x91, 4) | inferred |
| 98 | 0x4e37f4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x91, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x91, 4) | inferred |
| 99 | 0x4e37f4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4e37f4 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4e37f4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4e37f8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 103 | 0x4e37f8 | (unique, 0x1000026a, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000026a, 8) | (unique, 0x3b500, 8) | inferred |
| 104 | 0x4e37fc | *((unique, 0x100001f9, 8)) = (unique, 0x1000027a, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x1000027a, 4) | exact |
| 105 | 0x4e37fc | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x95, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x95, 4) | inferred |
| 106 | 0x4e37fc | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x95, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x95, 4) | inferred |
| 107 | 0x4e37fc | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x95, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x95, 4) | inferred |
| 108 | 0x4e37fc | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x95, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x95, 4) | inferred |
| 109 | 0x4e37fc | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x95, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x95, 4) | inferred |
| 110 | 0x4e37fc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x95, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x95, 4) | inferred |
| 111 | 0x4e37fc | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 112 | 0x4e37fc | (register, 0x4074, 4) = subpiece((unique, 0x10000219, 8), (const, 0x0, 4)) | (register, 0x4074, 4) | (unique, 0x10000219, 8), (const, 0x0, 4) | inferred |
| 113 | 0x4e37fc | (unique, 0x100001e9, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4e37fc | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4e37fc | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4e37fc | (unique, 0x10000201, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4e37fc | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4e37fc | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4e37fc | *((unique, 0x10000211, 8)) = (unique, 0x1000027e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x1000027e, 4) | exact |
| 120 | 0x4e37fc | (unique, 0x10000219, 8) = int_right((unique, 0x10000272, 8), (const, 0x20, 4)) | (unique, 0x10000219, 8) | (unique, 0x10000272, 8), (const, 0x20, 4) | inferred |
| 121 | 0x4e37fc | (unique, 0x10000272, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000272, 8) | (register, 0x4070, 8) | inferred |
| 122 | 0x4e37fc | (unique, 0x1000027a, 4) = cast((register, 0x4070, 4)) | (unique, 0x1000027a, 4) | (register, 0x4070, 4) | inferred |
| 123 | 0x4e37fc | (unique, 0x1000027e, 4) = cast((register, 0x4074, 4)) | (unique, 0x1000027e, 4) | (register, 0x4074, 4) | inferred |
| 124 | 0x4e3800 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 125 | 0x4e3800 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 126 | 0x4e3800 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4e380c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 128 | 0x4e3810 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 129 | 0x4e3810 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xa3, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xa3, 4) | inferred |
| 130 | 0x4e3810 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xa3, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xa3, 4) | inferred |
| 131 | 0x4e3810 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xa3, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xa3, 4) | inferred |
| 132 | 0x4e3810 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xa3, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xa3, 4) | inferred |
| 133 | 0x4e3810 | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0xa3, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0xa3, 4) | inferred |
| 134 | 0x4e3810 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa3, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa3, 4) | inferred |
| 135 | 0x4e3810 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 136 | 0x4e3810 | (unique, 0x10000189, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4070, 8), (const, 0x50, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000f1, 8), (register, 0x4070, 8), (const, 0x50, 8) | inferred |
| 137 | 0x4e3810 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x40, 8) | inferred |
| 138 | 0x4e3814 | *((unique, 0x10000101, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x22f00, 4) | exact |
| 139 | 0x4e3814 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xa5, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xa5, 4) | inferred |
| 140 | 0x4e3814 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xa5, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xa5, 4) | inferred |
| 141 | 0x4e3814 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xa5, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xa5, 4) | inferred |
| 142 | 0x4e3814 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xa5, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xa5, 4) | inferred |
| 143 | 0x4e3814 | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0xa5, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0xa5, 4) | inferred |
| 144 | 0x4e3814 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa5, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa5, 4) | inferred |
| 145 | 0x4e3814 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4e3818 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)... | inferred |
| 147 | 0x4e3818 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0... | inferred |
| 148 | 0x4e3818 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0... | inferred |
| 149 | 0x4e3818 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0... | inferred |
| 150 | 0x4e3818 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0... | inferred |
| 151 | 0x4e3818 | (ram, 0x9861f6, 2) = phi((ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0... | inferred |
| 152 | 0x4e3818 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 153 | 0x4e381c | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 154 | 0x4e3824 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x4e3824 | if ((unique, 0x31300, 1)) goto (ram, 0x4e3798, 1) |  | (ram, 0x4e3798, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x4e3824 | (unique, 0x10000241, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000241, 8) | (register, 0x4060, 8) | inferred |
| 157 | 0x4e3828 | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x4e3828 | (ram, 0xa90ae4, 1) = copy((ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1) | inferred |
| 159 | 0x4e3828 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 160 | 0x4e3828 | (ram, 0xa90ae8, 8) = copy((ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8) | inferred |
| 161 | 0x4e3828 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 162 | 0x4e3828 | (ram, 0xa90af0, 1) = copy((ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1) | inferred |
| 163 | 0x4e3828 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 164 | 0x4e3828 | (ram, 0xa90af8, 8) = copy((ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8) | inferred |
| 165 | 0x4e3828 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 166 | 0x4e3828 | (ram, 0x9861f6, 2) = copy((ram, 0x9861f6, 2)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2) | inferred |
| 167 | 0x4e3828 | (ram, 0x9861f6, 2) = phi((ram, 0x9861f6, 2), (ram, 0x9861f6, 2)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (ram, 0x9861f6, 2) | inferred |
| 168 | 0x4e3828 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 169 | 0x4e3828 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4e373c\n0x4e3770"]
    BB1["Block 1\n0x4e3774\n0x4e3794"]
    BB2["Block 2\n0x4e3798\n0x4e37a0"]
    BB3["Block 3\n0x4e37a4\n0x4e37ac"]
    BB4["Block 4\n0x4e37b0\n0x4e37bc"]
    BB5["Block 5\n0x4e37c0\n0x4e37e4"]
    BB6["Block 6\n0x4e37e4\n0x4e37e4"]
    BB7["Block 7\n0x4e37e4\n0x4e3814"]
    BB8["Block 8\n0x4e3818\n0x4e3824"]
    BB9["Block 9\n0x4e3828\n0x4e3828"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e373c | 0x4e3770 | 0 | 2 |
| 1 | 0x4e3774 | 0x4e3794 | 1 | 1 |
| 2 | 0x4e3798 | 0x4e37a0 | 2 | 2 |
| 3 | 0x4e37a4 | 0x4e37ac | 1 | 2 |
| 4 | 0x4e37b0 | 0x4e37bc | 1 | 2 |
| 5 | 0x4e37c0 | 0x4e37e4 | 1 | 2 |
| 6 | 0x4e37e4 | 0x4e37e4 | 1 | 1 |
| 7 | 0x4e37e4 | 0x4e3814 | 2 | 1 |
| 8 | 0x4e3818 | 0x4e3824 | 4 | 2 |
| 9 | 0x4e3828 | 0x4e3828 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e373c\n0x4e3773"]
    BB1["Block 1\n0x4e3774\n0x4e3797"]
    BB2["Block 2\n0x4e3798\n0x4e37a3"]
    BB3["Block 3\n0x4e37a4\n0x4e37af"]
    BB4["Block 4\n0x4e37b0\n0x4e37bf"]
    BB5["Block 5\n0x4e37c0\n0x4e3817"]
    BB6["Block 6\n0x4e3818\n0x4e3827"]
    BB7["Block 7\n0x4e3828\n0x4e382b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e373c | 0x4e3773 | 14 |
| 1 | 0x4e3774 | 0x4e3797 | 9 |
| 2 | 0x4e3798 | 0x4e37a3 | 3 |
| 3 | 0x4e37a4 | 0x4e37af | 3 |
| 4 | 0x4e37b0 | 0x4e37bf | 4 |
| 5 | 0x4e37c0 | 0x4e3817 | 22 |
| 6 | 0x4e3818 | 0x4e3827 | 4 |
| 7 | 0x4e3828 | 0x4e382b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8724d0` | — | — | INDIRECTION | No | Yes |
| `0x8b73c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPhoneInfo::Initialise | CPhoneInfo | DATA | Yes | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

