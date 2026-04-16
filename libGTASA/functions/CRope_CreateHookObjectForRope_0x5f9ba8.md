# Function: `CreateHookObjectForRope`

> **Qualified Name:** `CRope::CreateHookObjectForRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9ba8` |
| **Signature** | `void CreateHookObjectForRope(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5f9ba8` .. `0x5f9c9b` |

## Function Metadata

**Comment:**

Ropes.cpp:256
DWARF DIE: a900e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateHookObjectForRope(CRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f9ba8
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void CreateHookObjectForRope(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CRope * | CRope
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CObject * | CObject
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:256
   DWARF DIE: a900e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateHookObjectForRope(CRope * this) */

void __thiscall CRope::CreateHookObjectForRope(CRope *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  uint uVar5;
  CObject *pCVar6;
  CMatrix *pCVar7;
  
                    /* Unresolved local var: Int32 MI@[???] */
  if ((this->m_pWinchHookObject == (CObject *)0x0) && (uVar5 = this->RopeType - 1, uVar5 < 7)) {
    uVar4 = *(ushort *)(&PTR_MI_CRANE_MAGNET_009300b0)[(char)uVar5];
    pCVar6 = CObject::operator_new(0x1f8);
    CObject::CObject(pCVar6,(uint)uVar4,true);
    this->m_pWinchHookObject = pCVar6;
    CEntity::RegisterReference((CEntity *)pCVar6,(CEntity **)&this->m_pWinchHookObject);
    pCVar6 = this->m_pWinchHookObject;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    fVar1 = this->aCoors[0x1f].super_RwV3d.x;
    fVar2 = this->aCoors[0x1f].super_RwV3d.y;
    fVar3 = this->aCoors[0x1f].super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar7 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
           = fVar1;
      (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
           = fVar2;
      (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
           = fVar3;
    }
    else {
      pCVar7->tx = fVar1;
      ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar2;
      ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar3;
    }
    this->m_pWinchHookObject->ObjectCreatedBy = '\x05';
    (*(this->m_pWinchHookObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5]
    )(this->m_pWinchHookObject,0);
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
    (this->m_pWinchHookObject->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->m_pWinchHookObject->super_CPhysical).m_nPhysicalFlags | 0x2000000);
    CWorld::Add((CEntity *)this->m_pWinchHookObject);
    this->m_pWinchCarriedObject = (CPhysical *)0x0;
    this->m_WinchDisabled = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f9bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f9bc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5f9bc0` | **CBRANCH** | `` | `(ram, 0x5f9c8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f9bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5f9bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f9bc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x5f9bc8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5f9bd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 9 | `0x5f9bd0` | **CBRANCH** | `` | `(ram, 0x5f9c8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5f9bd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7bb00, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5f9bd8` | **SUBPIECE** | `(unique, 0x7bb00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5f9be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x5f9be0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x9300b0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f9be0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5f9be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f9bec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000367, 8)` | Load value from memory address |
| 17 | `0x5f9bec` | **CAST** | `(unique, 0x10000367, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x5f9bf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 19 | `0x5f9c00` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 20 | `0x5f9c00` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5f9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x5f9c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f9c10` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000036f, 8), (unique, 0x10000377, 8)` | Direct function call |
| 24 | `0x5f9c10` | **CAST** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x5f9c10` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5f9c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5f9c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f9c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 29 | `0x5f9c18` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f9c18` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f9c18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5f9c18` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f9c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5f9c1c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f9c1c` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000008f, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5f9c1c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f9c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f9c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x5f9c20` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f9c20` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000bf, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5f9c20` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f9c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f9c24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5f9c24` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f9c24` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f9c24` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f9c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f9c28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x5f9c28` | **CBRANCH** | `` | `(ram, 0x5f9c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f9c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 51 | `0x5f9c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f9c30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x5f9c30` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f9c30` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f9c30` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f9c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f9c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x5f9c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f9c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5f9c38` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f9c38` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f9c38` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f9c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f9c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x5f9c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f9c40` | **BRANCH** | `` | `(ram, 0x5f9c4c, 1)` | Unconditional jump to target address |
| 67 | `0x5f9c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000347, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x5f9c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x5f9c44` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f9c44` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f9c44` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f9c44` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f9c44` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f9c44` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f9c44` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f9c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f9c44` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f9c44` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f9c44` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f9c44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f9c44` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f9c44` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5f9c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x5f9c48` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f9c48` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f9c48` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5f9c48` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f9c48` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5f9c48` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5f9c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f9c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x5f9c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f9c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 94 | `0x5f9c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f9c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x5f9c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f9c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 98 | `0x5f9c60` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f9c60` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f9c60` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f9c60` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5f9c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x5f9c64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5f9c68` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 105 | `0x5f9c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x5f9c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f9c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5f9c70` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f9c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f9c74` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000037f, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 111 | `0x5f9c74` | **CAST** | `(unique, 0x1000037f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 112 | `0x5f9c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000383, 4)` | Store value to memory address |
| 113 | `0x5f9c78` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5f9c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5f9c78` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 116 | `0x5f9c7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x5f9c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f9c80` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000387, 8)` | Direct function call |
| 119 | `0x5f9c80` | **CAST** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x5f9c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x5f9c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f9c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x5f9c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33a, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5f9c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 408 | 501 | 93 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 74 | 293 | 219 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 98 | 180 | 82 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 95 | 178 | 83 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 92 | 176 | 84 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 101 | 437 | 336 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 77 | 510 | 433 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 90 | 475 | 385 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 33 | 229 | 196 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRope * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 42

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f9ba8 | — |
| block_1 | BlockNode | B1 | 0x5f9bc4 | — |
| block_2 | BlockNode | B2 | 0x5f9bd4 | — |
| block_3 | BlockNode | B3 | 0x5f9c44 | — |
| block_4 | BlockNode | B4 | 0x5f9c2c | — |
| block_5 | BlockNode | B5 | 0x5f9c4c | — |
| block_6 | BlockNode | B6 | 0x5f9c8c | — |
| stmt_0 | StmtNode | load | 0x5f9bbc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f9bbc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f9bc0 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f9bc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f9c8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5f9bc4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f9bc4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x339, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f9bc8 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f9bc8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f9bd0 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5f9bd0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5f9c8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f9bd8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x7bb00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f9bd8 | 11 |
| expr_23 | ExprNode | (unique, 0x7bb00, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5f9be0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f9be0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x9300b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f9be0 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5f9be8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f9bec | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000367, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f9bec | 17 |
| expr_35 | ExprNode | (unique, 0x10000367, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5f9bf0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5f9c00 | 19 |
| expr_39 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_40 | StmtNode | assignment | 0x5f9c00 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | store | 0x5f9c0c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f9c0c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5f9c10 | 23 |
| expr_47 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000036f, 8), (unique, 0x10000377, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f9c10 | 24 |
| expr_49 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f9c10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000377, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5f9c14 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f9c14 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5f9c18 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f9c18 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f9c18 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f9c18 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x1f, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f9c18 | 32 |
| expr_65 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5f9c1c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f9c1c | 34 |
| expr_69 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f9c1c | 35 |
| expr_71 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000008f, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x5f9c1c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f9c1c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f9c20 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f9c20 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f9c20 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000bf, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x5f9c20 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f9c20 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5f9c24 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f9c24 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f9c24 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f9c24 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f9c24 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f9c28 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f9c28 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f9c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | store | 0x5f9c2c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f9c2c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5f9c30 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f9c30 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f9c30 | 54 |
| expr_109 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f9c30 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f9c30 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5f9c34 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f9c34 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5f9c38 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f9c38 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f9c38 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f9c38 | 62 |
| expr_125 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f9c38 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5f9c3c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f9c3c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5f9c40 | 66 |
| expr_133 | ExprNode | None (ram, 0x5f9c4c, 1) | — | — |
| stmt_134 | StmtNode | store | 0x5f9c44 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000347, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | store | 0x5f9c44 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f9c44 | 69 |
| expr_139 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f9c44 | 70 |
| expr_141 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f9c44 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f9c44 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f9c44 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f9c44 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f9c44 | 75 |
| expr_151 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f9c44 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f9c44 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f9c44 | 78 |
| expr_157 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f9c44 | 79 |
| expr_159 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f9c44 | 80 |
| expr_161 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000023f, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f9c44 | 81 |
| expr_163 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f9c44 | 82 |
| expr_165 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5f9c48 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f9c48 | 84 |
| expr_169 | ExprNode | (unique, 0x10000257, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f9c48 | 85 |
| expr_171 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f9c48 | 86 |
| expr_173 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f9c48 | 87 |
| expr_175 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000277, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f9c48 | 88 |
| expr_177 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f9c48 | 89 |
| expr_179 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f9c48 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5f9c4c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f9c4c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5f9c58 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f9c58 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1a0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5f9c5c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f9c5c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5f9c60 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000357, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f9c60 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f9c60 | 99 |
| expr_199 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f9c60 | 100 |
| expr_201 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f9c60 | 101 |
| expr_203 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5f9c64 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f9c64 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x5f9c68 | 104 |
| expr_209 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5f9c6c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f9c6c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5f9c70 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f9c70 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f9c70 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8), (const, 0x64, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f9c74 | 110 |
| expr_221 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000037f, 4), (const, 0x2000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f9c74 | 111 |
| expr_223 | ExprNode | (unique, 0x1000037f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5f9c78 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000383, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f9c78 | 113 |
| expr_227 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f9c78 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ff, 8), (const, 0x64, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f9c78 | 115 |
| expr_231 | ExprNode | (unique, 0x10000383, 4) (unique, 0x59b00, 4) | — | — |
| stmt_232 | StmtNode | load | 0x5f9c7c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f9c7c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_236 | StmtNode | call | 0x5f9c80 | 118 |
| expr_237 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000387, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f9c80 | 119 |
| expr_239 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | store | 0x5f9c84 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f9c84 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_244 | StmtNode | store | 0x5f9c88 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f9c88 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33a, 8) | — | — |
| stmt_248 | StmtNode | return | 0x5f9c98 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f9bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f9bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 2 | 0x5f9bc0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f9bc0 | if ((unique, 0x31400, 1)) goto (ram, 0x5f9c8c, 1) |  | (ram, 0x5f9c8c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x5f9bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5f9bc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x339, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x339, 8) | inferred |
| 6 | 0x5f9bc8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 7 | 0x5f9bc8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5f9bd0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 9 | 0x5f9bd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5f9c8c, 1) |  | (ram, 0x5f9c8c, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x5f9bd8 | (register, 0x4040, 8) = int_sext((unique, 0x7bb00, 1)) | (register, 0x4040, 8) | (unique, 0x7bb00, 1) | inferred |
| 11 | 0x5f9bd8 | (unique, 0x7bb00, 1) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x7bb00, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5f9be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x5f9be0 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x9300b0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x9300b0, 8) | inferred |
| 14 | 0x5f9be0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5f9be8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 16 | 0x5f9bec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000367, 8) | exact |
| 17 | 0x5f9bec | (unique, 0x10000367, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000367, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x5f9bf0 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 19 | 0x5f9c00 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 20 | 0x5f9c00 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x5f9c0c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 22 | 0x5f9c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 23 | 0x5f9c10 | (ram, 0x325aa0, 8)((unique, 0x1000036f, 8), (unique, 0x10000377, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000036f, 8), (unique, 0x10000377, 8) | inferred |
| 24 | 0x5f9c10 | (unique, 0x1000036f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x5f9c10 | (unique, 0x10000377, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000377, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5f9c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5f9c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 28 | 0x5f9c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 29 | 0x5f9c18 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f9c18 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f9c18 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 32 | 0x5f9c18 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f9c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5f9c1c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5f9c1c | (unique, 0x1000009f, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000008f, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 36 | 0x5f9c1c | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f9c1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5f9c20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x5f9c20 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f9c20 | (unique, 0x100000cf, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000bf, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 41 | 0x5f9c20 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f9c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5f9c24 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5f9c24 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f9c24 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f9c24 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5f9c24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x18, 8) | inferred |
| 48 | 0x5f9c28 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f9c28 | if ((unique, 0x31600, 1)) goto (ram, 0x5f9c44, 1) |  | (ram, 0x5f9c44, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5f9c2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 51 | 0x5f9c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 52 | 0x5f9c30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x5f9c30 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f9c30 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f9c30 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f9c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x18, 8) | inferred |
| 57 | 0x5f9c34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x5f9c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 59 | 0x5f9c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5f9c38 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f9c38 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f9c38 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5f9c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5f9c3c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x5f9c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 66 | 0x5f9c40 | branch((ram, 0x5f9c4c, 1)) |  | (ram, 0x5f9c4c, 1) | inferred |
| 67 | 0x5f9c44 | *((unique, 0x10000347, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000347, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x5f9c44 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x5f9c44 | (unique, 0x100001af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f9c44 | (unique, 0x100001bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5f9c44 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5f9c44 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f9c44 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5f9c44 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5f9c44 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5f9c44 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5f9c44 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5f9c44 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5f9c44 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5f9c44 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8) | inferred |
| 81 | 0x5f9c44 | (unique, 0x10000337, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5f9c44 | (unique, 0x10000347, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5f9c48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x5f9c48 | (unique, 0x10000257, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5f9c48 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5f9c48 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5f9c48 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5f9c48 | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5f9c48 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5f9c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5f9c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x5f9c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 93 | 0x5f9c58 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 94 | 0x5f9c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1a0, 8) | inferred |
| 95 | 0x5f9c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x5f9c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 97 | 0x5f9c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 98 | 0x5f9c60 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5f9c60 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5f9c60 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5f9c60 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5f9c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x5f9c64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5f9c68 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f9c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x5f9c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 107 | 0x5f9c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5f9c70 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f9c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x64, 8) | inferred |
| 110 | 0x5f9c74 | (unique, 0x59b00, 4) = int_or((unique, 0x1000037f, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000037f, 4), (const, 0x2000000, 4) | inferred |
| 111 | 0x5f9c74 | (unique, 0x1000037f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000037f, 4) | (unique, 0x48f00, 4) | inferred |
| 112 | 0x5f9c78 | *((unique, 0xc000, 8)) = (unique, 0x10000383, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000383, 4) | exact |
| 113 | 0x5f9c78 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5f9c78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (const, 0x64, 8) | inferred |
| 115 | 0x5f9c78 | (unique, 0x10000383, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000383, 4) | (unique, 0x59b00, 4) | inferred |
| 116 | 0x5f9c7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x5f9c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 118 | 0x5f9c80 | (ram, 0x32b1e0, 8)((unique, 0x10000387, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000387, 8) | inferred |
| 119 | 0x5f9c80 | (unique, 0x10000387, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x5f9c84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 121 | 0x5f9c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 122 | 0x5f9c88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 123 | 0x5f9c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33a, 8) | inferred |
| 124 | 0x5f9c98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9ba8\n0x5f9bc0"]
    BB1["Block 1\n0x5f9bc4\n0x5f9bd0"]
    BB2["Block 2\n0x5f9bd4\n0x5f9c28"]
    BB3["Block 3\n0x5f9c44\n0x5f9c48"]
    BB4["Block 4\n0x5f9c2c\n0x5f9c40"]
    BB5["Block 5\n0x5f9c4c\n0x5f9c88"]
    BB6["Block 6\n0x5f9c8c\n0x5f9c98"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9ba8 | 0x5f9bc0 | 0 | 2 |
| 1 | 0x5f9bc4 | 0x5f9bd0 | 1 | 2 |
| 2 | 0x5f9bd4 | 0x5f9c28 | 1 | 2 |
| 3 | 0x5f9c44 | 0x5f9c48 | 1 | 1 |
| 4 | 0x5f9c2c | 0x5f9c40 | 1 | 1 |
| 5 | 0x5f9c4c | 0x5f9c88 | 2 | 1 |
| 6 | 0x5f9c8c | 0x5f9c98 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9ba8\n0x5f9bc3"]
    BB1["Block 1\n0x5f9bc4\n0x5f9bd3"]
    BB2["Block 2\n0x5f9bd4\n0x5f9c2b"]
    BB3["Block 3\n0x5f9c2c\n0x5f9c43"]
    BB4["Block 4\n0x5f9c44\n0x5f9c4b"]
    BB5["Block 5\n0x5f9c4c\n0x5f9c8b"]
    BB6["Block 6\n0x5f9c8c\n0x5f9c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f9ba8 | 0x5f9bc3 | 7 |
| 1 | 0x5f9bc4 | 0x5f9bd3 | 4 |
| 2 | 0x5f9bd4 | 0x5f9c2b | 22 |
| 3 | 0x5f9c2c | 0x5f9c43 | 6 |
| 4 | 0x5f9c44 | 0x5f9c4b | 2 |
| 5 | 0x5f9c4c | 0x5f9c8b | 16 |
| 6 | 0x5f9c8c | 0x5f9c9b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000347, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateHookObjectForRope["CreateHookObjectForRope"]
    RegisterRope_caller["RegisterRope"]
    RegisterRope_caller --> CreateHookObjectForRope
    operator_new_callee["operator_new"]
    CreateHookObjectForRope -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    CreateHookObjectForRope -->|"call"| CObject_callee
    RegisterReference_callee["RegisterReference"]
    CreateHookObjectForRope -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateHookObjectForRope --->|"indirect"| None_callee
    Add_callee["Add"]
    CreateHookObjectForRope -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterRope` | `CRopes` | `0x5f96d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CObject` | `0x31d390` | `0x5f9bf0` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x5f9c00` | No | Yes | CObject |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5f9c10` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f9c68` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x5f9c80` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879578` | — | — | INDIRECTION | No | Yes |
| `0x8d38d0` | — | — | DATA | No | Yes |
| `0x5f9848` | CRopes::RegisterRope | CRopes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CRope::CreateHookObjectForRope | CRope | WRITE | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

