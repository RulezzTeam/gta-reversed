# Function: `Teleport`

> **Qualified Name:** `CPed::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dd90` |
| **Signature** | `void Teleport(CPed * this, CVector NewCoors, Bool8 bClearOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x69dd90` .. `0x69de5b` |

## Function Metadata

**Comment:**

Ped.cpp:8404
DWARF DIE: d58c1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Teleport(CPed * this, CVector NewCoors, Bool8 bClearOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69dd90
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void Teleport(CPed * this, CVector NewCoors, Bool8 bClearOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: FlushImmediately @ 0x3309a0 | CPedIntelligence
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTask * | CTask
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
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8404
   DWARF DIE: d58c1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Teleport(CPed * this, CVector NewCoors, Bool8 bClearOrientation)
    */

void __thiscall CPed::Teleport(CPed *this,CVector NewCoors,Bool8 bClearOrientation)

{
  CPedIntelligence *this_00;
  CTask *pCVar1;
  CEntity *this_01;
  CMatrix *pCVar2;
  
                    /* Begin: inline bool IsPlayer(CPed * this)
                       Begin: inline int32 GetPedType(CPed * this) */
  if (this->m_nPedType == 0) {
LAB_0069ddd8:
    this_00 = this->m_pPedIntelligence;
  }
  else {
    this_00 = this->m_pPedIntelligence;
    if (this->m_nPedType != 1) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar1 = CTaskManager::FindActiveTaskByType(&this_00->m_taskManager,0x2c0);
      if (pCVar1 == (CTask *)0x0) goto LAB_0069dde4;
      goto LAB_0069ddd8;
    }
  }
  CPedIntelligence::FlushImmediately(this_00,true);
LAB_0069dde4:
  CWorld::Remove((CEntity *)this);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar2 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         NewCoors.super_RwV3d.x;
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
         NewCoors.super_RwV3d.y;
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
         NewCoors.super_RwV3d.z;
  }
  else {
    pCVar2->tx = NewCoors.super_RwV3d.x;
    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = NewCoors.super_RwV3d.y;
    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = NewCoors.super_RwV3d.z;
  }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xfffffffffffffffe;
  this_01 = (this->super_CPhysical).m_pDamageEntity;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&(this->super_CPhysical).m_pDamageEntity);
  }
  (this->super_CPhysical).m_pDamageEntity = (CEntity *)0x0;
  CWorld::Add((CEntity *)this);
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dd90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x69dd90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x69dd90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x69dda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x69dda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69ddb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x69ddb8` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69ddbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69ddbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69ddc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 10 | `0x69ddc4` | **CBRANCH** | `` | `(ram, 0x69dddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69ddc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69ddd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 13 | `0x69ddd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x69ddd4` | **CBRANCH** | `` | `(ram, 0x69dde4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69ddd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x69ddd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69dddc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x69dde0` | **CALL** | `` | `(ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 19 | `0x69dde8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100003b3, 8)` | Direct function call |
| 20 | `0x69dde8` | **CAST** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x69ddec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x69ddec` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69ddec` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69ddec` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69ddec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69ddf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x69ddf0` | **CBRANCH** | `` | `(ram, 0x69de0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69ddf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x69ddf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69ddf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x69ddf8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69ddf8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69ddf8` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69ddf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69ddfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 36 | `0x69ddfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x69de00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x69de00` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69de00` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69de00` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69de00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69de04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 43 | `0x69de04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69de08` | **BRANCH** | `` | `(ram, 0x69de14, 1)` | Unconditional jump to target address |
| 45 | `0x69de0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x69de0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 47 | `0x69de0c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69de0c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69de0c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69de0c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69de0c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69de0c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69de0c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69de0c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69de0c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69de0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69de0c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69de0c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69de0c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69de0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69de10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 62 | `0x69de10` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69de10` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69de10` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x69de10` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69de10` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69de10` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69de10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69de14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x69de18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 71 | `0x69de18` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x69de1c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 73 | `0x69de20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 74 | `0x69de20` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x69de24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x69de24` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x69de24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69de28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x69de28` | **CBRANCH** | `` | `(ram, 0x69de34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x69de2c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69de2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69de30` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x69de38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x69de38` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69de38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x69de3c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100003cb, 8)` | Direct function call |
| 87 | `0x69de3c` | **CAST** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x69de40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x69de40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x69de40` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69de40` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000012b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69de40` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x69de40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69de40` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69de40` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69de40` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69de40` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x69de40` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69de40` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69de40` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69de40` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69de40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x69de40` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 104 | `0x69de44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x69de44` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x69de44` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x69de44` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x69de44` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69de44` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69de44` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x69de44` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69de44` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69de44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x69de58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 70 | 569 | 499 |
| bClearOrientation | (register, 0x4008, 1) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 169 | 172 | 3 |
| this_01 | (register, 0x4000, 8) | ? | — | 97 | 108 | 11 |
| this | (register, 0x4000, 8) | ? | — | 563 | 676 | 113 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 291 | 226 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 565 | 528 |
| this_00 | (register, 0x4000, 8) | ? | — | 62 | 291 | 229 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bClearOrientation | typedef Bool8 uchar | 1 |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x69dddc | CALL@0x69dde0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 38

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69dd90 | — |
| block_1 | BlockNode | B1 | 0x69ddbc | — |
| block_2 | BlockNode | B2 | 0x69ddc8 | — |
| block_3 | BlockNode | B3 | 0x69ddd8 | — |
| block_4 | BlockNode | B4 | 0x69dddc | — |
| block_5 | BlockNode | B5 | 0x69dde4 | — |
| block_6 | BlockNode | B6 | 0x69de0c | — |
| block_7 | BlockNode | B7 | 0x69ddf4 | — |
| block_8 | BlockNode | B8 | 0x69de14 | — |
| block_9 | BlockNode | B9 | 0x69de2c | — |
| block_10 | BlockNode | B10 | 0x69de34 | — |
| stmt_0 | StmtNode | assignment | 0x69dd90 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x69dd90 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69dd90 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x69dda8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69dda8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69ddb8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x69ddb8 | 6 |
| expr_13 | ExprNode | None (ram, 0x69ddd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x69ddbc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ddbc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69ddc0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x69ddc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x69dddc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x69ddc8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x69ddd0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_26 | StmtNode | assignment | 0x69ddd4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x69ddd4 | 14 |
| expr_29 | ExprNode | None (ram, 0x69dde4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x69ddd8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69ddd8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69dddc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x69dde0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x69dde8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100003b3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69dde8 | 20 |
| expr_41 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x69ddec | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69ddec | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69ddec | 23 |
| expr_47 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69ddec | 24 |
| expr_49 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69ddec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69ddf0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x69ddf0 | 27 |
| expr_55 | ExprNode | None (ram, 0x69de0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | store | 0x69ddf4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69ddf4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | load | 0x69ddf8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69ddf8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69ddf8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69ddf8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69ddf8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | store | 0x69ddfc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69ddfc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | load | 0x69de00 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69de00 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69de00 | 39 |
| expr_79 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69de00 | 40 |
| expr_81 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69de00 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | store | 0x69de04 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x69de04 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x69de08 | 44 |
| expr_89 | ExprNode | None (ram, 0x69de14, 1) | — | — |
| stmt_90 | StmtNode | store | 0x69de0c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x69de0c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69de0c | 47 |
| expr_95 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69de0c | 48 |
| expr_97 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69de0c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69de0c | 50 |
| expr_101 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69de0c | 51 |
| expr_103 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69de0c | 52 |
| expr_105 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69de0c | 53 |
| expr_107 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69de0c | 54 |
| expr_109 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69de0c | 55 |
| expr_111 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69de0c | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69de0c | 57 |
| expr_115 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69de0c | 58 |
| expr_117 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69de0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69de0c | 60 |
| expr_121 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x69de10 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69de10 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69de10 | 63 |
| expr_127 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69de10 | 64 |
| expr_129 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69de10 | 65 |
| expr_131 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69de10 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69de10 | 67 |
| expr_135 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69de10 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000313, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69de14 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_140 | StmtNode | load | 0x69de18 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69de18 | 71 |
| expr_143 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69de1c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_146 | StmtNode | store | 0x69de20 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69de20 | 74 |
| expr_149 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | load | 0x69de24 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69de24 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69de24 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x128, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69de28 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x69de28 | 79 |
| expr_159 | ExprNode | None (ram, 0x69de34, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x69de2c | 80 |
| expr_161 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69de2c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0x128, 8) | — | — |
| stmt_164 | StmtNode | call | 0x69de30 | 82 |
| expr_165 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | store | 0x69de38 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69de38 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69de38 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x128, 8) | — | — |
| stmt_172 | StmtNode | call | 0x69de3c | 86 |
| expr_173 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100003cb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69de3c | 87 |
| expr_175 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x69de40 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x69de40 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034b, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x69de40 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69de40 | 91 |
| expr_183 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000012b, 8), (const, 0x68, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69de40 | 92 |
| expr_185 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69de40 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69de40 | 94 |
| expr_189 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69de40 | 95 |
| expr_191 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x74, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69de40 | 96 |
| expr_193 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69de40 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69de40 | 98 |
| expr_197 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x69de40 | 99 |
| expr_199 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x74, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69de40 | 100 |
| expr_201 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69de40 | 101 |
| expr_203 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x69de40 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x69de40 | 103 |
| expr_207 | ExprNode | (unique, 0x100003d3, 8) (unique, 0xef00, 8) | — | — |
| stmt_208 | StmtNode | store | 0x69de44 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69de44 | 105 |
| expr_211 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69de44 | 106 |
| expr_213 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x68, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x69de44 | 107 |
| expr_215 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69de44 | 108 |
| expr_217 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69de44 | 109 |
| expr_219 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69de44 | 110 |
| expr_221 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x68, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69de44 | 111 |
| expr_223 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x69de44 | 112 |
| expr_225 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x69de44 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | return | 0x69de58 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69dd90 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x69dd90 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x69dd90 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x69dda8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x69dda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 5 | 0x69ddb8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x69ddb8 | if ((unique, 0x31500, 1)) goto (ram, 0x69ddd8, 1) |  | (ram, 0x69ddd8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x69ddbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69ddbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 9 | 0x69ddc0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 10 | 0x69ddc4 | if ((register, 0x108, 1)) goto (ram, 0x69dddc, 1) |  | (ram, 0x69dddc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x69ddc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x69ddd0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 13 | 0x69ddd4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x69ddd4 | if ((unique, 0x31600, 1)) goto (ram, 0x69dde4, 1) |  | (ram, 0x69dde4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x69ddd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x69ddd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 17 | 0x69dddc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x69dde0 | (ram, 0x3309a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 19 | 0x69dde8 | (ram, 0x32e6a0, 8)((unique, 0x100003b3, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100003b3, 8) | inferred |
| 20 | 0x69dde8 | (unique, 0x100003b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x69ddec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x69ddec | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69ddec | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69ddec | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 25 | 0x69ddec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 26 | 0x69ddf0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x69ddf0 | if ((unique, 0x31600, 1)) goto (ram, 0x69de0c, 1) |  | (ram, 0x69de0c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x69ddf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x69ddf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x69ddf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x69ddf8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x69ddf8 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x69ddf8 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 34 | 0x69ddf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x18, 8) | inferred |
| 35 | 0x69ddfc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 36 | 0x69ddfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 37 | 0x69de00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x69de00 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x69de00 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x69de00 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 41 | 0x69de00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x18, 8) | inferred |
| 42 | 0x69de04 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 43 | 0x69de04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 44 | 0x69de08 | branch((ram, 0x69de14, 1)) |  | (ram, 0x69de14, 1) | inferred |
| 45 | 0x69de0c | *((unique, 0x1000023b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x5000, 4) | exact |
| 46 | 0x69de0c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 47 | 0x69de0c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x69de0c | (unique, 0x100000cb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 49 | 0x69de0c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x69de0c | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 51 | 0x69de0c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 52 | 0x69de0c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 53 | 0x69de0c | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 54 | 0x69de0c | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x69de0c | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 56 | 0x69de0c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 57 | 0x69de0c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 58 | 0x69de0c | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 59 | 0x69de0c | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x69de0c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 61 | 0x69de10 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 62 | 0x69de10 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x69de10 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x69de10 | (unique, 0x10000263, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x69de10 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x100002c3, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 66 | 0x69de10 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 67 | 0x69de10 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x69de10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 69 | 0x69de14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 70 | 0x69de18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 71 | 0x69de18 | (unique, 0x100003bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bb, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x69de1c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 73 | 0x69de20 | *((unique, 0x100003c3, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (register, 0x4048, 8) | exact |
| 74 | 0x69de20 | (unique, 0x100003c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c3, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x69de24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x69de24 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x69de24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x128, 8) | inferred |
| 78 | 0x69de28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x69de28 | if ((unique, 0x31600, 1)) goto (ram, 0x69de34, 1) |  | (ram, 0x69de34, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x69de2c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x69de2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0x128, 8) | inferred |
| 82 | 0x69de30 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x69de38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 84 | 0x69de38 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x69de38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x128, 8) | inferred |
| 86 | 0x69de3c | (ram, 0x32b1e0, 8)((unique, 0x100003cb, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100003cb, 8) | inferred |
| 87 | 0x69de3c | (unique, 0x100003cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x69de40 | *((unique, 0x100003d3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x0, 8) | exact |
| 89 | 0x69de40 | *((unique, 0x1000034b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (const, 0x0, 4) | exact |
| 90 | 0x69de40 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x69de40 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x68, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000012b, 8), (const, 0x68, 8) | inferred |
| 92 | 0x69de40 | (unique, 0x10000273, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 93 | 0x69de40 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 94 | 0x69de40 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x69de40 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x74, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x74, 8) | inferred |
| 96 | 0x69de40 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x69de40 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 98 | 0x69de40 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x69de40 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x74, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x74, 8) | inferred |
| 100 | 0x69de40 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x69de40 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 102 | 0x69de40 | *((unique, 0x1000036b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 4) | exact |
| 103 | 0x69de40 | (unique, 0x100003d3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003d3, 8) | (unique, 0xef00, 8) | inferred |
| 104 | 0x69de44 | *((unique, 0x1000038b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4) | exact |
| 105 | 0x69de44 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x69de44 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x68, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x68, 8) | inferred |
| 107 | 0x69de44 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x69de44 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 109 | 0x69de44 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x69de44 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x68, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x68, 8) | inferred |
| 111 | 0x69de44 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 112 | 0x69de44 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x4, 8) | inferred |
| 113 | 0x69de44 | *((unique, 0x100003ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4) | exact |
| 114 | 0x69de58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69dd90\n0x69ddb8"]
    BB1["Block 1\n0x69ddbc\n0x69ddc4"]
    BB2["Block 2\n0x69ddc8\n0x69ddd4"]
    BB3["Block 3\n0x69ddd8\n0x69ddd8"]
    BB4["Block 4\n0x69dddc\n0x69dde0"]
    BB5["Block 5\n0x69dde4\n0x69ddf0"]
    BB6["Block 6\n0x69de0c\n0x69de10"]
    BB7["Block 7\n0x69ddf4\n0x69de08"]
    BB8["Block 8\n0x69de14\n0x69de28"]
    BB9["Block 9\n0x69de2c\n0x69de30"]
    BB10["Block 10\n0x69de34\n0x69de58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dd90 | 0x69ddb8 | 0 | 2 |
| 1 | 0x69ddbc | 0x69ddc4 | 1 | 2 |
| 2 | 0x69ddc8 | 0x69ddd4 | 1 | 2 |
| 3 | 0x69ddd8 | 0x69ddd8 | 2 | 1 |
| 4 | 0x69dddc | 0x69dde0 | 2 | 1 |
| 5 | 0x69dde4 | 0x69ddf0 | 2 | 2 |
| 6 | 0x69de0c | 0x69de10 | 1 | 1 |
| 7 | 0x69ddf4 | 0x69de08 | 1 | 1 |
| 8 | 0x69de14 | 0x69de28 | 2 | 2 |
| 9 | 0x69de2c | 0x69de30 | 1 | 1 |
| 10 | 0x69de34 | 0x69de58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69dd90\n0x69ddbb"]
    BB1["Block 1\n0x69ddbc\n0x69ddc7"]
    BB2["Block 2\n0x69ddc8\n0x69ddd7"]
    BB3["Block 3\n0x69ddd8\n0x69dddb"]
    BB4["Block 4\n0x69dddc\n0x69dde3"]
    BB5["Block 5\n0x69dde4\n0x69ddf3"]
    BB6["Block 6\n0x69ddf4\n0x69de0b"]
    BB7["Block 7\n0x69de0c\n0x69de13"]
    BB8["Block 8\n0x69de14\n0x69de2b"]
    BB9["Block 9\n0x69de2c\n0x69de33"]
    BB10["Block 10\n0x69de34\n0x69de5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69dd90 | 0x69ddbb | 11 |
| 1 | 0x69ddbc | 0x69ddc7 | 3 |
| 2 | 0x69ddc8 | 0x69ddd7 | 4 |
| 3 | 0x69ddd8 | 0x69dddb | 1 |
| 4 | 0x69dddc | 0x69dde3 | 2 |
| 5 | 0x69dde4 | 0x69ddf3 | 4 |
| 6 | 0x69ddf4 | 0x69de0b | 6 |
| 7 | 0x69de0c | 0x69de13 | 2 |
| 8 | 0x69de14 | 0x69de2b | 6 |
| 9 | 0x69de2c | 0x69de33 | 2 |
| 10 | 0x69de34 | 0x69de5b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bClearOrientation | typedef Bool8 uchar |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x3309a0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0x1000034b, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Teleport["Teleport"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    Teleport -->|"call"| FindActiveTaskByType_callee
    FlushImmediately_callee["FlushImmediately"]
    Teleport -->|"call"| FlushImmediately_callee
    Remove_callee["Remove"]
    Teleport -->|"call"| Remove_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Teleport -->|"call"| CleanUpOldReference_callee
    Add_callee["Add"]
    Teleport -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ddd0` | No | Yes | FindActiveTaskByType |
| `FlushImmediately` | `CPedIntelligence` | `0x3309a0` | `0x69dde0` | No | Yes | FlushImmediately |
| `Remove` | `CWorld` | `0x32e6a0` | `0x69dde8` | No | Yes | Remove |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69de30` | No | Yes | CleanUpOldReference |
| `Add` | `CWorld` | `0x32b1e0` | `0x69de3c` | No | Yes | Add |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cda8` | — | — | INDIRECTION | No | Yes |
| `0x8e2c30` | — | — | DATA | No | Yes |
| `0x931c20` | — | — | DATA | No | Yes |
| `0x931d08` | — | — | DATA | No | Yes |
| `0x931eb8` | — | — | DATA | No | Yes |
| `0x931fa8` | — | — | DATA | No | Yes |
| `0x933170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::Teleport | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
