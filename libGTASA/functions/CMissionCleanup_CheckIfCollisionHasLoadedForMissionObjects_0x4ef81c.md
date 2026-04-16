# Function: `CheckIfCollisionHasLoadedForMissionObjects`

> **Qualified Name:** `CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef81c` |
| **Signature** | `void CheckIfCollisionHasLoadedForMissionObjects(CMissionCleanup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x4ef81c` .. `0x4efaab` |

## Function Metadata

**Comment:**

script.cpp:460
DWARF DIE: 5fc777
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckIfCollisionHasLoadedForMissionObjects(CMissionCleanup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ef81c
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void CheckIfCollisionHasLoadedForMissionObjects(CMissionCleanup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: HasCollisionLoaded @ 0x31b210 | CColStore
 * CALLEE: HaveIplsLoaded @ 0x3249e0 | CIplStore
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: StorageType * | StorageType
 * TYPE: Int32 * | Int32
 * TYPE: ushort | ushort
 * TYPE: CPhysical * | CPhysical
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:460
   DWARF DIE: 5fc777
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckIfCollisionHasLoadedForMissionObjects(CMissionCleanup * this)
    */

void __thiscall CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects(CMissionCleanup *this)

{
  uint8 *puVar1;
  uint uVar2;
  int iVar3;
  UInt8 UVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  StorageType *pauVar9;
  StorageType *pauVar10;
  CAutomobile *this_00;
  CPhysical *this_01;
  ushort uVar11;
  Int32 *pIVar12;
  StorageType *pauVar13;
  StorageType *pauVar14;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CVector2D EntityPosition2d@[???] */
  uVar11 = 0;
  pIVar12 = &this->cleanup_entities[0].Id;
  do {
    UVar4 = ((cleanup_entity_struct *)(pIVar12 + -1))->Type;
    if (UVar4 == '\x03') {
      uVar2 = *pIVar12;
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((-1 < (int)uVar2) &&
         (uVar5 = uVar2 >> 8, (uint)CPools::ms_pObjectPool->m_aFlags[uVar5] == (uVar2 & 0xff))) {
        pauVar9 = CPools::ms_pObjectPool->m_aStorage;
        this_01 = (CPhysical *)(pauVar9 + uVar5);
        if ((this_01 != (CPhysical *)0x0) &&
           (pauVar14 = (StorageType *)(pauVar9 + uVar5), ((*pauVar14)[0x2a] >> 2 & 1) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          lVar7 = *(long *)(pauVar9[uVar5] + 0x18);
          puVar1 = pauVar9[uVar5] + 8;
          if (lVar7 != 0) {
            puVar1 = (uint8 *)(lVar7 + 0x30);
          }
          bVar6 = CColStore::HasCollisionLoaded((CVector *)puVar1,(uint)pauVar9[uVar5][0x4b]);
          if (bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            lVar7 = *(long *)(pauVar9[uVar5] + 0x18);
            puVar1 = pauVar9[uVar5] + 8;
            if (lVar7 != 0) {
              puVar1 = (uint8 *)(lVar7 + 0x30);
            }
            bVar6 = CIplStore::HaveIplsLoaded((CVector *)puVar1,(uint)pauVar9[uVar5][0x4b]);
            if (bVar6) {
LAB_004efa60:
              uVar8 = *(ulong *)(*pauVar14 + 0x28);
              *(ulong *)(*pauVar14 + 0x28) = uVar8 & 0xfffffffffffbffff;
              if (((uint)uVar8 >> 2 & 1) == 0) {
                CPhysical::AddToMovingList(this_01);
              }
            }
          }
        }
      }
    }
    else if (UVar4 == '\x02') {
      uVar2 = *pIVar12;
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((-1 < (int)uVar2) &&
         (uVar5 = uVar2 >> 8, (uint)CPools::ms_pPedPool->m_aFlags[uVar5] == (uVar2 & 0xff))) {
        pauVar10 = CPools::ms_pPedPool->m_aStorage;
        this_01 = (CPhysical *)(pauVar10 + uVar5);
        if ((this_01 != (CPhysical *)0x0) &&
           (pauVar14 = pauVar10 + uVar5, ((*pauVar14)[0x2a] >> 2 & 1) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          lVar7 = *(long *)(pauVar10[uVar5] + 0x18);
          puVar1 = pauVar10[uVar5] + 8;
          if (lVar7 != 0) {
            puVar1 = (uint8 *)(lVar7 + 0x30);
          }
          bVar6 = CColStore::HasCollisionLoaded((CVector *)puVar1,(uint)pauVar10[uVar5][0x4b]);
          if (bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            lVar7 = *(long *)(pauVar10[uVar5] + 0x18);
            puVar1 = pauVar10[uVar5] + 8;
            if (lVar7 != 0) {
              puVar1 = (uint8 *)(lVar7 + 0x30);
            }
            bVar6 = CIplStore::HaveIplsLoaded((CVector *)puVar1,(uint)pauVar10[uVar5][0x4b]);
            if (bVar6) goto LAB_004efa60;
          }
        }
      }
    }
    else {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if (((UVar4 == '\x01') && (uVar2 = *pIVar12, -1 < (int)uVar2)) &&
         (uVar5 = uVar2 >> 8, (uint)CPools::ms_pVehiclePool->m_aFlags[uVar5] == (uVar2 & 0xff))) {
        pauVar13 = CPools::ms_pVehiclePool->m_aStorage;
        this_00 = (CAutomobile *)(pauVar13 + uVar5);
        if ((this_00 != (CAutomobile *)0x0) && ((pauVar13[uVar5][0x2a] >> 2 & 1) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          lVar7 = *(long *)(pauVar13[uVar5] + 0x18);
          puVar1 = pauVar13[uVar5] + 8;
          if (lVar7 != 0) {
            puVar1 = (uint8 *)(lVar7 + 0x30);
          }
          bVar6 = CColStore::HasCollisionLoaded((CVector *)puVar1,(uint)pauVar13[uVar5][0x4b]);
          if (bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            lVar7 = *(long *)(pauVar13[uVar5] + 0x18);
            puVar1 = pauVar13[uVar5] + 8;
            if (lVar7 != 0) {
              puVar1 = (uint8 *)(lVar7 + 0x30);
            }
            bVar6 = CIplStore::HaveIplsLoaded((CVector *)puVar1,(uint)pauVar13[uVar5][0x4b]);
            if (bVar6) {
              uVar8 = *(ulong *)(pauVar13[uVar5] + 0x28);
              *(ulong *)(pauVar13[uVar5] + 0x28) = uVar8 & 0xfffffffffffbffff;
              if (((uint)uVar8 >> 2 & 1) == 0) {
                CPhysical::AddToMovingList((CPhysical *)this_00);
              }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
              iVar3 = *(int *)(pauVar13[uVar5] + 0x734);
              if (iVar3 == 0xb) {
LAB_004ef930:
                CAutomobile::PlaceOnRoadProperly(this_00);
              }
              else if (iVar3 == 9) {
                CBike::PlaceOnRoadProperly((CBike *)this_00);
              }
              else if (iVar3 == 0) goto LAB_004ef930;
            }
          }
        }
      }
    }
    uVar11 = uVar11 + 1;
    pIVar12 = pIVar12 + 2;
    if (0x4a < uVar11) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef838` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4ef83c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ef83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ef844` | **BRANCH** | `` | `(ram, 0x4ef854, 1)` | Unconditional jump to target address |
| 4 | `0x4ef84c` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x100004d4, 8)` | Direct function call |
| 5 | `0x4ef84c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ef84c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ef84c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ef84c` | **CAST** | `(unique, 0x100004d4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 9 | `0x4ef850` | **BRANCH** | `` | `(ram, 0x4efa7c, 1)` | Unconditional jump to target address |
| 10 | `0x4ef854` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 11 | `0x4ef854` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4ef854` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4ef854` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4ef854` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4ef854` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4ef854` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ef854` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ef854` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 19 | `0x4ef858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 20 | `0x4ef85c` | **CBRANCH** | `` | `(ram, 0x4ef93c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ef860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 22 | `0x4ef864` | **CBRANCH** | `` | `(ram, 0x4ef9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4ef868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 24 | `0x4ef86c` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4ef870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 26 | `0x4ef874` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000478, 4)` | Signed integer less-than (<) |
| 27 | `0x4ef874` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4ef874` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 29 | `0x4ef880` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4ef880` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4ef888` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4ef888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ef88c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4ef88c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x4ef890` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 43 | `0x4ef890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 44 | `0x4ef890` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4ef894` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4ef898` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 47 | `0x4ef898` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ef8a0` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4ef8a0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000047c, 8)` | Type cast without changing bit representation |
| 50 | `0x4ef8a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x4ef8a4` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4ef8ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x4ef8ac` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4ef8ac` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ef8ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4ef8b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x4ef8b0` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4ef8b0` | **INT_RIGHT** | `(unique, 0x100000c6, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x4ef8b0` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x4ef8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000484, 8)` | Load value from memory address |
| 61 | `0x4ef8b8` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4ef8b8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ef8b8` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100001c8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4ef8b8` | **CAST** | `(unique, 0x10000484, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 65 | `0x4ef8c0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 66 | `0x4ef8c0` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4ef8c0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4ef8c0` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x100001e0, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4ef8c4` | **INT_ADD** | `(unique, 0x1000048c, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 70 | `0x4ef8c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 71 | `0x4ef8c8` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4ef8c8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4ef8c8` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4ef8cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4ef8d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4ef8d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b0, 8), (unique, 0x100003b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4ef8d0` | **COPY** | `(unique, 0x100003b0, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 78 | `0x4ef8d0` | **COPY** | `(unique, 0x100003b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x4ef8d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b210, 8), (unique, 0x10000494, 8), (register, 0x4008, 4)` | Direct function call |
| 80 | `0x4ef8d4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4ef8d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ef8d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ef8d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ef8d4` | **CAST** | `(unique, 0x10000494, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 85 | `0x4ef8d8` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4ef8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 87 | `0x4ef8dc` | **CAST** | `(unique, 0x1000049c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 88 | `0x4ef8e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 89 | `0x4ef8e4` | **INT_ADD** | `(unique, 0x100004a4, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 90 | `0x4ef8e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 91 | `0x4ef8e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x4ef8ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4ef8ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000380, 8), (unique, 0x10000388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4ef8ec` | **COPY** | `(unique, 0x10000380, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 95 | `0x4ef8ec` | **COPY** | `(unique, 0x10000388, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x4ef8f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3249e0, 8), (unique, 0x100004ac, 8), (register, 0x4008, 4)` | Direct function call |
| 97 | `0x4ef8f0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x4ef8f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ef8f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ef8f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4ef8f0` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 102 | `0x4ef8f4` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4ef8f8` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4ef8f8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4ef8f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000210, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4ef8fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 107 | `0x4ef8fc` | **CAST** | `(unique, 0x100004b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x4ef900` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 109 | `0x4ef904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8), (register, 0x4050, 8)` | Store value to memory address |
| 110 | `0x4ef904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ef904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ef904` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ef904` | **CAST** | `(unique, 0x100004bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x4ef908` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x4ef908` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 116 | `0x4ef908` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x4ef908` | **CBRANCH** | `` | `(ram, 0x4ef914, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4ef908` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x4ef910` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100004c4, 8)` | Direct function call |
| 120 | `0x4ef910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ef910` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ef910` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ef910` | **CAST** | `(unique, 0x100004c4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 124 | `0x4ef914` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4ef914` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4ef914` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ef918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cc, 8)` | Load value from memory address |
| 128 | `0x4ef918` | **PTRADD** | `(unique, 0x10000228, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4ef918` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4ef918` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4ef918` | **CAST** | `(unique, 0x100004cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 132 | `0x4ef91c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 133 | `0x4ef920` | **CBRANCH** | `` | `(ram, 0x4ef930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4ef924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 135 | `0x4ef928` | **CBRANCH** | `` | `(ram, 0x4ef848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4ef92c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x4ef92c` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4ef934` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4098, 8)` | Direct function call |
| 139 | `0x4ef934` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ef934` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ef934` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ef938` | **BRANCH** | `` | `(ram, 0x4efa7c, 1)` | Unconditional jump to target address |
| 143 | `0x4ef93c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 144 | `0x4ef940` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100003e8, 4)` | Signed integer less-than (<) |
| 145 | `0x4ef940` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4ef940` | **CAST** | `(unique, 0x100003e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 147 | `0x4ef950` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x4ef950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4ef950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x4ef950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4ef950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x4ef950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x4ef950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x4ef954` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x4ef954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4ef958` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4ef958` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x4ef95c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 159 | `0x4ef95c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 160 | `0x4ef95c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x4ef960` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x4ef964` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 163 | `0x4ef964` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4ef96c` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4ef96c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 166 | `0x4ef970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x4ef970` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4ef978` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4ef978` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100003f4, 8)` | Type cast without changing bit representation |
| 170 | `0x4ef97c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x4ef97c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4ef97c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000250, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4ef980` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x4ef980` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4ef980` | **INT_RIGHT** | `(unique, 0x100000cc, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x4ef980` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 177 | `0x4ef98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8)` | Load value from memory address |
| 178 | `0x4ef98c` | **PTRADD** | `(unique, 0x10000290, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4ef98c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4ef98c` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000298, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4ef98c` | **CAST** | `(unique, 0x100003fc, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 182 | `0x4ef994` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 183 | `0x4ef994` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4ef994` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4ef994` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x100002b0, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4ef998` | **INT_ADD** | `(unique, 0x10000404, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 187 | `0x4ef998` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 188 | `0x4ef99c` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4ef99c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4ef99c` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4ef9a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x4ef9a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4ef9a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d0, 8), (unique, 0x100003d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4ef9a4` | **COPY** | `(unique, 0x100003d0, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 195 | `0x4ef9a4` | **COPY** | `(unique, 0x100003d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x4ef9a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b210, 8), (unique, 0x1000040c, 8), (register, 0x4008, 4)` | Direct function call |
| 197 | `0x4ef9a8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4ef9a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ef9a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ef9a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ef9a8` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 202 | `0x4ef9ac` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4ef9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000414, 8)` | Load value from memory address |
| 204 | `0x4ef9b0` | **CAST** | `(unique, 0x10000414, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 205 | `0x4ef9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 206 | `0x4ef9b8` | **INT_ADD** | `(unique, 0x1000041c, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 207 | `0x4ef9b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 208 | `0x4ef9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x4ef9c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4ef9c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a0, 8), (unique, 0x100003a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4ef9c0` | **COPY** | `(unique, 0x100003a0, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 212 | `0x4ef9c0` | **COPY** | `(unique, 0x100003a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 213 | `0x4ef9c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3249e0, 8), (unique, 0x10000424, 8), (register, 0x4008, 4)` | Direct function call |
| 214 | `0x4ef9c4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 215 | `0x4ef9c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ef9c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ef9c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ef9c4` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 219 | `0x4ef9c8` | **CBRANCH** | `` | `(ram, 0x4efa60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4ef9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 221 | `0x4ef9d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000042c, 4)` | Signed integer less-than (<) |
| 222 | `0x4ef9d4` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4ef9d4` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 224 | `0x4ef9e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x4ef9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x4ef9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x4ef9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x4ef9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 229 | `0x4ef9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x4ef9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x4ef9e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x4ef9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4ef9ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x4ef9ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 235 | `0x4ef9f0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 236 | `0x4ef9f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 237 | `0x4ef9f0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x4ef9f4` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x4ef9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 240 | `0x4ef9f8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4efa00` | **PTRADD** | `(unique, 0x10000430, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4efa00` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 243 | `0x4efa04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x4efa04` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4efa0c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4efa10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x4efa10` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4efa10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4efa14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x4efa14` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4efa14` | **INT_RIGHT** | `(unique, 0x100000d2, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x4efa14` | **INT_AND** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d2, 1), (const, 0x1, 1)` | Bitwise AND |
| 253 | `0x4efa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 254 | `0x4efa20` | **PTRADD** | `(unique, 0x10000328, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4efa20` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4efa20` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000330, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4efa20` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 258 | `0x4efa28` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 259 | `0x4efa28` | **PTRADD** | `(unique, 0x10000340, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4efa28` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4efa28` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000348, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4efa2c` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 263 | `0x4efa2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 264 | `0x4efa30` | **PTRADD** | `(unique, 0x10000358, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4efa30` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4efa30` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000360, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4efa34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x4efa38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4efa38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c0, 8), (unique, 0x100003c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4efa38` | **COPY** | `(unique, 0x100003c0, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 271 | `0x4efa38` | **COPY** | `(unique, 0x100003c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 272 | `0x4efa3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b210, 8), (unique, 0x10000448, 8), (register, 0x4008, 4)` | Direct function call |
| 273 | `0x4efa3c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x4efa3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4efa3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4efa3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4efa3c` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 278 | `0x4efa40` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4efa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 280 | `0x4efa44` | **CAST** | `(unique, 0x10000450, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 281 | `0x4efa48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 282 | `0x4efa4c` | **INT_ADD** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 283 | `0x4efa4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 284 | `0x4efa50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x4efa54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x4efa54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000390, 8), (unique, 0x10000398, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4efa54` | **COPY** | `(unique, 0x10000390, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 288 | `0x4efa54` | **COPY** | `(unique, 0x10000398, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 289 | `0x4efa58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3249e0, 8), (unique, 0x10000460, 8), (register, 0x4008, 4)` | Direct function call |
| 290 | `0x4efa58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x4efa58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4efa58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4efa58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4efa58` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 295 | `0x4efa5c` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4efa60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4efa60` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4efa60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4efa60` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4efa60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4efa60` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4efa60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000370, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4efa64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 304 | `0x4efa64` | **CAST** | `(unique, 0x10000468, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x4efa68` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 306 | `0x4efa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x4050, 8)` | Store value to memory address |
| 307 | `0x4efa6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4efa6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4efa6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4efa6c` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 311 | `0x4efa70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x4efa70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 313 | `0x4efa70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x4efa70` | **CBRANCH** | `` | `(ram, 0x4efa7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x4efa70` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x4efa78` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4098, 8)` | Direct function call |
| 317 | `0x4efa78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4efa78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4efa78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4efa7c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 321 | `0x4efa7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4efa7c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4efa7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4efa84` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4a, 2), (unique, 0x22f00, 2)` | Unsigned integer less-than (<) |
| 325 | `0x4efa88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x4efa8c` | **CBRANCH** | `` | `(ram, 0x4ef854, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4efaa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 328 | `0x4efaa8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 329 | `0x4efaa8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 330 | `0x4efaa8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 238 | 262 | 24 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 487 | 1476 | 989 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 340 | 1485 | 1145 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 92 | 1495 | 1403 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 731 | 1481 | 750 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 728 | 1484 | 756 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 730 | 1489 | 759 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 726 | 1492 | 766 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 729 | 1499 | 770 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 724 | 1502 | 778 |
| puVar1 | (unique, 0x10000380, 8) | ? | — | 724 | 1463 | 739 |
| puVar1 | (unique, 0x10000388, 8) | ? | — | 724 | 1464 | 740 |
| puVar1 | (unique, 0x10000390, 8) | ? | — | 726 | 1465 | 739 |
| puVar1 | (unique, 0x10000398, 8) | ? | — | 726 | 1466 | 740 |
| puVar1 | (unique, 0x100003a0, 8) | ? | — | 728 | 1467 | 739 |
| puVar1 | (unique, 0x100003a8, 8) | ? | — | 728 | 1468 | 740 |
| puVar1 | (unique, 0x100003b0, 8) | ? | — | 729 | 1469 | 740 |
| puVar1 | (unique, 0x100003b8, 8) | ? | — | 729 | 1470 | 741 |
| puVar1 | (unique, 0x100003c0, 8) | ? | — | 730 | 1471 | 741 |
| puVar1 | (unique, 0x100003c8, 8) | ? | — | 730 | 1472 | 742 |
| puVar1 | (unique, 0x100003d0, 8) | ? | — | 731 | 1473 | 742 |
| puVar1 | (unique, 0x100003d8, 8) | ? | — | 731 | 1474 | 743 |
| this | (register, 0x4000, 8) | ? | — | 1361 | 1361 | 0 |
| pauVar13 | (register, 0x40b8, 8) | ? | — | 130 | 1400 | 1270 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1053 | 1372 | 319 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1053 | 1371 | 318 |
| pIVar12 | (register, 0x40a8, 8) | ? | — | 92 | 1371 | 1279 |
| uVar11 | (unique, 0x22f00, 2) | ? | — | 278 | 1307 | 1029 |
| uVar11 | (register, 0x40a0, 2) | ? | — | 1305 | 1307 | 2 |
| uVar11 | (register, 0x40a0, 2) | ? | — | 1307 | 1308 | 1 |
| this_01 | (register, 0x4098, 8) | ? | — | 485 | 1046 | 561 |
| this_01 | (register, 0x4098, 8) | ? | — | 382 | 1486 | 1104 |
| this_01 | (register, 0x4098, 8) | ? | — | 529 | 1477 | 948 |
| pauVar14 | (register, 0x40b8, 8) | ? | — | 1058 | 1441 | 383 |
| pauVar14 | (register, 0x40b8, 8) | ? | — | 1058 | 1424 | 366 |
| pauVar14 | (register, 0x40b8, 8) | ? | — | 1058 | 1478 | 420 |
| lVar7 | (register, 0x4040, 8) | ? | — | 546 | 564 | 18 |
| lVar7 | (register, 0x4040, 8) | ? | — | 581 | 597 | 16 |
| lVar7 | (register, 0x4040, 8) | ? | — | 399 | 417 | 18 |
| lVar7 | (register, 0x4040, 8) | ? | — | 434 | 450 | 16 |
| lVar7 | (register, 0x4040, 8) | ? | — | 148 | 166 | 18 |
| lVar7 | (register, 0x4040, 8) | ? | — | 183 | 199 | 16 |
| bVar6 | (register, 0x4000, 1) | ? | — | 574 | 579 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 607 | 612 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 427 | 432 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 460 | 465 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 176 | 181 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 209 | 214 | 5 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 499 | 1456 | 957 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 352 | 1462 | 1110 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 102 | 1450 | 1348 |
| UVar4 | (unique, 0x4d400, 1) | ? | — | 55 | 84 | 29 |
| this_00 | (register, 0x4098, 8) | ? | — | 133 | 1507 | 1374 |
| pauVar10 | (register, 0x4048, 8) | ? | — | 378 | 1438 | 1060 |
| pauVar9 | (register, 0x4048, 8) | ? | — | 525 | 1419 | 894 |
| uVar8 | (register, 0x4048, 8) | ? | — | 474 | 985 | 511 |
| uVar8 | (register, 0x4048, 8) | ? | — | 223 | 984 | 761 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMissionCleanup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x4ef9a4 | CAST@0x4ef9a8 |
| puVar1 | (unique, 0x3b500, 8) | 0x4ef9c0 | CAST@0x4ef9c4 |
| puVar1 | (unique, 0x3b500, 8) | 0x4efa38 | CAST@0x4efa3c |
| puVar1 | (unique, 0x3b500, 8) | 0x4efa54 | CAST@0x4efa58 |
| puVar1 | (unique, 0x3b500, 8) | 0x4ef8d0 | CAST@0x4ef8d4 |
| puVar1 | (unique, 0x3b500, 8) | 0x4ef8ec | CAST@0x4ef8f0 |
| pIVar12 | (register, 0x40a8, 8) | 0x4ef854 | PTRADD@0x4ef854, LOAD@0x4ef93c, LOAD@0x4ef9d0, LOAD@0x4ef870, PTRADD@0x4efa88 |
| uVar11 | (register, 0x40a0, 2) | 0x4ef854 | INT_ADD@0x4efa7c |
| this_01 | (register, 0x4098, 8) | 0x4efa60 | CALL@0x4efa78 |
| pauVar14 | (register, 0x40b8, 8) | 0x4efa60 | PTRSUB@0x4efa60 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 174

## Decompiler AST

Nodes: 708 | Edges: 707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ef81c | — |
| block_1 | BlockNode | B1 | 0x4ef854 | — |
| block_2 | BlockNode | B2 | 0x4ef93c | — |
| block_3 | BlockNode | B3 | 0x4ef944 | — |
| block_4 | BlockNode | B4 | 0x4ef964 | — |
| block_5 | BlockNode | B5 | 0x4ef974 | — |
| block_6 | BlockNode | B6 | 0x4ef984 | — |
| block_7 | BlockNode | B7 | 0x4ef9a4 | — |
| block_8 | BlockNode | B8 | 0x4ef9a4 | — |
| block_9 | BlockNode | B9 | 0x4ef9b0 | — |
| block_10 | BlockNode | B10 | 0x4ef9c0 | — |
| block_11 | BlockNode | B11 | 0x4ef9c0 | — |
| block_12 | BlockNode | B12 | 0x4ef860 | — |
| block_13 | BlockNode | B13 | 0x4ef9d0 | — |
| block_14 | BlockNode | B14 | 0x4ef9d8 | — |
| block_15 | BlockNode | B15 | 0x4ef9f8 | — |
| block_16 | BlockNode | B16 | 0x4efa08 | — |
| block_17 | BlockNode | B17 | 0x4efa18 | — |
| block_18 | BlockNode | B18 | 0x4efa38 | — |
| block_19 | BlockNode | B19 | 0x4efa38 | — |
| block_20 | BlockNode | B20 | 0x4efa44 | — |
| block_21 | BlockNode | B21 | 0x4efa54 | — |
| block_22 | BlockNode | B22 | 0x4efa54 | — |
| block_23 | BlockNode | B23 | 0x4efa60 | — |
| block_24 | BlockNode | B24 | 0x4efa74 | — |
| block_25 | BlockNode | B25 | 0x4ef868 | — |
| block_26 | BlockNode | B26 | 0x4ef870 | — |
| block_27 | BlockNode | B27 | 0x4ef878 | — |
| block_28 | BlockNode | B28 | 0x4ef898 | — |
| block_29 | BlockNode | B29 | 0x4ef8a8 | — |
| block_30 | BlockNode | B30 | 0x4ef8b4 | — |
| block_31 | BlockNode | B31 | 0x4ef8d0 | — |
| block_32 | BlockNode | B32 | 0x4ef8d0 | — |
| block_33 | BlockNode | B33 | 0x4ef8dc | — |
| block_34 | BlockNode | B34 | 0x4ef8ec | — |
| block_35 | BlockNode | B35 | 0x4ef8ec | — |
| block_36 | BlockNode | B36 | 0x4ef8f8 | — |
| block_37 | BlockNode | B37 | 0x4ef90c | — |
| block_38 | BlockNode | B38 | 0x4ef914 | — |
| block_39 | BlockNode | B39 | 0x4ef924 | — |
| block_40 | BlockNode | B40 | 0x4ef848 | — |
| block_41 | BlockNode | B41 | 0x4ef92c | — |
| block_42 | BlockNode | B42 | 0x4ef930 | — |
| block_43 | BlockNode | B43 | 0x4efa7c | — |
| block_44 | BlockNode | B44 | 0x4efa90 | — |
| stmt_0 | StmtNode | assignment | 0x4ef838 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ef83c | 1 |
| expr_3 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ef83c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4ef844 | 3 |
| expr_7 | ExprNode | None (ram, 0x4ef854, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4ef84c | 4 |
| expr_9 | ExprNode | None (ram, 0x32d840, 8), (unique, 0x100004d4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ef84c | 5 |
| expr_11 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x151, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ef84c | 6 |
| expr_13 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x151, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ef84c | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x151, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ef84c | 8 |
| expr_17 | ExprNode | (unique, 0x100004d4, 8) (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4ef850 | 9 |
| expr_19 | ExprNode | None (ram, 0x4efa7c, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4ef854 | 10 |
| expr_21 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ef854 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ef854 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ef854 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ef854 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ef854 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ef854 | 16 |
| expr_33 | ExprNode | (unique, 0x100003e0, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x4ef854 | 17 |
| expr_35 | ExprNode | (unique, 0x10000108, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ef854 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ef858 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x3, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4ef85c | 20 |
| expr_41 | ExprNode | None (ram, 0x4ef93c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ef860 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x2, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4ef864 | 22 |
| expr_45 | ExprNode | None (ram, 0x4ef9d0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ef868 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4ef86c | 24 |
| expr_49 | ExprNode | None (ram, 0x4efa7c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4ef870 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ef874 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000478, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4ef874 | 27 |
| expr_55 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ef874 | 28 |
| expr_57 | ExprNode | (unique, 0x10000478, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ef880 | 29 |
| expr_59 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ef880 | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ef880 | 31 |
| expr_63 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ef880 | 32 |
| expr_65 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ef880 | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ef880 | 34 |
| expr_69 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ef880 | 35 |
| expr_71 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ef880 | 36 |
| expr_73 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ef880 | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x4ef888 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ef888 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ef88c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40e0, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | load | 0x4ef88c | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ef890 | 42 |
| expr_85 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ef890 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ef890 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x4ef894 | 45 |
| expr_91 | ExprNode | None (ram, 0x4efa7c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4ef898 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ef898 | 47 |
| expr_95 | ExprNode | (unique, 0x10000118, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ef8a0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000047c, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x4ef8a0 | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (unique, 0x1000047c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ef8a4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4ef8a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4ef8ac | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ef8ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000178, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4ef8ac | 54 |
| expr_109 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ef8ac | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8), (const, 0x2a, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ef8b0 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x4ef8b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ef8b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ef8b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000c6, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4ef8b8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000484, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ef8b8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c0, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x4ef8b8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ef8b8 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001c8, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ef8b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000484, 8) (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4ef8c0 | 65 |
| expr_131 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ef8c0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d8, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x4ef8c0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ef8c0 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001e0, 8), (const, 0x4b, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ef8c4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ef8c4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ef8c8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001f0, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x4ef8c8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ef8c8 | 73 |
| expr_147 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001f8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ef8cc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4ef8d0 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ef8d0 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b0, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ef8d0 | 77 |
| expr_155 | ExprNode | (unique, 0x100003b0, 8) (register, 0x40c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ef8d0 | 78 |
| expr_157 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4ef8d4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31b210, 8), (unique, 0x10000494, 8), (register,... | — | — |
| stmt_160 | StmtNode | assignment | 0x4ef8d4 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 4) (unique, 0x49f00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ef8d4 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ef8d4 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ef8d4 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ef8d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000494, 8) (unique, 0x3b500, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x4ef8d8 | 85 |
| expr_171 | ExprNode | None (ram, 0x4efa7c, 1), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4ef8dc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000049c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ef8dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000049c, 8) (register, 0x40b0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4ef8e0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ef8e4 | 89 |
| expr_179 | ExprNode | (unique, 0x100004a4, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ef8e4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ef8e8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4ef8ec | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ef8ec | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000380, 8), (unique, 0x10000388, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ef8ec | 94 |
| expr_189 | ExprNode | (unique, 0x10000380, 8) (register, 0x40c0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ef8ec | 95 |
| expr_191 | ExprNode | (unique, 0x10000388, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4ef8f0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x3249e0, 8), (unique, 0x100004ac, 8), (register,... | — | — |
| stmt_194 | StmtNode | assignment | 0x4ef8f0 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ef8f0 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ef8f0 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ef8f0 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ef8f0 | 101 |
| expr_203 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x3b500, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4ef8f4 | 102 |
| expr_205 | ExprNode | None (ram, 0x4efa7c, 1), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ef8f8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000208, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x4ef8f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ef8f8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000210, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4ef8fc | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004b4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ef8fc | 107 |
| expr_215 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ef900 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffbffff, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4ef904 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bc, 8), (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ef904 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ef904 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ef904 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ef904 | 113 |
| expr_227 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ef908 | 114 |
| expr_229 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ef908 | 115 |
| expr_231 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ef908 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4ef908 | 117 |
| expr_235 | ExprNode | None (ram, 0x4ef914, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ef908 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x4ef910 | 119 |
| expr_239 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x100004c4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ef910 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xea, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ef910 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ef910 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xea, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ef910 | 123 |
| expr_247 | ExprNode | (unique, 0x100004c4, 8) (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ef914 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ef914 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ef914 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4ef918 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004cc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ef918 | 128 |
| expr_257 | ExprNode | (unique, 0x10000228, 8) (register, 0x40b8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x4ef918 | 129 |
| expr_259 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ef918 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ef918 | 131 |
| expr_263 | ExprNode | (unique, 0x100004cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ef91c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4ef920 | 133 |
| expr_267 | ExprNode | None (ram, 0x4ef930, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ef924 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4ef928 | 135 |
| expr_271 | ExprNode | None (ram, 0x4ef848, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ef92c | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4ef92c | 137 |
| expr_275 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | call | 0x4ef934 | 138 |
| expr_277 | ExprNode | None (ram, 0x32f7f0, 8), (register, 0x4098, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ef934 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ef934 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ef934 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10a, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4ef938 | 142 |
| expr_285 | ExprNode | None (ram, 0x4efa7c, 1) | — | — |
| stmt_286 | StmtNode | load | 0x4ef93c | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ef940 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100003e8, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4ef940 | 145 |
| expr_291 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ef940 | 146 |
| expr_293 | ExprNode | (unique, 0x100003e8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ef950 | 147 |
| expr_295 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ef950 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ef950 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ef950 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ef950 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ef950 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ef950 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4ef954 | 154 |
| expr_309 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ef954 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ef958 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | load | 0x4ef958 | 157 |
| expr_315 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ef95c | 158 |
| expr_317 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ef95c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ef95c | 160 |
| expr_321 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x4ef960 | 161 |
| expr_323 | ExprNode | None (ram, 0x4efa7c, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | load | 0x4ef964 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ef964 | 163 |
| expr_327 | ExprNode | (unique, 0x10000128, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ef96c | 164 |
| expr_329 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_330 | StmtNode | assignment | 0x4ef96c | 165 |
| expr_331 | ExprNode | (register, 0x4098, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ef970 | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x4ef970 | 167 |
| expr_335 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ef978 | 168 |
| expr_337 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x4ef978 | 169 |
| expr_339 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4ef97c | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ef97c | 171 |
| expr_343 | ExprNode | (unique, 0x10000250, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ef97c | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000250, 8), (const, 0x2a, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ef980 | 173 |
| expr_347 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cd, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x4ef980 | 174 |
| expr_349 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ef980 | 175 |
| expr_351 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ef980 | 176 |
| expr_353 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000cc, 1), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | load | 0x4ef98c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003fc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ef98c | 178 |
| expr_357 | ExprNode | (unique, 0x10000290, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x4ef98c | 179 |
| expr_359 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ef98c | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000298, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ef98c | 181 |
| expr_363 | ExprNode | (unique, 0x100003fc, 8) (register, 0x40b0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x4ef994 | 182 |
| expr_365 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ef994 | 183 |
| expr_367 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_368 | StmtNode | assignment | 0x4ef994 | 184 |
| expr_369 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ef994 | 185 |
| expr_371 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002b0, 8), (const, 0x4b, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ef998 | 186 |
| expr_373 | ExprNode | (unique, 0x10000404, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ef998 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000404, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ef99c | 188 |
| expr_377 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x4ef99c | 189 |
| expr_379 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ef99c | 190 |
| expr_381 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002c8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ef9a0 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x4ef9a4 | 192 |
| expr_385 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ef9a4 | 193 |
| expr_387 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d0, 8), (unique, 0x100003d8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ef9a4 | 194 |
| expr_389 | ExprNode | (unique, 0x100003d0, 8) (register, 0x40c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ef9a4 | 195 |
| expr_391 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | call | 0x4ef9a8 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 1) (ram, 0x31b210, 8), (unique, 0x1000040c, 8), (register,... | — | — |
| stmt_394 | StmtNode | assignment | 0x4ef9a8 | 197 |
| expr_395 | ExprNode | (register, 0x4008, 4) (unique, 0x49f00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ef9a8 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x23e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ef9a8 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x23e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ef9a8 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x23e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ef9a8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x4ef9ac | 202 |
| expr_405 | ExprNode | None (ram, 0x4efa7c, 1), (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | load | 0x4ef9b0 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000414, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ef9b0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000414, 8) (register, 0x40b0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x4ef9b4 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ef9b8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ef9b8 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ef9bc | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x4ef9c0 | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ef9c0 | 210 |
| expr_421 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003a0, 8), (unique, 0x100003a8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ef9c0 | 211 |
| expr_423 | ExprNode | (unique, 0x100003a0, 8) (register, 0x40c0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ef9c0 | 212 |
| expr_425 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | call | 0x4ef9c4 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 1) (ram, 0x3249e0, 8), (unique, 0x10000424, 8), (register,... | — | — |
| stmt_428 | StmtNode | assignment | 0x4ef9c4 | 214 |
| expr_429 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ef9c4 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x25f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ef9c4 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x25f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ef9c4 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x25f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ef9c4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000424, 8) (unique, 0x3b500, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x4ef9c8 | 219 |
| expr_439 | ExprNode | None (ram, 0x4efa60, 1), (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | load | 0x4ef9d0 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ef9d4 | 221 |
| expr_443 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000042c, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x4ef9d4 | 222 |
| expr_445 | ExprNode | None (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ef9d4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000042c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ef9e4 | 224 |
| expr_449 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ef9e4 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ef9e4 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ef838 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4ef83c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ef83c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4ef844 | branch((ram, 0x4ef854, 1)) |  | (ram, 0x4ef854, 1) | inferred |
| 4 | 0x4ef84c | (ram, 0x32d840, 8)((unique, 0x100004d4, 8)) |  | (ram, 0x32d840, 8), (unique, 0x100004d4, 8) | inferred |
| 5 | 0x4ef84c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x151, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x151, 4) | inferred |
| 6 | 0x4ef84c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x151, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x151, 4) | inferred |
| 7 | 0x4ef84c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x151, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x151, 4) | inferred |
| 8 | 0x4ef84c | (unique, 0x100004d4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100004d4, 8) | (register, 0x4098, 8) | inferred |
| 9 | 0x4ef850 | branch((ram, 0x4efa7c, 1)) |  | (ram, 0x4efa7c, 1) | inferred |
| 10 | 0x4ef854 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 11 | 0x4ef854 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4ef854 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 13 | 0x4ef854 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 14 | 0x4ef854 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x4ef854 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 16 | 0x4ef854 | (unique, 0x100003e0, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100003e0, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4ef854 | (unique, 0x10000108, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ef854 | (unique, 0xcb00, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e0, 8) | inferred |
| 19 | 0x4ef858 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x3, 1) | inferred |
| 20 | 0x4ef85c | if ((register, 0x108, 1)) goto (ram, 0x4ef93c, 1) |  | (ram, 0x4ef93c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4ef860 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x2, 1) | inferred |
| 22 | 0x4ef864 | if ((register, 0x108, 1)) goto (ram, 0x4ef9d0, 1) |  | (ram, 0x4ef9d0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4ef868 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 24 | 0x4ef86c | if ((register, 0x108, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4ef870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 26 | 0x4ef874 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000478, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000478, 4) | inferred |
| 27 | 0x4ef874 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x4ef874 | (unique, 0x10000478, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000478, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x4ef880 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 30 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 31 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 32 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 33 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 34 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 35 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 36 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 37 | 0x4ef880 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 38 | 0x4ef888 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4ef888 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4ef88c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4ef88c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x4ef890 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 43 | 0x4ef890 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 44 | 0x4ef890 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 45 | 0x4ef894 | if ((register, 0x108, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4ef898 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 47 | 0x4ef898 | (unique, 0x10000118, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ef8a0 | (unique, 0x1000047c, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x1000047c, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 49 | 0x4ef8a0 | (register, 0x4098, 8) = cast((unique, 0x1000047c, 8)) | (register, 0x4098, 8) | (unique, 0x1000047c, 8) | inferred |
| 50 | 0x4ef8a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ef8a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x4ef8ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x4ef8ac | (unique, 0x10000178, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x10000178, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 54 | 0x4ef8ac | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4ef8ac | (unique, 0xbc00, 8) = ptradd((unique, 0x10000180, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4ef8b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 1) | inferred |
| 57 | 0x4ef8b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x4ef8b0 | (unique, 0x100000c6, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000c6, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 59 | 0x4ef8b0 | (unique, 0x100000c7, 1) = int_and((unique, 0x100000c6, 1), (const, 0x1, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c6, 1), (const, 0x1, 1) | inferred |
| 60 | 0x4ef8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000484, 8) | exact |
| 61 | 0x4ef8b8 | (unique, 0x100001c0, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x100001c0, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 62 | 0x4ef8b8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4ef8b8 | (register, 0x40b0, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x100001c8, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 64 | 0x4ef8b8 | (unique, 0x10000484, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000484, 8) | (register, 0x40b0, 8) | inferred |
| 65 | 0x4ef8c0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 66 | 0x4ef8c0 | (unique, 0x100001d8, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x100001d8, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 67 | 0x4ef8c0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4ef8c0 | (register, 0x40d0, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (unique, 0x100001e0, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4ef8c4 | (unique, 0x1000048c, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000048c, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 70 | 0x4ef8c4 | (unique, 0x23700, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048c, 8) | inferred |
| 71 | 0x4ef8c8 | (unique, 0x100001f0, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x100001f0, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 72 | 0x4ef8c8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4ef8c8 | (register, 0x40c0, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 74 | 0x4ef8cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4ef8d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4ef8d0 | (unique, 0x3b500, 8) = phi((unique, 0x100003b0, 8), (unique, 0x100003b8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b0, 8), (unique, 0x100003b8, 8) | inferred |
| 77 | 0x4ef8d0 | (unique, 0x100003b0, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003b0, 8) | (register, 0x40c0, 8) | inferred |
| 78 | 0x4ef8d0 | (unique, 0x100003b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b8, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x4ef8d4 | (register, 0x4000, 1) = (ram, 0x31b210, 8)((unique, 0x10000494, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31b210, 8), (unique, 0x10000494, 8), (register, 0x4008, 4) | inferred |
| 80 | 0x4ef8d4 | (register, 0x4008, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4008, 4) | (unique, 0x49f00, 1) | inferred |
| 81 | 0x4ef8d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | inferred |
| 82 | 0x4ef8d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb0, 4) | inferred |
| 83 | 0x4ef8d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb0, 4) | inferred |
| 84 | 0x4ef8d4 | (unique, 0x10000494, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000494, 8) | (unique, 0x3b500, 8) | inferred |
| 85 | 0x4ef8d8 | if ((register, 0x4000, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x4000, 1) | inferred |
| 86 | 0x4ef8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000049c, 8) | exact |
| 87 | 0x4ef8dc | (unique, 0x1000049c, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000049c, 8) | (register, 0x40b0, 8) | inferred |
| 88 | 0x4ef8e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 89 | 0x4ef8e4 | (unique, 0x100004a4, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100004a4, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 90 | 0x4ef8e4 | (unique, 0x23700, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a4, 8) | inferred |
| 91 | 0x4ef8e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4ef8ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x4ef8ec | (unique, 0x3b500, 8) = phi((unique, 0x10000380, 8), (unique, 0x10000388, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000380, 8), (unique, 0x10000388, 8) | inferred |
| 94 | 0x4ef8ec | (unique, 0x10000380, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000380, 8) | (register, 0x40c0, 8) | inferred |
| 95 | 0x4ef8ec | (unique, 0x10000388, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000388, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4ef8f0 | (register, 0x4000, 1) = (ram, 0x3249e0, 8)((unique, 0x100004ac, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3249e0, 8), (unique, 0x100004ac, 8), (register, 0x4008, 4) | inferred |
| 97 | 0x4ef8f0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x4ef8f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd1, 4) | inferred |
| 99 | 0x4ef8f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd1, 4) | inferred |
| 100 | 0x4ef8f0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd1, 4) | inferred |
| 101 | 0x4ef8f0 | (unique, 0x100004ac, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004ac, 8) | (unique, 0x3b500, 8) | inferred |
| 102 | 0x4ef8f4 | if ((register, 0x4000, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x4000, 1) | inferred |
| 103 | 0x4ef8f8 | (unique, 0x10000208, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x10000208, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 104 | 0x4ef8f8 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4ef8f8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000210, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000210, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 106 | 0x4ef8fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004b4, 8) | exact |
| 107 | 0x4ef8fc | (unique, 0x100004b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b4, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x4ef900 | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffbffff, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffbffff, 8) | inferred |
| 109 | 0x4ef904 | *((unique, 0x100004bc, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100004bc, 8), (register, 0x4050, 8) | exact |
| 110 | 0x4ef904 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe2, 4) | inferred |
| 111 | 0x4ef904 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | inferred |
| 112 | 0x4ef904 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe2, 4) | inferred |
| 113 | 0x4ef904 | (unique, 0x100004bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bc, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x4ef908 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 115 | 0x4ef908 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 116 | 0x4ef908 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x4ef908 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ef914, 1) |  | (ram, 0x4ef914, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x4ef908 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 119 | 0x4ef910 | (ram, 0x31b310, 8)((unique, 0x100004c4, 8)) |  | (ram, 0x31b310, 8), (unique, 0x100004c4, 8) | inferred |
| 120 | 0x4ef910 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xea, 4) | inferred |
| 121 | 0x4ef910 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xea, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xea, 4) | inferred |
| 122 | 0x4ef910 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xea, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xea, 4) | inferred |
| 123 | 0x4ef910 | (unique, 0x100004c4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100004c4, 8) | (register, 0x4098, 8) | inferred |
| 124 | 0x4ef914 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 125 | 0x4ef914 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 126 | 0x4ef914 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 127 | 0x4ef918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004cc, 8) | exact |
| 128 | 0x4ef918 | (unique, 0x10000228, 8) = ptradd((register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8)) | (unique, 0x10000228, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xc68, 8) | inferred |
| 129 | 0x4ef918 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4ef918 | (unique, 0xc000, 8) = ptradd((unique, 0x10000230, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 131 | 0x4ef918 | (unique, 0x100004cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004cc, 8) | (unique, 0xc000, 8) | inferred |
| 132 | 0x4ef91c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 133 | 0x4ef920 | if ((register, 0x108, 1)) goto (ram, 0x4ef930, 1) |  | (ram, 0x4ef930, 1), (register, 0x108, 1) | inferred |
| 134 | 0x4ef924 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 135 | 0x4ef928 | if ((register, 0x108, 1)) goto (ram, 0x4ef848, 1) |  | (ram, 0x4ef848, 1), (register, 0x108, 1) | inferred |
| 136 | 0x4ef92c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x4ef92c | if ((unique, 0x31300, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x4ef934 | (ram, 0x32f7f0, 8)((register, 0x4098, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4098, 8) | inferred |
| 139 | 0x4ef934 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10a, 4) | inferred |
| 140 | 0x4ef934 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | inferred |
| 141 | 0x4ef934 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10a, 4) | inferred |
| 142 | 0x4ef938 | branch((ram, 0x4efa7c, 1)) |  | (ram, 0x4efa7c, 1) | inferred |
| 143 | 0x4ef93c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 144 | 0x4ef940 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100003e8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100003e8, 4) | inferred |
| 145 | 0x4ef940 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x4ef940 | (unique, 0x100003e8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003e8, 4) | (unique, 0x48f00, 4) | inferred |
| 147 | 0x4ef950 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 148 | 0x4ef950 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 149 | 0x4ef950 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 150 | 0x4ef950 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 151 | 0x4ef950 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 152 | 0x4ef950 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 153 | 0x4ef950 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 154 | 0x4ef954 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x4ef954 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4ef958 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 157 | 0x4ef958 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x4ef95c | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 159 | 0x4ef95c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 160 | 0x4ef95c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 161 | 0x4ef960 | if ((register, 0x108, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x108, 1) | inferred |
| 162 | 0x4ef964 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 163 | 0x4ef964 | (unique, 0x10000128, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4ef96c | (unique, 0x100003ec, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x100003ec, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 165 | 0x4ef96c | (register, 0x4098, 8) = cast((unique, 0x100003ec, 8)) | (register, 0x4098, 8) | (unique, 0x100003ec, 8) | inferred |
| 166 | 0x4ef970 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4ef970 | if ((unique, 0x31600, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x4ef978 | (unique, 0x100003f4, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x100003f4, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 169 | 0x4ef978 | (register, 0x40b8, 8) = cast((unique, 0x100003f4, 8)) | (register, 0x40b8, 8) | (unique, 0x100003f4, 8) | inferred |
| 170 | 0x4ef97c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x4ef97c | (unique, 0x10000250, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4ef97c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000250, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000250, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 173 | 0x4ef980 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 174 | 0x4ef980 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 175 | 0x4ef980 | (unique, 0x100000cc, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000cc, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 176 | 0x4ef980 | (unique, 0x100000cd, 1) = int_and((unique, 0x100000cc, 1), (const, 0x1, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000cc, 1), (const, 0x1, 1) | inferred |
| 177 | 0x4ef98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003fc, 8) | exact |
| 178 | 0x4ef98c | (unique, 0x10000290, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x10000290, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 179 | 0x4ef98c | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4ef98c | (register, 0x40b0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x10000298, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 181 | 0x4ef98c | (unique, 0x100003fc, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100003fc, 8) | (register, 0x40b0, 8) | inferred |
| 182 | 0x4ef994 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 183 | 0x4ef994 | (unique, 0x100002a8, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x100002a8, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 184 | 0x4ef994 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4ef994 | (register, 0x40c8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (unique, 0x100002b0, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 186 | 0x4ef998 | (unique, 0x10000404, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000404, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 187 | 0x4ef998 | (unique, 0x23700, 8) = cast((unique, 0x10000404, 8)) | (unique, 0x23700, 8) | (unique, 0x10000404, 8) | inferred |
| 188 | 0x4ef99c | (unique, 0x100002c0, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x100002c0, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 189 | 0x4ef99c | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4ef99c | (register, 0x40c0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 191 | 0x4ef9a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4ef9a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 193 | 0x4ef9a4 | (unique, 0x3b500, 8) = phi((unique, 0x100003d0, 8), (unique, 0x100003d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d0, 8), (unique, 0x100003d8, 8) | inferred |
| 194 | 0x4ef9a4 | (unique, 0x100003d0, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003d0, 8) | (register, 0x40c0, 8) | inferred |
| 195 | 0x4ef9a4 | (unique, 0x100003d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d8, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x4ef9a8 | (register, 0x4000, 1) = (ram, 0x31b210, 8)((unique, 0x1000040c, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31b210, 8), (unique, 0x1000040c, 8), (register, 0x4008, 4) | inferred |
| 197 | 0x4ef9a8 | (register, 0x4008, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4008, 4) | (unique, 0x49f00, 1) | inferred |
| 198 | 0x4ef9a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x23e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x23e, 4) | inferred |
| 199 | 0x4ef9a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23e, 4) | inferred |
| 200 | 0x4ef9a8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x23e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x23e, 4) | inferred |
| 201 | 0x4ef9a8 | (unique, 0x1000040c, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000040c, 8) | (unique, 0x3b500, 8) | inferred |
| 202 | 0x4ef9ac | if ((register, 0x4000, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x4000, 1) | inferred |
| 203 | 0x4ef9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000414, 8) | exact |
| 204 | 0x4ef9b0 | (unique, 0x10000414, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000414, 8) | (register, 0x40b0, 8) | inferred |
| 205 | 0x4ef9b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 206 | 0x4ef9b8 | (unique, 0x1000041c, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000041c, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 207 | 0x4ef9b8 | (unique, 0x23700, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041c, 8) | inferred |
| 208 | 0x4ef9bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4ef9c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x4ef9c0 | (unique, 0x3b500, 8) = phi((unique, 0x100003a0, 8), (unique, 0x100003a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a0, 8), (unique, 0x100003a8, 8) | inferred |
| 211 | 0x4ef9c0 | (unique, 0x100003a0, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003a0, 8) | (register, 0x40c0, 8) | inferred |
| 212 | 0x4ef9c0 | (unique, 0x100003a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003a8, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x4ef9c4 | (register, 0x4000, 1) = (ram, 0x3249e0, 8)((unique, 0x10000424, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3249e0, 8), (unique, 0x10000424, 8), (register, 0x4008, 4) | inferred |
| 214 | 0x4ef9c4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 215 | 0x4ef9c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x25f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x25f, 4) | inferred |
| 216 | 0x4ef9c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x25f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x25f, 4) | inferred |
| 217 | 0x4ef9c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x25f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x25f, 4) | inferred |
| 218 | 0x4ef9c4 | (unique, 0x10000424, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000424, 8) | (unique, 0x3b500, 8) | inferred |
| 219 | 0x4ef9c8 | if ((register, 0x4000, 1)) goto (ram, 0x4efa60, 1) |  | (ram, 0x4efa60, 1), (register, 0x4000, 1) | inferred |
| 220 | 0x4ef9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 221 | 0x4ef9d4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000042c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000042c, 4) | inferred |
| 222 | 0x4ef9d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 223 | 0x4ef9d4 | (unique, 0x1000042c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000042c, 4) | (unique, 0x48f00, 4) | inferred |
| 224 | 0x4ef9e4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 225 | 0x4ef9e4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 226 | 0x4ef9e4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 227 | 0x4ef9e4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 228 | 0x4ef9e4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 229 | 0x4ef9e4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 230 | 0x4ef9e4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 231 | 0x4ef9e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x4ef9e8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 233 | 0x4ef9ec | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 234 | 0x4ef9ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 235 | 0x4ef9f0 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 236 | 0x4ef9f0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 237 | 0x4ef9f0 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 238 | 0x4ef9f4 | if ((register, 0x108, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x108, 1) | inferred |
| 239 | 0x4ef9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 240 | 0x4ef9f8 | (unique, 0x10000138, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4efa00 | (unique, 0x10000430, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (unique, 0x10000430, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 242 | 0x4efa00 | (register, 0x4098, 8) = cast((unique, 0x10000430, 8)) | (register, 0x4098, 8) | (unique, 0x10000430, 8) | inferred |
| 243 | 0x4efa04 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4efa04 | if ((unique, 0x31600, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x4efa0c | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 246 | 0x4efa10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x4efa10 | (unique, 0x100002e8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4efa10 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 249 | 0x4efa14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d3, 1), (const, 0x0, 1) | inferred |
| 250 | 0x4efa14 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 251 | 0x4efa14 | (unique, 0x100000d2, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000d2, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 252 | 0x4efa14 | (unique, 0x100000d3, 1) = int_and((unique, 0x100000d2, 1), (const, 0x1, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d2, 1), (const, 0x1, 1) | inferred |
| 253 | 0x4efa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 254 | 0x4efa20 | (unique, 0x10000328, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (unique, 0x10000328, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 255 | 0x4efa20 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4efa20 | (register, 0x40c8, 8) = ptradd((unique, 0x10000330, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (unique, 0x10000330, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 257 | 0x4efa20 | (unique, 0x10000438, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000438, 8) | (register, 0x40c8, 8) | inferred |
| 258 | 0x4efa28 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 259 | 0x4efa28 | (unique, 0x10000340, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (unique, 0x10000340, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 260 | 0x4efa28 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4efa28 | (register, 0x40e0, 8) = ptradd((unique, 0x10000348, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (unique, 0x10000348, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 262 | 0x4efa2c | (unique, 0x10000440, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000440, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 263 | 0x4efa2c | (unique, 0x23700, 8) = cast((unique, 0x10000440, 8)) | (unique, 0x23700, 8) | (unique, 0x10000440, 8) | inferred |
| 264 | 0x4efa30 | (unique, 0x10000358, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (unique, 0x10000358, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 265 | 0x4efa30 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4efa30 | (register, 0x40b0, 8) = ptradd((unique, 0x10000360, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x10000360, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 267 | 0x4efa34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4efa38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 269 | 0x4efa38 | (unique, 0x3b500, 8) = phi((unique, 0x100003c0, 8), (unique, 0x100003c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c0, 8), (unique, 0x100003c8, 8) | inferred |
| 270 | 0x4efa38 | (unique, 0x100003c0, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100003c0, 8) | (register, 0x40b0, 8) | inferred |
| 271 | 0x4efa38 | (unique, 0x100003c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c8, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x4efa3c | (register, 0x4000, 1) = (ram, 0x31b210, 8)((unique, 0x10000448, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31b210, 8), (unique, 0x10000448, 8), (register, 0x4008, 4) | inferred |
| 273 | 0x4efa3c | (register, 0x4008, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4008, 4) | (unique, 0x49f00, 1) | inferred |
| 274 | 0x4efa3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ab, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ab, 4) | inferred |
| 275 | 0x4efa3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ab, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ab, 4) | inferred |
| 276 | 0x4efa3c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1ab, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1ab, 4) | inferred |
| 277 | 0x4efa3c | (unique, 0x10000448, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000448, 8) | (unique, 0x3b500, 8) | inferred |
| 278 | 0x4efa40 | if ((register, 0x4000, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x4000, 1) | inferred |
| 279 | 0x4efa44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 280 | 0x4efa44 | (unique, 0x10000450, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000450, 8) | (register, 0x40c8, 8) | inferred |
| 281 | 0x4efa48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 282 | 0x4efa4c | (unique, 0x10000458, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000458, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 283 | 0x4efa4c | (unique, 0x23700, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x23700, 8) | (unique, 0x10000458, 8) | inferred |
| 284 | 0x4efa50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4efa54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 286 | 0x4efa54 | (unique, 0x3b500, 8) = phi((unique, 0x10000390, 8), (unique, 0x10000398, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000390, 8), (unique, 0x10000398, 8) | inferred |
| 287 | 0x4efa54 | (unique, 0x10000390, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000390, 8) | (register, 0x40b0, 8) | inferred |
| 288 | 0x4efa54 | (unique, 0x10000398, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000398, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x4efa58 | (register, 0x4000, 1) = (ram, 0x3249e0, 8)((unique, 0x10000460, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3249e0, 8), (unique, 0x10000460, 8), (register, 0x4008, 4) | inferred |
| 290 | 0x4efa58 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x4efa58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1cc, 4) | inferred |
| 292 | 0x4efa58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1cc, 4) | inferred |
| 293 | 0x4efa58 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1cc, 4) | inferred |
| 294 | 0x4efa58 | (unique, 0x10000460, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000460, 8) | (unique, 0x3b500, 8) | inferred |
| 295 | 0x4efa5c | if ((register, 0x4000, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (register, 0x4000, 1) | inferred |
| 296 | 0x4efa60 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 297 | 0x4efa60 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 298 | 0x4efa60 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 299 | 0x4efa60 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 300 | 0x4efa60 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 301 | 0x4efa60 | (unique, 0x10000370, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4efa60 | (unique, 0x23700, 8) = ptradd((unique, 0x10000370, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000370, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 303 | 0x4efa64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 304 | 0x4efa64 | (unique, 0x10000468, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000468, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x4efa68 | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffbffff, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffbffff, 8) | inferred |
| 306 | 0x4efa6c | *((unique, 0x10000470, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x4050, 8) | exact |
| 307 | 0x4efa6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1dd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1dd, 4) | inferred |
| 308 | 0x4efa6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1dd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1dd, 4) | inferred |
| 309 | 0x4efa6c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1dd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1dd, 4) | inferred |
| 310 | 0x4efa6c | (unique, 0x10000470, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000470, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x4efa70 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 312 | 0x4efa70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 313 | 0x4efa70 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 314 | 0x4efa70 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efa7c, 1) |  | (ram, 0x4efa7c, 1), (unique, 0x30c00, 1) | inferred |
| 315 | 0x4efa70 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 316 | 0x4efa78 | (ram, 0x31b310, 8)((register, 0x4098, 8)) |  | (ram, 0x31b310, 8), (register, 0x4098, 8) | inferred |
| 317 | 0x4efa78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e5, 4) | inferred |
| 318 | 0x4efa78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e5, 4) | inferred |
| 319 | 0x4efa78 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1e5, 4) | inferred |
| 320 | 0x4efa7c | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 321 | 0x4efa7c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 322 | 0x4efa7c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 323 | 0x4efa7c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 324 | 0x4efa84 | (register, 0x105, 1) = int_less((const, 0x4a, 2), (unique, 0x22f00, 2)) | (register, 0x105, 1) | (const, 0x4a, 2), (unique, 0x22f00, 2) | inferred |
| 325 | 0x4efa88 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 326 | 0x4efa8c | if ((register, 0x105, 1)) goto (ram, 0x4ef854, 1) |  | (ram, 0x4ef854, 1), (register, 0x105, 1) | inferred |
| 327 | 0x4efaa8 | return  |  | (const, 0x0, 8) | inferred |
| 328 | 0x4efaa8 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 329 | 0x4efaa8 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 330 | 0x4efaa8 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef81c\n0x4ef844"]
    BB1["Block 1\n0x4ef854\n0x4ef85c"]
    BB2["Block 2\n0x4ef93c\n0x4ef940"]
    BB3["Block 3\n0x4ef944\n0x4ef960"]
    BB4["Block 4\n0x4ef964\n0x4ef970"]
    BB5["Block 5\n0x4ef974\n0x4ef980"]
    BB6["Block 6\n0x4ef984\n0x4ef9a4"]
    BB7["Block 7\n0x4ef9a4\n0x4ef9a4"]
    BB8["Block 8\n0x4ef9a4\n0x4ef9ac"]
    BB9["Block 9\n0x4ef9b0\n0x4ef9c0"]
    BB10["Block 10\n0x4ef9c0\n0x4ef9c0"]
    BB11["Block 11\n0x4ef9c0\n0x4ef9c8"]
    BB12["Block 12\n0x4ef860\n0x4ef864"]
    BB13["Block 13\n0x4ef9d0\n0x4ef9d4"]
    BB14["Block 14\n0x4ef9d8\n0x4ef9f4"]
    BB15["Block 15\n0x4ef9f8\n0x4efa04"]
    BB16["Block 16\n0x4efa08\n0x4efa14"]
    BB17["Block 17\n0x4efa18\n0x4efa38"]
    BB18["Block 18\n0x4efa38\n0x4efa38"]
    BB19["Block 19\n0x4efa38\n0x4efa40"]
    BB20["Block 20\n0x4efa44\n0x4efa54"]
    BB21["Block 21\n0x4efa54\n0x4efa54"]
    BB22["Block 22\n0x4efa54\n0x4efa5c"]
    BB23["Block 23\n0x4efa60\n0x4efa70"]
    BB24["Block 24\n0x4efa74\n0x4efa78"]
    BB25["Block 25\n0x4ef868\n0x4ef86c"]
    BB26["Block 26\n0x4ef870\n0x4ef874"]
    BB27["Block 27\n0x4ef878\n0x4ef894"]
    BB28["Block 28\n0x4ef898\n0x4ef8a4"]
    BB29["Block 29\n0x4ef8a8\n0x4ef8b0"]
    BB30["Block 30\n0x4ef8b4\n0x4ef8d0"]
    BB31["Block 31\n0x4ef8d0\n0x4ef8d0"]
    BB32["Block 32\n0x4ef8d0\n0x4ef8d8"]
    BB33["Block 33\n0x4ef8dc\n0x4ef8ec"]
    BB34["Block 34\n0x4ef8ec\n0x4ef8ec"]
    BB35["Block 35\n0x4ef8ec\n0x4ef8f4"]
    BB36["Block 36\n0x4ef8f8\n0x4ef908"]
    BB37["Block 37\n0x4ef90c\n0x4ef910"]
    BB38["Block 38\n0x4ef914\n0x4ef920"]
    BB39["Block 39\n0x4ef924\n0x4ef928"]
    BB40["Block 40\n0x4ef848\n0x4ef850"]
    BB41["Block 41\n0x4ef92c\n0x4ef92c"]
    BB42["Block 42\n0x4ef930\n0x4ef938"]
    BB43["Block 43\n0x4efa7c\n0x4efa8c"]
    BB44["Block 44\n0x4efa90\n0x4efaa8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB43
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB43
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB43
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB43
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB43
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB43
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB43
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB43
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB43
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB43
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB43
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef81c | 0x4ef844 | 0 | 1 |
| 1 | 0x4ef854 | 0x4ef85c | 2 | 2 |
| 2 | 0x4ef93c | 0x4ef940 | 1 | 2 |
| 3 | 0x4ef944 | 0x4ef960 | 1 | 2 |
| 4 | 0x4ef964 | 0x4ef970 | 1 | 2 |
| 5 | 0x4ef974 | 0x4ef980 | 1 | 2 |
| 6 | 0x4ef984 | 0x4ef9a4 | 1 | 2 |
| 7 | 0x4ef9a4 | 0x4ef9a4 | 1 | 1 |
| 8 | 0x4ef9a4 | 0x4ef9ac | 2 | 2 |
| 9 | 0x4ef9b0 | 0x4ef9c0 | 1 | 2 |
| 10 | 0x4ef9c0 | 0x4ef9c0 | 1 | 1 |
| 11 | 0x4ef9c0 | 0x4ef9c8 | 2 | 2 |
| 12 | 0x4ef860 | 0x4ef864 | 1 | 2 |
| 13 | 0x4ef9d0 | 0x4ef9d4 | 1 | 2 |
| 14 | 0x4ef9d8 | 0x4ef9f4 | 1 | 2 |
| 15 | 0x4ef9f8 | 0x4efa04 | 1 | 2 |
| 16 | 0x4efa08 | 0x4efa14 | 1 | 2 |
| 17 | 0x4efa18 | 0x4efa38 | 1 | 2 |
| 18 | 0x4efa38 | 0x4efa38 | 1 | 1 |
| 19 | 0x4efa38 | 0x4efa40 | 2 | 2 |
| 20 | 0x4efa44 | 0x4efa54 | 1 | 2 |
| 21 | 0x4efa54 | 0x4efa54 | 1 | 1 |
| 22 | 0x4efa54 | 0x4efa5c | 2 | 2 |
| 23 | 0x4efa60 | 0x4efa70 | 2 | 2 |
| 24 | 0x4efa74 | 0x4efa78 | 1 | 1 |
| 25 | 0x4ef868 | 0x4ef86c | 1 | 2 |
| 26 | 0x4ef870 | 0x4ef874 | 1 | 2 |
| 27 | 0x4ef878 | 0x4ef894 | 1 | 2 |
| 28 | 0x4ef898 | 0x4ef8a4 | 1 | 2 |
| 29 | 0x4ef8a8 | 0x4ef8b0 | 1 | 2 |
| 30 | 0x4ef8b4 | 0x4ef8d0 | 1 | 2 |
| 31 | 0x4ef8d0 | 0x4ef8d0 | 1 | 1 |
| 32 | 0x4ef8d0 | 0x4ef8d8 | 2 | 2 |
| 33 | 0x4ef8dc | 0x4ef8ec | 1 | 2 |
| 34 | 0x4ef8ec | 0x4ef8ec | 1 | 1 |
| 35 | 0x4ef8ec | 0x4ef8f4 | 2 | 2 |
| 36 | 0x4ef8f8 | 0x4ef908 | 1 | 2 |
| 37 | 0x4ef90c | 0x4ef910 | 1 | 1 |
| 38 | 0x4ef914 | 0x4ef920 | 2 | 2 |
| 39 | 0x4ef924 | 0x4ef928 | 1 | 2 |
| 40 | 0x4ef848 | 0x4ef850 | 1 | 1 |
| 41 | 0x4ef92c | 0x4ef92c | 1 | 2 |
| 42 | 0x4ef930 | 0x4ef938 | 2 | 1 |
| 43 | 0x4efa7c | 0x4efa8c | 24 | 2 |
| 44 | 0x4efa90 | 0x4efaa8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef81c\n0x4ef847"]
    BB1["Block 1\n0x4ef848\n0x4ef853"]
    BB2["Block 2\n0x4ef854\n0x4ef85f"]
    BB3["Block 3\n0x4ef860\n0x4ef867"]
    BB4["Block 4\n0x4ef868\n0x4ef86f"]
    BB5["Block 5\n0x4ef870\n0x4ef877"]
    BB6["Block 6\n0x4ef878\n0x4ef897"]
    BB7["Block 7\n0x4ef898\n0x4ef8a7"]
    BB8["Block 8\n0x4ef8a8\n0x4ef8b3"]
    BB9["Block 9\n0x4ef8b4\n0x4ef8db"]
    BB10["Block 10\n0x4ef8dc\n0x4ef8f7"]
    BB11["Block 11\n0x4ef8f8\n0x4ef90b"]
    BB12["Block 12\n0x4ef90c\n0x4ef913"]
    BB13["Block 13\n0x4ef914\n0x4ef923"]
    BB14["Block 14\n0x4ef924\n0x4ef92b"]
    BB15["Block 15\n0x4ef92c\n0x4ef92f"]
    BB16["Block 16\n0x4ef930\n0x4ef93b"]
    BB17["Block 17\n0x4ef93c\n0x4ef943"]
    BB18["Block 18\n0x4ef944\n0x4ef963"]
    BB19["Block 19\n0x4ef964\n0x4ef973"]
    BB20["Block 20\n0x4ef974\n0x4ef983"]
    BB21["Block 21\n0x4ef984\n0x4ef9af"]
    BB22["Block 22\n0x4ef9b0\n0x4ef9cb"]
    BB23["Block 23\n0x4ef9cc\n0x4ef9cf"]
    BB24["Block 24\n0x4ef9d0\n0x4ef9d7"]
    BB25["Block 25\n0x4ef9d8\n0x4ef9f7"]
    BB26["Block 26\n0x4ef9f8\n0x4efa07"]
    BB27["Block 27\n0x4efa08\n0x4efa17"]
    BB28["Block 28\n0x4efa18\n0x4efa43"]
    BB29["Block 29\n0x4efa44\n0x4efa5f"]
    BB30["Block 30\n0x4efa60\n0x4efa73"]
    BB31["Block 31\n0x4efa74\n0x4efa7b"]
    BB32["Block 32\n0x4efa7c\n0x4efa8f"]
    BB33["Block 33\n0x4efa90\n0x4efaab"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL JUMP"| BB32
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB2
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ef81c | 0x4ef847 | 11 |
| 1 | 0x4ef848 | 0x4ef853 | 3 |
| 2 | 0x4ef854 | 0x4ef85f | 3 |
| 3 | 0x4ef860 | 0x4ef867 | 2 |
| 4 | 0x4ef868 | 0x4ef86f | 2 |
| 5 | 0x4ef870 | 0x4ef877 | 2 |
| 6 | 0x4ef878 | 0x4ef897 | 8 |
| 7 | 0x4ef898 | 0x4ef8a7 | 4 |
| 8 | 0x4ef8a8 | 0x4ef8b3 | 3 |
| 9 | 0x4ef8b4 | 0x4ef8db | 10 |
| 10 | 0x4ef8dc | 0x4ef8f7 | 7 |
| 11 | 0x4ef8f8 | 0x4ef90b | 5 |
| 12 | 0x4ef90c | 0x4ef913 | 2 |
| 13 | 0x4ef914 | 0x4ef923 | 4 |
| 14 | 0x4ef924 | 0x4ef92b | 2 |
| 15 | 0x4ef92c | 0x4ef92f | 1 |
| 16 | 0x4ef930 | 0x4ef93b | 3 |
| 17 | 0x4ef93c | 0x4ef943 | 2 |
| 18 | 0x4ef944 | 0x4ef963 | 8 |
| 19 | 0x4ef964 | 0x4ef973 | 4 |
| 20 | 0x4ef974 | 0x4ef983 | 4 |
| 21 | 0x4ef984 | 0x4ef9af | 11 |
| 22 | 0x4ef9b0 | 0x4ef9cb | 7 |
| 23 | 0x4ef9cc | 0x4ef9cf | 1 |
| 24 | 0x4ef9d0 | 0x4ef9d7 | 2 |
| 25 | 0x4ef9d8 | 0x4ef9f7 | 8 |
| 26 | 0x4ef9f8 | 0x4efa07 | 4 |
| 27 | 0x4efa08 | 0x4efa17 | 4 |
| 28 | 0x4efa18 | 0x4efa43 | 11 |
| 29 | 0x4efa44 | 0x4efa5f | 7 |
| 30 | 0x4efa60 | 0x4efa73 | 5 |
| 31 | 0x4efa74 | 0x4efa7b | 2 |
| 32 | 0x4efa7c | 0x4efa8f | 5 |
| 33 | 0x4efa90 | 0x4efaab | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 23 | 24 |
| 12 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 32 | 33 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 38 | 42 |
| 43 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMissionCleanup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d840, 8) |
| call_arg | callee: (ram, 0x31b210, 8) |
| call_arg | callee: (ram, 0x3249e0, 8) |
| global_write | addr: (unique, 0x100004bc, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| call_arg | callee: (ram, 0x31b210, 8) |
| call_arg | callee: (ram, 0x3249e0, 8) |
| call_arg | callee: (ram, 0x31b210, 8) |
| call_arg | callee: (ram, 0x3249e0, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckIfCollisionHasLoadedForMissionObjects["CheckIfCollisionHasLoadedForMissionObjects"]
    Process_caller["Process"]
    Process_caller --> CheckIfCollisionHasLoadedForMissionObjects
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| PlaceOnRoadProperly_callee
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| HasCollisionLoaded_callee
    HaveIplsLoaded_callee["HaveIplsLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| HaveIplsLoaded_callee
    AddToMovingList_callee["AddToMovingList"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| AddToMovingList_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| PlaceOnRoadProperly_callee
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| HasCollisionLoaded_callee
    HaveIplsLoaded_callee["HaveIplsLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| HaveIplsLoaded_callee
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| HasCollisionLoaded_callee
    HaveIplsLoaded_callee["HaveIplsLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| HaveIplsLoaded_callee
    AddToMovingList_callee["AddToMovingList"]
    CheckIfCollisionHasLoadedForMissionObjects -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4ef84c` | No | Yes | PlaceOnRoadProperly |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` | `0x4ef8d4` | No | Yes | HasCollisionLoaded |
| `HaveIplsLoaded` | `CIplStore` | `0x3249e0` | `0x4ef8f0` | No | Yes | HaveIplsLoaded |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x4ef910` | No | Yes | AddToMovingList |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4ef934` | No | Yes | PlaceOnRoadProperly |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` | `0x4ef9a8` | No | Yes | HasCollisionLoaded |
| `HaveIplsLoaded` | `CIplStore` | `0x3249e0` | `0x4ef9c4` | No | Yes | HaveIplsLoaded |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` | `0x4efa3c` | No | Yes | HasCollisionLoaded |
| `HaveIplsLoaded` | `CIplStore` | `0x3249e0` | `0x4efa58` | No | Yes | HaveIplsLoaded |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x4efa78` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872880` | — | — | INDIRECTION | No | Yes |
| `0x8b8448` | — | — | DATA | No | Yes |
| `0x4f3b40` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | WRITE | Yes | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```

