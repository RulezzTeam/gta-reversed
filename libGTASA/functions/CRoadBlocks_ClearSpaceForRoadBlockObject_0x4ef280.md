# Function: `ClearSpaceForRoadBlockObject`

> **Qualified Name:** `CRoadBlocks::ClearSpaceForRoadBlockObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef280` |
| **Signature** | `bool ClearSpaceForRoadBlockObject(CVector BoxMinTrans, CVector BoxMaxTrans)` |
| **Return Type** | `bool` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4ef280` .. `0x4ef3bf` |

## Function Metadata

**Comment:**

roadblocks.cpp:1069
DWARF DIE: 5e479d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ef280
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: bool ClearSpaceForRoadBlockObject(CVector BoxMinTrans, CVector BoxMaxTrans)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsIntersectingCube @ 0x32b620 | CWorld
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: CanBeDeleted @ 0x31b470 | CObject
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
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
 * TYPE: short[2] | short[2
 * TYPE: CPed * | CPed
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* roadblocks.cpp:1069
   DWARF DIE: 5e479d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRoadBlocks::ClearSpaceForRoadBlockObject(CVector BoxMinTrans,CVector BoxMaxTrans)

{
  bool bVar1;
  Bool8 BVar2;
  CEntityInfo CVar3;
  CPed *this;
  short sVar4;
  CEntity *apCStackY_40060 [32766];
  CEntity *apCStack_60 [2];
  CVector local_50;
  CVector local_40;
  short local_24 [2];
  
  local_50.super_RwV3d.z = BoxMaxTrans.super_RwV3d.z;
  local_50.super_RwV3d.y = BoxMaxTrans.super_RwV3d.y;
  local_50.super_RwV3d.x = BoxMaxTrans.super_RwV3d.x;
                    /* Unresolved local var: CEntity *[2] ObjectsInTheWay@[DW_OP_breg31(sp): +16]
                       Unresolved local var: Int16 NumObjectsInRange@[???]
                       Unresolved local var: Int16 Obj@[???]
                       Unresolved local var: bool bCanDelete@[???]
                       Unresolved local var: CEntity * pObject@[???] */
  local_40.super_RwV3d.z = BoxMinTrans.super_RwV3d.z;
  local_40.super_RwV3d.y = BoxMinTrans.super_RwV3d.y;
  local_40.super_RwV3d.x = BoxMinTrans.super_RwV3d.x;
  CWorld::FindObjectsIntersectingCube
            (&local_40,&local_50,local_24,2,apCStack_60,false,true,true,true,false);
  bVar1 = false;
  if (local_24[0] < 3) {
    if (0 < local_24[0]) {
      sVar4 = 0;
      do {
        this = (CPed *)apCStack_60[sVar4];
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        CVar3 = (this->super_CPhysical).super_CEntity.m_info;
        if (((byte)CVar3 & 7) == 2) {
          BVar2 = CVehicle::CanBeDeleted((CVehicle *)this);
          if (BVar2 == '\0') {
            CVar3 = (this->super_CPhysical).super_CEntity.m_info;
            goto LAB_004ef32c;
          }
          if ((*(byte *)((long)&(this->m_storedCollPoly).V2.super_RwV3d.z + 2) >> 4 & 1) == 0)
          goto LAB_004ef374;
        }
        else {
LAB_004ef32c:
          if (((byte)CVar3 & 7) == 3) {
            BVar2 = CPed::CanBeDeleted(this);
            if (BVar2 != '\0') goto LAB_004ef374;
            CVar3 = (this->super_CPhysical).super_CEntity.m_info;
          }
          if (((((byte)CVar3 & 7) != 4) ||
              (*(char *)&(this->m_PedAudioEntity).super_CAEAudioEntity.m_pGameEntity == '\x01')) ||
             (BVar2 = CObject::CanBeDeleted((CObject *)this), BVar2 == '\0')) {
            return false;
          }
LAB_004ef374:
          CWorld::Remove((CEntity *)this);
          (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(this);
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < local_24[0]);
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef280` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4ef280` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ef280` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ef280` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4ef280` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4ef280` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4ef298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ef29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ef2a0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ef2a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ef2d0` | **CALL** | `` | `(ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 11 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5060, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5080, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x50a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ef2d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ef2d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x4ef2e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 20 | `0x4ef2e0` | **CBRANCH** | `` | `(ram, 0x4ef3ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ef2e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffffdc, 2)` | Signed integer less-than (<) |
| 22 | `0x4ef2e8` | **CBRANCH** | `` | `(ram, 0x4ef3a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4ef2ec` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x4ef2f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4ef2f4` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4ef2f8` | **LOAD** | `(unique, 0x100001d4, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x4ef2f8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ef2f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4ef2f8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 37 | `0x4ef2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x4ef2fc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ef2fc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ef2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ef300` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001dc, 1), (const, 0x7, 1)` | Bitwise AND |
| 42 | `0x4ef300` | **CAST** | `(unique, 0x100001dc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x4ef304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 44 | `0x4ef308` | **CBRANCH** | `` | `(ram, 0x4ef32c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4ef310` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x100001dd, 8)` | Direct function call |
| 46 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4ef310` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ef310` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 54 | `0x4ef318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x4ef318` | **CBRANCH** | `` | `(ram, 0x4ef328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4ef31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4ef31c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4098, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ef31c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ef31c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ef31c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ef31c` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x2, 8)` | Integer addition |
| 62 | `0x4ef31c` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 63 | `0x4ef31c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 64 | `0x4ef320` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x4ef320` | **CBRANCH** | `` | `(ram, 0x4ef374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4ef320` | **INT_RIGHT** | `(unique, 0x1000007b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x4ef320` | **INT_AND** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007b, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x4ef328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x4ef328` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ef328` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4ef328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ef32c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4ef32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4ef32c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001e5, 1), (const, 0x7, 1)` | Bitwise AND |
| 81 | `0x4ef32c` | **CAST** | `(unique, 0x100001e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x4ef330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 83 | `0x4ef334` | **CBRANCH** | `` | `(ram, 0x4ef34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4ef33c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (register, 0x4098, 8)` | Direct function call |
| 85 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ef33c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4ef344` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x4ef344` | **CBRANCH** | `` | `(ram, 0x4ef374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4ef348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4ef348` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4ef348` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4ef348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000164, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4ef34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4ef34c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4ef34c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001e6, 1), (const, 0x7, 1)` | Bitwise AND |
| 107 | `0x4ef34c` | **CAST** | `(unique, 0x100001e6, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 108 | `0x4ef350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 109 | `0x4ef354` | **CBRANCH** | `` | `(ram, 0x4ef3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4ef358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 111 | `0x4ef358` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4098, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4ef358` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4ef358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4ef358` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 115 | `0x4ef35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 116 | `0x4ef360` | **CBRANCH** | `` | `(ram, 0x4ef3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4ef368` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b470, 8), (unique, 0x100001ef, 8)` | Direct function call |
| 118 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4ef368` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ef368` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 126 | `0x4ef370` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x4ef370` | **CBRANCH** | `` | `(ram, 0x4ef3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4ef374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4ef378` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000207, 8)` | Direct function call |
| 136 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ef378` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ef378` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 144 | `0x4ef37c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 145 | `0x4ef37c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4ef37c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4ef37c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4ef37c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4ef384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x4ef384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4ef388` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4ef388` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4ef38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4ef390` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 167 | `0x4ef39c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2)` | Signed integer less-than (<) |
| 168 | `0x4ef39c` | **CBRANCH** | `` | `(ram, 0x4ef2f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4ef3a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x4ef3a4` | **BRANCH** | `` | `(ram, 0x4ef3ac, 1)` | Unconditional jump to target address |
| 171 | `0x4ef3ac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4ef3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 173 | `0x4ef3bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 174 | `0x4ef3bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x4ef3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BoxMaxTrans | (VARIABLE, 0x0, 12) | ? | — | 297 | 300 | 3 |
| local_50 | (register, 0x5060, 4) | ? | — | 300 | 922 | 622 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 922 | 935 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 923 | 936 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 923 | 936 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 924 | 936 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 924 | 932 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 925 | 932 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 925 | 929 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 926 | 929 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 926 | 927 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 927 | 933 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 933 | 935 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1027 | 1027 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 88 | 1040 | 952 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1028 | 1041 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1028 | 1041 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1029 | 1041 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1029 | 1037 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1030 | 1037 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1030 | 1034 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1031 | 1034 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1031 | 1032 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1032 | 1038 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 173 | 1040 | 867 |
| local_40 | (register, 0x5000, 4) | ? | — | 296 | 967 | 671 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 967 | 980 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 968 | 981 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 968 | 981 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 969 | 981 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 969 | 977 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 970 | 977 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 970 | 974 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 971 | 974 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 971 | 972 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 972 | 978 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 978 | 980 | 2 |
| this | (register, 0x4098, 8) | ? | — | 210 | 1170 | 960 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 157 | 889 | 732 |
| sVar4 | (register, 0x40a0, 2) | ? | — | 112 | 889 | 777 |
| sVar4 | (register, 0x40a0, 2) | ? | — | 889 | 891 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 137 | 140 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 230 | 233 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 268 | 271 | 3 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 875 | 1164 | 289 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 119 | 1162 | 1043 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 212 | 875 | 663 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 236 | 1105 | 869 |
| CVar3 | (register, 0x4040, 1) | ? | — | 1105 | 1165 | 60 |
| BoxMinTrans | (VARIABLE, 0x10, 12) | ? | — | 293 | 296 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 555 | 1115 | 560 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1112 | 1115 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1113 | 1115 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BoxMaxTrans | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| BoxMinTrans | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ef2f4 | INDIRECT@0x4ef310, MULTIEQUAL@0x4ef32c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ef32c | INDIRECT@0x4ef33c, MULTIEQUAL@0x4ef34c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ef34c | INDIRECT@0x4ef368 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ef374 | INDIRECT@0x4ef378 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ef38c | MULTIEQUAL@0x4ef2f4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x4ef2f4 | INDIRECT@0x4ef310, MULTIEQUAL@0x4ef32c |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x4ef32c | INDIRECT@0x4ef33c, MULTIEQUAL@0x4ef34c |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x4ef34c | INDIRECT@0x4ef368 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x4ef374 | INDIRECT@0x4ef378 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x4ef38c | MULTIEQUAL@0x4ef2f4, INT_SLESS@0x4ef39c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4ef2f4 | INDIRECT@0x4ef310, MULTIEQUAL@0x4ef32c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4ef32c | INDIRECT@0x4ef33c, MULTIEQUAL@0x4ef34c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4ef34c | INDIRECT@0x4ef368 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4ef374 | INDIRECT@0x4ef378 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4ef38c | MULTIEQUAL@0x4ef2f4 |
| sVar4 | (register, 0x40a0, 2) | 0x4ef2f4 | INT_SEXT@0x4ef2f4, INT_ADD@0x4ef390 |
| CVar3 | (unique, 0x4a100, 1) | 0x4ef32c | CAST@0x4ef32c, MULTIEQUAL@0x4ef34c |
| CVar3 | (register, 0x4040, 1) | 0x4ef34c | CAST@0x4ef34c |
| bVar1 | (register, 0x4000, 1) | 0x4ef3ac | COPY@0x4ef3bc |

### SSA Def-Use Graph

Nodes: 53 | Edges: 139

## Decompiler AST

Nodes: 371 | Edges: 370

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ef280 | — |
| block_1 | BlockNode | B1 | 0x4ef2e4 | — |
| block_2 | BlockNode | B2 | 0x4ef2ec | — |
| block_3 | BlockNode | B3 | 0x4ef2f4 | — |
| block_4 | BlockNode | B4 | 0x4ef30c | — |
| block_5 | BlockNode | B5 | 0x4ef328 | — |
| block_6 | BlockNode | B6 | 0x4ef32c | — |
| block_7 | BlockNode | B7 | 0x4ef338 | — |
| block_8 | BlockNode | B8 | 0x4ef348 | — |
| block_9 | BlockNode | B9 | 0x4ef34c | — |
| block_10 | BlockNode | B10 | 0x4ef358 | — |
| block_11 | BlockNode | B11 | 0x4ef364 | — |
| block_12 | BlockNode | B12 | 0x4ef3a8 | — |
| block_13 | BlockNode | B13 | 0x4ef31c | — |
| block_14 | BlockNode | B14 | 0x4ef374 | — |
| block_15 | BlockNode | B15 | 0x4ef38c | — |
| block_16 | BlockNode | B16 | 0x4ef3a0 | — |
| block_17 | BlockNode | B17 | 0x4ef3ac | — |
| stmt_0 | StmtNode | assignment | 0x4ef280 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ef280 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ef280 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ef280 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ef280 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ef280 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ef298 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ef29c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ef2a0 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ef2a8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4ef2d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_22 | StmtNode | assignment | 0x4ef2d0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5060, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ef2d0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5080, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ef2d0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x50a0, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ef2d0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ef2d0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ef2d0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ef2d0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ef2d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ef2e0 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffdc, 2), (const, 0x3, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4ef2e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4ef3ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ef2e8 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffffdc, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x4ef2e8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4ef3a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ef2ec | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ef2f4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ef2f4 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x7c800, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ef2f4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x4ef2f4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x4ef2f4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x4ef2f4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x4ef2f4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x4ef2f4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ef2f4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | load | 0x4ef2f8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d4, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ef2f8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ef2f8 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x4ef2f8 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4ef2fc | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ef2fc | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ef2fc | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ef2fc | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x5a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ef300 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001dc, 1), (const, 0x7, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ef300 | 42 |
| expr_85 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ef304 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4ef308 | 44 |
| expr_89 | ExprNode | None (ram, 0x4ef32c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x4ef310 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32ccb0, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ef310 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ef310 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ef310 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ef310 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ef310 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ef310 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ef310 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ef310 | 53 |
| expr_107 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4098, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ef318 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4ef318 | 55 |
| expr_111 | ExprNode | None (ram, 0x4ef328, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4ef31c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ef31c | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4098, 8), (const, 0x554, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ef31c | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000ec, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ef31c | 59 |
| expr_119 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ef31c | 60 |
| expr_121 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ef31c | 61 |
| expr_123 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ef31c | 62 |
| expr_125 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ef31c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ef320 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007c, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x4ef320 | 65 |
| expr_131 | ExprNode | None (ram, 0x4ef374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ef320 | 66 |
| expr_133 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ef320 | 67 |
| expr_135 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007b, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4ef328 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ef328 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ef328 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ef328 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ef32c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ef32c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x4ef32c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x4ef32c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x4ef32c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x4ef32c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x4ef32c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x4ef32c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x4ef32c | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001e5, 1), (const, 0x7, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ef32c | 81 |
| expr_163 | ExprNode | (unique, 0x100001e5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ef330 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x4ef334 | 83 |
| expr_167 | ExprNode | None (ram, 0x4ef34c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4ef33c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (register, 0x4098, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ef33c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ef33c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ef33c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ef33c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ef33c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ef33c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ef33c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ef344 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x4ef344 | 93 |
| expr_187 | ExprNode | None (ram, 0x4ef374, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4ef348 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ef348 | 95 |
| expr_191 | ExprNode | (unique, 0x10000154, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ef348 | 96 |
| expr_193 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ef348 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000164, 8), (const, 0x5a, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ef34c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x4ef34c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x4ef34c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x4ef34c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x4ef34c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x4ef34c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x4ef34c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4ef34c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ef34c | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001e6, 1), (const, 0x7, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ef34c | 107 |
| expr_215 | ExprNode | (unique, 0x100001e6, 1) (register, 0x4040, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ef350 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x4ef354 | 109 |
| expr_219 | ExprNode | None (ram, 0x4ef3a8, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x4ef358 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ef358 | 111 |
| expr_223 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4098, 8), (const, 0x198, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ef358 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ef358 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ef358 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ef35c | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x4ef360 | 116 |
| expr_233 | ExprNode | None (ram, 0x4ef3a8, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | call | 0x4ef368 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x31b470, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ef368 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ef368 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ef368 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ef368 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ef368 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ef368 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ef368 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x10c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ef368 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ef370 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4ef370 | 127 |
| expr_255 | ExprNode | None (ram, 0x4ef3a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ef374 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x4ef374 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4ef374 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4ef374 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4ef374 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4ef374 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4ef374 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | call | 0x4ef378 | 135 |
| expr_271 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000207, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ef378 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xca, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ef378 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ef378 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ef378 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ef378 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xca, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ef378 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ef378 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xca, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ef378 | 143 |
| expr_287 | ExprNode | (unique, 0x10000207, 8) (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | load | 0x4ef37c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ef37c | 145 |
| expr_291 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ef37c | 146 |
| expr_293 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ef37c | 147 |
| expr_295 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ef37c | 148 |
| expr_297 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4ef384 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ef384 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x4ef388 | 151 |
| expr_303 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ef388 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ef388 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ef388 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ef388 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ef388 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ef388 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ef388 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xd2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ef38c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x4ef38c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4ef38c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4ef38c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x4ef38c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x4ef38c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x4ef38c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x4ef390 | 166 |
| expr_333 | ExprNode | (unique, 0x7c800, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ef39c | 167 |
| expr_335 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2) | — | — |
| stmt_336 | StmtNode | branch | 0x4ef39c | 168 |
| expr_337 | ExprNode | None (ram, 0x4ef2f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ef3a0 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x4ef3a4 | 170 |
| expr_341 | ExprNode | None (ram, 0x4ef3ac, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ef3ac | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | return | 0x4ef3bc | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ef3bc | 173 |
| expr_347 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ef3bc | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | return | 0x4ef3bc | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ef280 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4ef280 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4ef280 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4ef280 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x4ef280 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x4ef280 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x4ef298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x4ef29c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 8 | 0x4ef2a0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x4ef2a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 10 | 0x4ef2d0 | (ram, 0x32b620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x2, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 11 | 0x4ef2d0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5060, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5060, 4), (const, 0x46, 4) | inferred |
| 12 | 0x4ef2d0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5080, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5080, 4), (const, 0x46, 4) | inferred |
| 13 | 0x4ef2d0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x50a0, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x50a0, 4), (const, 0x46, 4) | inferred |
| 14 | 0x4ef2d0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x46, 4) | inferred |
| 15 | 0x4ef2d0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x46, 4) | inferred |
| 16 | 0x4ef2d0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x46, 4) | inferred |
| 17 | 0x4ef2d0 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x46, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x46, 4) | inferred |
| 18 | 0x4ef2d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x4ef2e0 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffffdc, 2), (const, 0x3, 2)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffdc, 2), (const, 0x3, 2) | inferred |
| 20 | 0x4ef2e0 | if ((unique, 0x2800, 1)) goto (ram, 0x4ef3ac, 1) |  | (ram, 0x4ef3ac, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x4ef2e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffffdc, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 22 | 0x4ef2e8 | if ((unique, 0x2400, 1)) goto (ram, 0x4ef3a0, 1) |  | (ram, 0x4ef3a0, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x4ef2ec | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x4ef2f4 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 25 | 0x4ef2f4 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x7c800, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x7c800, 2) | inferred |
| 26 | 0x4ef2f4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 27 | 0x4ef2f4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 28 | 0x4ef2f4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 29 | 0x4ef2f4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 30 | 0x4ef2f4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 31 | 0x4ef2f4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 32 | 0x4ef2f4 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 33 | 0x4ef2f8 | (unique, 0x100001d4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d4, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x4ef2f8 | (unique, 0x100000b4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100000b4, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 35 | 0x4ef2f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4ef2f8 | (register, 0x4098, 8) = cast((unique, 0x100001d4, 8)) | (register, 0x4098, 8) | (unique, 0x100001d4, 8) | inferred |
| 37 | 0x4ef2fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x4ef2fc | (unique, 0x100000c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4ef2fc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ef2fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x5a, 8) | inferred |
| 41 | 0x4ef300 | (unique, 0x24300, 1) = int_and((unique, 0x100001dc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001dc, 1), (const, 0x7, 1) | inferred |
| 42 | 0x4ef300 | (unique, 0x100001dc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001dc, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x4ef304 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 44 | 0x4ef308 | if ((register, 0x108, 1)) goto (ram, 0x4ef32c, 1) |  | (ram, 0x4ef32c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4ef310 | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((unique, 0x100001dd, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (unique, 0x100001dd, 8) | inferred |
| 46 | 0x4ef310 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x89, 4) | inferred |
| 47 | 0x4ef310 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x89, 4) | inferred |
| 48 | 0x4ef310 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | inferred |
| 49 | 0x4ef310 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x89, 4) | inferred |
| 50 | 0x4ef310 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x89, 4) | inferred |
| 51 | 0x4ef310 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | inferred |
| 52 | 0x4ef310 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x89, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x89, 4) | inferred |
| 53 | 0x4ef310 | (unique, 0x100001dd, 8) = cast((register, 0x4098, 8)) | (unique, 0x100001dd, 8) | (register, 0x4098, 8) | inferred |
| 54 | 0x4ef318 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 55 | 0x4ef318 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef328, 1) |  | (ram, 0x4ef328, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x4ef31c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4ef31c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4098, 8), (const, 0x554, 8)) | (unique, 0x100000ec, 8) | (register, 0x4098, 8), (const, 0x554, 8) | inferred |
| 58 | 0x4ef31c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0xc, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000ec, 8), (const, 0xc, 8) | inferred |
| 59 | 0x4ef31c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4ef31c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4ef31c | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (const, 0x2, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x2, 8) | exact |
| 62 | 0x4ef31c | (unique, 0x100001f7, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000011c, 8) | inferred |
| 63 | 0x4ef31c | (unique, 0xbc00, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8) | inferred |
| 64 | 0x4ef320 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007c, 1), (const, 0x0, 1) | inferred |
| 65 | 0x4ef320 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ef374, 1) |  | (ram, 0x4ef374, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x4ef320 | (unique, 0x1000007b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000007b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 67 | 0x4ef320 | (unique, 0x1000007c, 1) = int_and((unique, 0x1000007b, 1), (const, 0x1, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007b, 1), (const, 0x1, 1) | inferred |
| 68 | 0x4ef328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x4ef328 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4ef328 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4ef328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x4ef32c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x4ef32c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 74 | 0x4ef32c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 75 | 0x4ef32c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 76 | 0x4ef32c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 77 | 0x4ef32c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 78 | 0x4ef32c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 79 | 0x4ef32c | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 80 | 0x4ef32c | (unique, 0x24300, 1) = int_and((unique, 0x100001e5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001e5, 1), (const, 0x7, 1) | inferred |
| 81 | 0x4ef32c | (unique, 0x100001e5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001e5, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x4ef330 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 83 | 0x4ef334 | if ((register, 0x108, 1)) goto (ram, 0x4ef34c, 1) |  | (ram, 0x4ef34c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4ef33c | (register, 0x4000, 1) = (ram, 0x323410, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (register, 0x4098, 8) | inferred |
| 85 | 0x4ef33c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4) | inferred |
| 86 | 0x4ef33c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe6, 4) | inferred |
| 87 | 0x4ef33c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | inferred |
| 88 | 0x4ef33c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4) | inferred |
| 89 | 0x4ef33c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe6, 4) | inferred |
| 90 | 0x4ef33c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4) | inferred |
| 91 | 0x4ef33c | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4) | inferred |
| 92 | 0x4ef344 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 93 | 0x4ef344 | if ((unique, 0x31300, 1)) goto (ram, 0x4ef374, 1) |  | (ram, 0x4ef374, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x4ef348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4ef348 | (unique, 0x10000154, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4ef348 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4ef348 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000164, 8), (const, 0x5a, 8) | inferred |
| 98 | 0x4ef34c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 99 | 0x4ef34c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 100 | 0x4ef34c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 101 | 0x4ef34c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 102 | 0x4ef34c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 103 | 0x4ef34c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 104 | 0x4ef34c | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 105 | 0x4ef34c | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 106 | 0x4ef34c | (unique, 0x24300, 1) = int_and((unique, 0x100001e6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001e6, 1), (const, 0x7, 1) | inferred |
| 107 | 0x4ef34c | (unique, 0x100001e6, 1) = cast((register, 0x4040, 1)) | (unique, 0x100001e6, 1) | (register, 0x4040, 1) | inferred |
| 108 | 0x4ef350 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 109 | 0x4ef354 | if ((register, 0x108, 1)) goto (ram, 0x4ef3a8, 1) |  | (ram, 0x4ef3a8, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4ef358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 111 | 0x4ef358 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4098, 8), (const, 0x198, 8)) | (unique, 0x1000017c, 8) | (register, 0x4098, 8), (const, 0x198, 8) | inferred |
| 112 | 0x4ef358 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4ef358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4ef358 | (unique, 0x100001e7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001e7, 8) | (unique, 0xbc00, 8) | inferred |
| 115 | 0x4ef35c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 116 | 0x4ef360 | if ((register, 0x108, 1)) goto (ram, 0x4ef3a8, 1) |  | (ram, 0x4ef3a8, 1), (register, 0x108, 1) | inferred |
| 117 | 0x4ef368 | (register, 0x4000, 1) = (ram, 0x31b470, 8)((unique, 0x100001ef, 8)) | (register, 0x4000, 1) | (ram, 0x31b470, 8), (unique, 0x100001ef, 8) | inferred |
| 118 | 0x4ef368 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | inferred |
| 119 | 0x4ef368 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4) | inferred |
| 120 | 0x4ef368 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4) | inferred |
| 121 | 0x4ef368 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4) | inferred |
| 122 | 0x4ef368 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4) | inferred |
| 123 | 0x4ef368 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | inferred |
| 124 | 0x4ef368 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x10c, 4) | inferred |
| 125 | 0x4ef368 | (unique, 0x100001ef, 8) = cast((register, 0x4098, 8)) | (unique, 0x100001ef, 8) | (register, 0x4098, 8) | inferred |
| 126 | 0x4ef370 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 127 | 0x4ef370 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef3a8, 1) |  | (ram, 0x4ef3a8, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x4ef374 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 129 | 0x4ef374 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 130 | 0x4ef374 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 131 | 0x4ef374 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 132 | 0x4ef374 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 133 | 0x4ef374 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 134 | 0x4ef374 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (st... | inferred |
| 135 | 0x4ef378 | (ram, 0x32e6a0, 8)((unique, 0x10000207, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000207, 8) | inferred |
| 136 | 0x4ef378 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xca, 4) | inferred |
| 137 | 0x4ef378 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | inferred |
| 138 | 0x4ef378 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | inferred |
| 139 | 0x4ef378 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | inferred |
| 140 | 0x4ef378 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xca, 4) | inferred |
| 141 | 0x4ef378 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | inferred |
| 142 | 0x4ef378 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xca, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xca, 4) | inferred |
| 143 | 0x4ef378 | (unique, 0x10000207, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000207, 8) | (register, 0x4098, 8) | inferred |
| 144 | 0x4ef37c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 145 | 0x4ef37c | (unique, 0x100001a4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4ef37c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4ef37c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4ef37c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4ef384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x4ef384 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 151 | 0x4ef388 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 152 | 0x4ef388 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4) | inferred |
| 153 | 0x4ef388 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4) | inferred |
| 154 | 0x4ef388 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4) | inferred |
| 155 | 0x4ef388 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | inferred |
| 156 | 0x4ef388 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | inferred |
| 157 | 0x4ef388 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | inferred |
| 158 | 0x4ef388 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xd2, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xd2, 4) | inferred |
| 159 | 0x4ef38c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 160 | 0x4ef38c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 161 | 0x4ef38c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 162 | 0x4ef38c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 163 | 0x4ef38c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 164 | 0x4ef38c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 165 | 0x4ef38c | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 166 | 0x4ef390 | (unique, 0x7c800, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 167 | 0x4ef39c | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 168 | 0x4ef39c | if ((unique, 0x2400, 1)) goto (ram, 0x4ef2f4, 1) |  | (ram, 0x4ef2f4, 1), (unique, 0x2400, 1) | inferred |
| 169 | 0x4ef3a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x4ef3a4 | branch((ram, 0x4ef3ac, 1)) |  | (ram, 0x4ef3ac, 1) | inferred |
| 171 | 0x4ef3ac | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x4ef3bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 173 | 0x4ef3bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 174 | 0x4ef3bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x4ef3bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef280\n0x4ef2e0"]
    BB1["Block 1\n0x4ef2e4\n0x4ef2e8"]
    BB2["Block 2\n0x4ef2ec\n0x4ef2f0"]
    BB3["Block 3\n0x4ef2f4\n0x4ef308"]
    BB4["Block 4\n0x4ef30c\n0x4ef318"]
    BB5["Block 5\n0x4ef328\n0x4ef328"]
    BB6["Block 6\n0x4ef32c\n0x4ef334"]
    BB7["Block 7\n0x4ef338\n0x4ef344"]
    BB8["Block 8\n0x4ef348\n0x4ef348"]
    BB9["Block 9\n0x4ef34c\n0x4ef354"]
    BB10["Block 10\n0x4ef358\n0x4ef360"]
    BB11["Block 11\n0x4ef364\n0x4ef370"]
    BB12["Block 12\n0x4ef3a8\n0x4ef3bc"]
    BB13["Block 13\n0x4ef31c\n0x4ef320"]
    BB14["Block 14\n0x4ef374\n0x4ef388"]
    BB15["Block 15\n0x4ef38c\n0x4ef39c"]
    BB16["Block 16\n0x4ef3a0\n0x4ef3a4"]
    BB17["Block 17\n0x4ef3ac\n0x4ef3bc"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB3
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef280 | 0x4ef2e0 | 0 | 2 |
| 1 | 0x4ef2e4 | 0x4ef2e8 | 1 | 2 |
| 2 | 0x4ef2ec | 0x4ef2f0 | 1 | 1 |
| 3 | 0x4ef2f4 | 0x4ef308 | 2 | 2 |
| 4 | 0x4ef30c | 0x4ef318 | 1 | 2 |
| 5 | 0x4ef328 | 0x4ef328 | 1 | 1 |
| 6 | 0x4ef32c | 0x4ef334 | 2 | 2 |
| 7 | 0x4ef338 | 0x4ef344 | 1 | 2 |
| 8 | 0x4ef348 | 0x4ef348 | 1 | 1 |
| 9 | 0x4ef34c | 0x4ef354 | 2 | 2 |
| 10 | 0x4ef358 | 0x4ef360 | 1 | 2 |
| 11 | 0x4ef364 | 0x4ef370 | 1 | 2 |
| 12 | 0x4ef3a8 | 0x4ef3bc | 3 | 0 |
| 13 | 0x4ef31c | 0x4ef320 | 1 | 2 |
| 14 | 0x4ef374 | 0x4ef388 | 3 | 1 |
| 15 | 0x4ef38c | 0x4ef39c | 2 | 2 |
| 16 | 0x4ef3a0 | 0x4ef3a4 | 2 | 1 |
| 17 | 0x4ef3ac | 0x4ef3bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef280\n0x4ef2e3"]
    BB1["Block 1\n0x4ef2e4\n0x4ef2eb"]
    BB2["Block 2\n0x4ef2ec\n0x4ef2f3"]
    BB3["Block 3\n0x4ef2f4\n0x4ef30b"]
    BB4["Block 4\n0x4ef30c\n0x4ef31b"]
    BB5["Block 5\n0x4ef31c\n0x4ef323"]
    BB6["Block 6\n0x4ef324\n0x4ef327"]
    BB7["Block 7\n0x4ef328\n0x4ef32b"]
    BB8["Block 8\n0x4ef32c\n0x4ef337"]
    BB9["Block 9\n0x4ef338\n0x4ef347"]
    BB10["Block 10\n0x4ef348\n0x4ef34b"]
    BB11["Block 11\n0x4ef34c\n0x4ef357"]
    BB12["Block 12\n0x4ef358\n0x4ef363"]
    BB13["Block 13\n0x4ef364\n0x4ef373"]
    BB14["Block 14\n0x4ef374\n0x4ef38b"]
    BB15["Block 15\n0x4ef38c\n0x4ef39f"]
    BB16["Block 16\n0x4ef3a0\n0x4ef3a7"]
    BB17["Block 17\n0x4ef3a8\n0x4ef3ab"]
    BB18["Block 18\n0x4ef3ac\n0x4ef3bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ef280 | 0x4ef2e3 | 25 |
| 1 | 0x4ef2e4 | 0x4ef2eb | 2 |
| 2 | 0x4ef2ec | 0x4ef2f3 | 2 |
| 3 | 0x4ef2f4 | 0x4ef30b | 6 |
| 4 | 0x4ef30c | 0x4ef31b | 4 |
| 5 | 0x4ef31c | 0x4ef323 | 2 |
| 6 | 0x4ef324 | 0x4ef327 | 1 |
| 7 | 0x4ef328 | 0x4ef32b | 1 |
| 8 | 0x4ef32c | 0x4ef337 | 3 |
| 9 | 0x4ef338 | 0x4ef347 | 4 |
| 10 | 0x4ef348 | 0x4ef34b | 1 |
| 11 | 0x4ef34c | 0x4ef357 | 3 |
| 12 | 0x4ef358 | 0x4ef363 | 3 |
| 13 | 0x4ef364 | 0x4ef373 | 4 |
| 14 | 0x4ef374 | 0x4ef38b | 6 |
| 15 | 0x4ef38c | 0x4ef39f | 5 |
| 16 | 0x4ef3a0 | 0x4ef3a7 | 2 |
| 17 | 0x4ef3a8 | 0x4ef3ab | 1 |
| 18 | 0x4ef3ac | 0x4ef3bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 4 | 13 |
| 3 | 14 |
| 3 | 15 |
| 1 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BoxMaxTrans | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | BoxMinTrans | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b620, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x31b470, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClearSpaceForRoadBlockObject["ClearSpaceForRoadBlockObject"]
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> ClearSpaceForRoadBlockObject
    FindObjectsIntersectingCube_callee["FindObjectsIntersectingCube"]
    ClearSpaceForRoadBlockObject -->|"call"| FindObjectsIntersectingCube_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearSpaceForRoadBlockObject -->|"call"| CanBeDeleted_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearSpaceForRoadBlockObject -->|"call"| CanBeDeleted_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearSpaceForRoadBlockObject -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    ClearSpaceForRoadBlockObject -->|"call"| Remove_callee
    None_callee[""]
    ClearSpaceForRoadBlockObject --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsIntersectingCube` | `CWorld` | `0x32b620` | `0x4ef2d0` | No | Yes | FindObjectsIntersectingCube |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x4ef310` | No | Yes | CanBeDeleted |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x4ef33c` | No | Yes | CanBeDeleted |
| `CanBeDeleted` | `CObject` | `0x31b470` | `0x4ef368` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4ef378` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ef388` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872828` | — | — | INDIRECTION | No | Yes |
| `0x8b82d0` | — | — | DATA | No | Yes |
| `0x4ee3e8` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eea28` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

