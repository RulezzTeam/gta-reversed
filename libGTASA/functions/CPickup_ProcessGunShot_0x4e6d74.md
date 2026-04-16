# Function: `ProcessGunShot`

> **Qualified Name:** `CPickup::ProcessGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6d74` |
| **Signature** | `void ProcessGunShot(CPickup * this, CVector * pStart, CVector * pEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4e6d74` .. `0x4e6e93` |

## Function Metadata

**Comment:**

pickups.cpp:2792
DWARF DIE: 5c2975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessGunShot(CPickup * this, CVector * pStart, CVector * pEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6d74
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: void ProcessGunShot(CPickup * this, CVector * pStart, CVector * pEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: TestLineSphere @ 0x329520 | CCollision
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPickup * | CPickup
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:2792
   DWARF DIE: 5c2975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessGunShot(CPickup * this, CVector * pStart, CVector * pEnd)
    */

void __thiscall CPickup::ProcessGunShot(CPickup *this,CVector *pStart,CVector *pEnd)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  bool bVar3;
  CObject *pCVar4;
  uint uVar5;
  CMatrix *pCVar6;
  CColSphere local_58;
  CColLine CStack_40;
  
                    /* Unresolved local var: CColLine TempLine@[???]
                       Unresolved local var: CColSphere TempSphere@[???] */
  CColLine::CColLine(&CStack_40,pStart,pEnd);
  pCVar4 = this->pObject;
  if (pCVar4 != (CObject *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    local_58.super_CSphere.m_vecCentre.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    local_58.super_CSphere.m_vecCentre.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    local_58.super_CSphere.m_vecCentre.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
    local_58.super_CSphere.m_fRadius = 4.0;
    bVar3 = CCollision::TestLineSphere(&CStack_40,&local_58);
    if (bVar3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this->pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)&(this->pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
      ;
      if (pCVar6 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar6->tx;
      }
      CExplosion::AddExplosion
                ((CEntity *)0x0,(CEntity *)0x0,EXP_TYPE_MINE,(CVector)*pRVar2,0,'\x01',-1.0,'\0');
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
      uVar5 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,uVar5 | (uint)CPickups::aPickUps[(int)uVar5].ReferenceIndex << 0x10
                );
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (this->pObject != (CObject *)0x0) {
        CWorld::Remove((CEntity *)this->pObject);
        if (this->pObject != (CObject *)0x0) {
          (*(this->pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        this->pObject = (CObject *)0x0;
      }
      this->Type = '\0';
      this->field_0x21 = this->field_0x21 | 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e6d8c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2 | `0x4e6d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3 | `0x4e6d90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e6d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4e6d94` | **CBRANCH** | `` | `(ram, 0x4e6e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4e6d98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4e6d98` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e6d98` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e6d98` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e6d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e6d9c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e6d9c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e6d9c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e6d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e6da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e6da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e6da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e6dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4e6db0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4e6db0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a8, 8), (unique, 0x100002b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4e6db0` | **COPY** | `(unique, 0x100002a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x4e6db0` | **COPY** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002b8, 8)` | Direct copy/assignment of a value |
| 23 | `0x4e6db0` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x4e6db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4e6db4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e6db4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e6db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e6dbc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e6dbc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e6dbc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e6dbc` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e6dbc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e6dbc` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e6dbc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 35 | `0x4e6dbc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 36 | `0x4e6dbc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 37 | `0x4e6dc4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 38 | `0x4e6dcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x4e6dcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4e6dcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4e6dcc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4e6dd0` | **CBRANCH** | `` | `(ram, 0x4e6e84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4e6dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 44 | `0x4e6dd4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e6de4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4e6de4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4e6de4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e6de4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4e6de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e6de8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e6de8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e6de8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4e6de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4e6df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4e6df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4e6dfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4e6dfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000298, 8), (unique, 0x100002a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4e6dfc` | **COPY** | `(unique, 0x10000298, 8)` | `(unique, 0x100002c0, 8)` | Direct copy/assignment of a value |
| 59 | `0x4e6dfc` | **COPY** | `(unique, 0x100002a0, 8)` | `(unique, 0x100002c8, 8)` | Direct copy/assignment of a value |
| 60 | `0x4e6dfc` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x4e6dfc` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x4e6e04` | **LOAD** | `(unique, 0x10000076, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 63 | `0x4e6e10` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x8, 4)...` | Direct function call |
| 64 | `0x4e6e10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4e6e10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4e6e10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e6e10` | **CAST** | `(unique, 0x100002d0, 12)` | `(unique, 0x10000076, 12)` | Type cast without changing bit representation |
| 68 | `0x4e6e28` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4e6e28` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000128, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4e6e30` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100002dc, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 71 | `0x4e6e30` | **CAST** | `(unique, 0x100002dc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 72 | `0x4e6e34` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000006e, 4), (const, 0x38e38e39, 4)` | Integer multiplication |
| 73 | `0x4e6e3c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100002e4, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4e6e3c` | **SUBPIECE** | `(unique, 0x1000006e, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x4e6e3c` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 76 | `0x4e6e40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x4e6e40` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4e6e40` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000088, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4e6e40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000178, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4e6e48` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 81 | `0x4e6e48` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 82 | `0x4e6e48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4e6e4c` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 84 | `0x4e6e4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e6e4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e6e4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e6e50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 88 | `0x4e6e50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4e6e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x4e6e54` | **CBRANCH** | `` | `(ram, 0x4e6e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4e6e58` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100002e8, 8)` | Direct function call |
| 92 | `0x4e6e58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e6e58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e6e58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e6e58` | **CAST** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x4e6e5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 97 | `0x4e6e5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e6e60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x4e6e60` | **CBRANCH** | `` | `(ram, 0x4e6e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4e6e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 101 | `0x4e6e64` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4e6e64` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4e6e64` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4e6e64` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4e6e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x4e6e68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4e6e6c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x4e6e6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e6e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e6e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e6e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 112 | `0x4e6e70` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4e6e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x4e6e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4e6e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x4e6e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4e6e7c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 118 | `0x4e6e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 119 | `0x4e6e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4e6e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 287 | 820 | 533 |
| pCVar1 | (unique, 0x100002a8, 8) | ? | — | 287 | 828 | 541 |
| pCVar1 | (unique, 0x100002b0, 8) | ? | — | 287 | 829 | 542 |
| this | (register, 0x4000, 8) | ? | — | 760 | 786 | 26 |
| local_58 | (register, 0x4040, 8) | ? | — | 698 | 823 | 125 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 698 | 699 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 699 | 700 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 700 | 701 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 701 | 702 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 702 | 702 | 0 |
| pEnd | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |
| pStart | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 31 | 767 | 736 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 103 | 776 | 673 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 285 | 696 | 411 |
| pRVar2 | (unique, 0x10000298, 8) | ? | — | 285 | 826 | 541 |
| pRVar2 | (unique, 0x100002a0, 8) | ? | — | 285 | 827 | 542 |
| bVar3 | (register, 0x4000, 1) | ? | — | 87 | 92 | 5 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 27 | 763 | 736 |
| uVar5 | (register, 0x4048, 4) | ? | — | 170 | 835 | 665 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPickup * | 1 |
| pEnd | CVector * | 1 |
| pStart | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e6db0 | PTRSUB@0x4e6db4, PTRSUB@0x4e6dbc, PTRSUB@0x4e6dbc |
| pRVar2 | (unique, 0x3b500, 8) | 0x4e6dfc | LOAD@0x4e6e04 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6d74 | — |
| block_1 | BlockNode | B1 | 0x4e6d98 | — |
| block_2 | BlockNode | B2 | 0x4e6db0 | — |
| block_3 | BlockNode | B3 | 0x4e6db0 | — |
| block_4 | BlockNode | B4 | 0x4e6dd4 | — |
| block_5 | BlockNode | B5 | 0x4e6dfc | — |
| block_6 | BlockNode | B6 | 0x4e6dfc | — |
| block_7 | BlockNode | B7 | 0x4e6e58 | — |
| block_8 | BlockNode | B8 | 0x4e6e64 | — |
| block_9 | BlockNode | B9 | 0x4e6e70 | — |
| block_10 | BlockNode | B10 | 0x4e6e74 | — |
| block_11 | BlockNode | B11 | 0x4e6e84 | — |
| stmt_0 | StmtNode | assignment | 0x4e6d88 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4e6d8c | 1 |
| expr_3 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_4 | StmtNode | load | 0x4e6d90 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6d90 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6d94 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4e6d94 | 5 |
| expr_11 | ExprNode | None (ram, 0x4e6e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4e6d98 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6d98 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6d98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6d98 | 9 |
| expr_19 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6d98 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6d9c | 11 |
| expr_23 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6d9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6d9c | 13 |
| expr_27 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6d9c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6da0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6da4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6da8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e6dac | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4e6db0 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e6db0 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e6db0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e6db0 | 22 |
| expr_45 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e6db0 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4e6db4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e6db4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e6db4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e6db4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e6dbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000268, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e6dbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e6dbc | 30 |
| expr_61 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e6dbc | 31 |
| expr_63 | ExprNode | (unique, 0x10000280, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e6dbc | 32 |
| expr_65 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e6dbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e6dbc | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4e6dbc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4e6dbc | 36 |
| expr_73 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e6dc4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x40800000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4e6dcc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_78 | StmtNode | assignment | 0x4e6dcc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e6dcc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e6dcc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4e6dd0 | 42 |
| expr_85 | ExprNode | None (ram, 0x4e6e84, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4e6dd4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e6dd4 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4e6de4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e6de4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e6de4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e6de4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e6de4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e6de8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e6de8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e6de8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e6de8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e6df4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e6df8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4e6dfc | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e6dfc | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000298, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e6dfc | 58 |
| expr_117 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e6dfc | 59 |
| expr_119 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e6dfc | 60 |
| expr_121 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e6dfc | 61 |
| expr_123 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4e6e04 | 62 |
| expr_125 | ExprNode | (unique, 0x10000076, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4e6e10 | 63 |
| expr_127 | ExprNode | None (ram, 0x31b380, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x8, 4), (... | — | — |
| stmt_128 | StmtNode | assignment | 0x4e6e10 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e6e10 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e6e10 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e6e10 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d0, 12) (unique, 0x10000076, 12) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e6e28 | 68 |
| expr_137 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x4e6e28 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (unique, 0x10000128, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e6e30 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (unique, 0x100002dc, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e6e30 | 71 |
| expr_143 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e6e34 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (unique, 0x1000006e, 4), (const, 0x38e38e39, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e6e3c | 73 |
| expr_147 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100002e4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e6e3c | 74 |
| expr_149 | ExprNode | (unique, 0x1000006e, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e6e3c | 75 |
| expr_151 | ExprNode | (unique, 0x100002e4, 4) (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | load | 0x4e6e40 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e6e40 | 77 |
| expr_155 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e6e40 | 78 |
| expr_157 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000088, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_158 | StmtNode | assignment | 0x4e6e40 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000178, 8), (const, 0x1e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e6e48 | 80 |
| expr_161 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e6e48 | 81 |
| expr_163 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (unique, 0x7d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e6e48 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | call | 0x4e6e4c | 83 |
| expr_167 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e6e4c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e6e4c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xba, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e6e4c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xba, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4e6e50 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e6e50 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e6e54 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x4e6e54 | 90 |
| expr_181 | ExprNode | None (ram, 0x4e6e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4e6e58 | 91 |
| expr_183 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e6e58 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e6e58 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e6e58 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e6e58 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4e6e5c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e6e5c | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e6e60 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4e6e60 | 99 |
| expr_199 | ExprNode | None (ram, 0x4e6e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4e6e64 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e6e64 | 101 |
| expr_203 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e6e64 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e6e64 | 103 |
| expr_207 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e6e64 | 104 |
| expr_209 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4e6e68 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e6e68 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x4e6e6c | 107 |
| expr_215 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e6e6c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e6e6c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e6e6c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | — | — |
| stmt_222 | StmtNode | store | 0x4e6e70 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e6e70 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4e6e74 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e6e74 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4e6e78 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e6e78 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e6e7c | 117 |
| expr_235 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | store | 0x4e6e80 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e6e80 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_240 | StmtNode | return | 0x4e6e90 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4e6d8c | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 2 | 0x4e6d90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 3 | 0x4e6d90 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4e6d94 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4e6d94 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6e84, 1) |  | (ram, 0x4e6e84, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4e6d98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4e6d98 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4e6d98 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4e6d98 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e6d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4e6d9c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e6d9c | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4e6d9c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4e6d9c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4e6da0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x4e6da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 17 | 0x4e6da8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 18 | 0x4e6dac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e6db0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4e6db0 | (unique, 0x3b500, 8) = phi((unique, 0x100002a8, 8), (unique, 0x100002b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | inferred |
| 21 | 0x4e6db0 | (unique, 0x100002a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a8, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x4e6db0 | (unique, 0x100002b0, 8) = copy((unique, 0x100002b8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002b8, 8) | inferred |
| 23 | 0x4e6db0 | (unique, 0x100002b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b8, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x4e6db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4e6db4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4e6db4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e6db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4e6dbc | (unique, 0x10000268, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4e6dbc | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4e6dbc | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e6dbc | (unique, 0x10000280, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4e6dbc | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e6dbc | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x4, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4e6dbc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 35 | 0x4e6dbc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 36 | 0x4e6dbc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 37 | 0x4e6dc4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x40800000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x40800000, 4) | inferred |
| 38 | 0x4e6dcc | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x4e6dcc | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x57, 4) | inferred |
| 40 | 0x4e6dcc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x57, 4) | inferred |
| 41 | 0x4e6dcc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x57, 4) | inferred |
| 42 | 0x4e6dd0 | if ((register, 0x4000, 1)) goto (ram, 0x4e6e84, 1) |  | (ram, 0x4e6e84, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x4e6dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 44 | 0x4e6dd4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4e6de4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4e6de4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4e6de4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4e6de4 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4e6de4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 50 | 0x4e6de8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4e6de8 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4e6de8 | (unique, 0x10000220, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4e6de8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4e6df4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 55 | 0x4e6df8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4e6dfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4e6dfc | (unique, 0x3b500, 8) = phi((unique, 0x10000298, 8), (unique, 0x100002a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000298, 8), (unique, 0x100002a0, 8) | inferred |
| 58 | 0x4e6dfc | (unique, 0x10000298, 8) = copy((unique, 0x100002c0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100002c0, 8) | inferred |
| 59 | 0x4e6dfc | (unique, 0x100002a0, 8) = copy((unique, 0x100002c8, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100002c8, 8) | inferred |
| 60 | 0x4e6dfc | (unique, 0x100002c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c0, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x4e6dfc | (unique, 0x100002c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c8, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x4e6e04 | (unique, 0x10000076, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000076, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 63 | 0x4e6e10 | (ram, 0x31b380, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x8, 4), (unique, 0x100002d0, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x8, ... | inferred |
| 64 | 0x4e6e10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | inferred |
| 65 | 0x4e6e10 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x4e6e10 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x4e6e10 | (unique, 0x100002d0, 12) = cast((unique, 0x10000076, 12)) | (unique, 0x100002d0, 12) | (unique, 0x10000076, 12) | inferred |
| 68 | 0x4e6e28 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24... | inferred |
| 69 | 0x4e6e28 | (register, 0x4050, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x10000128, 8), (const, 0x20, 8) | inferred |
| 70 | 0x4e6e30 | (register, 0x4050, 8) = int_sright((unique, 0x100002dc, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x100002dc, 8), (const, 0x2, 8) | inferred |
| 71 | 0x4e6e30 | (unique, 0x100002dc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002dc, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x4e6e34 | (register, 0x4048, 4) = int_mult((unique, 0x1000006e, 4), (const, 0x38e38e39, 4)) | (register, 0x4048, 4) | (unique, 0x1000006e, 4), (const, 0x38e38e39, 4) | inferred |
| 73 | 0x4e6e3c | (unique, 0x6db00, 8) = int_sext((unique, 0x100002e4, 4)) | (unique, 0x6db00, 8) | (unique, 0x100002e4, 4) | inferred |
| 74 | 0x4e6e3c | (unique, 0x1000006e, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 75 | 0x4e6e3c | (unique, 0x100002e4, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002e4, 4) | (register, 0x4048, 4) | inferred |
| 76 | 0x4e6e40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x4e6e40 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 78 | 0x4e6e40 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000088, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000088, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 79 | 0x4e6e40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000178, 8), (const, 0x1e, 8) | inferred |
| 80 | 0x4e6e48 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 81 | 0x4e6e48 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | inferred |
| 82 | 0x4e6e48 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x4e6e4c | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 84 | 0x4e6e4c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | inferred |
| 85 | 0x4e6e4c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xba, 4) | inferred |
| 86 | 0x4e6e4c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xba, 4) | inferred |
| 87 | 0x4e6e50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 88 | 0x4e6e50 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4e6e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4e6e54 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6e74, 1) |  | (ram, 0x4e6e74, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x4e6e58 | (ram, 0x32e6a0, 8)((unique, 0x100002e8, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100002e8, 8) | inferred |
| 92 | 0x4e6e58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | inferred |
| 93 | 0x4e6e58 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | inferred |
| 94 | 0x4e6e58 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | inferred |
| 95 | 0x4e6e58 | (unique, 0x100002e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x4e6e5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 97 | 0x4e6e5c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4e6e60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4e6e60 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6e70, 1) |  | (ram, 0x4e6e70, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x4e6e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 101 | 0x4e6e64 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4e6e64 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4e6e64 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4e6e64 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4e6e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x4e6e68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 107 | 0x4e6e6c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 108 | 0x4e6e6c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | inferred |
| 109 | 0x4e6e6c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | inferred |
| 110 | 0x4e6e6c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | inferred |
| 111 | 0x4e6e70 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 112 | 0x4e6e70 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 113 | 0x4e6e74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x4e6e74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 115 | 0x4e6e78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 116 | 0x4e6e78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x4e6e7c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 118 | 0x4e6e80 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 119 | 0x4e6e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 120 | 0x4e6e90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6d74\n0x4e6d94"]
    BB1["Block 1\n0x4e6d98\n0x4e6db0"]
    BB2["Block 2\n0x4e6db0\n0x4e6db0"]
    BB3["Block 3\n0x4e6db0\n0x4e6dd0"]
    BB4["Block 4\n0x4e6dd4\n0x4e6dfc"]
    BB5["Block 5\n0x4e6dfc\n0x4e6dfc"]
    BB6["Block 6\n0x4e6dfc\n0x4e6e54"]
    BB7["Block 7\n0x4e6e58\n0x4e6e60"]
    BB8["Block 8\n0x4e6e64\n0x4e6e6c"]
    BB9["Block 9\n0x4e6e70\n0x4e6e70"]
    BB10["Block 10\n0x4e6e74\n0x4e6e80"]
    BB11["Block 11\n0x4e6e84\n0x4e6e90"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6d74 | 0x4e6d94 | 0 | 2 |
| 1 | 0x4e6d98 | 0x4e6db0 | 1 | 2 |
| 2 | 0x4e6db0 | 0x4e6db0 | 1 | 1 |
| 3 | 0x4e6db0 | 0x4e6dd0 | 2 | 2 |
| 4 | 0x4e6dd4 | 0x4e6dfc | 1 | 2 |
| 5 | 0x4e6dfc | 0x4e6dfc | 1 | 1 |
| 6 | 0x4e6dfc | 0x4e6e54 | 2 | 2 |
| 7 | 0x4e6e58 | 0x4e6e60 | 1 | 2 |
| 8 | 0x4e6e64 | 0x4e6e6c | 1 | 1 |
| 9 | 0x4e6e70 | 0x4e6e70 | 2 | 1 |
| 10 | 0x4e6e74 | 0x4e6e80 | 2 | 1 |
| 11 | 0x4e6e84 | 0x4e6e90 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6d74\n0x4e6d97"]
    BB1["Block 1\n0x4e6d98\n0x4e6dd3"]
    BB2["Block 2\n0x4e6dd4\n0x4e6e57"]
    BB3["Block 3\n0x4e6e58\n0x4e6e63"]
    BB4["Block 4\n0x4e6e64\n0x4e6e6f"]
    BB5["Block 5\n0x4e6e70\n0x4e6e73"]
    BB6["Block 6\n0x4e6e74\n0x4e6e83"]
    BB7["Block 7\n0x4e6e84\n0x4e6e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6d74 | 0x4e6d97 | 9 |
| 1 | 0x4e6d98 | 0x4e6dd3 | 15 |
| 2 | 0x4e6dd4 | 0x4e6e57 | 33 |
| 3 | 0x4e6e58 | 0x4e6e63 | 3 |
| 4 | 0x4e6e64 | 0x4e6e6f | 3 |
| 5 | 0x4e6e70 | 0x4e6e73 | 1 |
| 6 | 0x4e6e74 | 0x4e6e83 | 4 |
| 7 | 0x4e6e84 | 0x4e6e93 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPickup * |
| parameter | pEnd | CVector * |
| parameter | pStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x31b380, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessGunShot["ProcessGunShot"]
    DetonateMinesHitByGunShot_caller["DetonateMinesHitByGunShot"]
    DetonateMinesHitByGunShot_caller --> ProcessGunShot
    CColLine_callee["CColLine"]
    ProcessGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    ProcessGunShot -->|"call"| TestLineSphere_callee
    AddExplosion_callee["AddExplosion"]
    ProcessGunShot -->|"call"| AddExplosion_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    ProcessGunShot -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    ProcessGunShot -->|"call"| Remove_callee
    None_callee[""]
    ProcessGunShot --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DetonateMinesHitByGunShot` | `CPickups` | `0x4e6d18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4e6d8c` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x4e6dcc` | No | Yes | TestLineSphere |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x4e6e10` | No | Yes | AddExplosion |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e6e4c` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e6e58` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e6e6c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725d0` | — | — | INDIRECTION | No | Yes |
| `0x8b7828` | — | — | DATA | No | Yes |
| `0x4e6d54` | CPickups::DetonateMinesHitByGunShot | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

