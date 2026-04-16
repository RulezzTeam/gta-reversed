# Function: `CCutsceneObject`

> **Qualified Name:** `CCutsceneObject::CCutsceneObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650b34` |
| **Signature** | `void CCutsceneObject(CCutsceneObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneObject` |
| **Class** | `CCutsceneObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x650b34` .. `0x650bcf` |

## Function Metadata

**Comment:**

CutsceneObject.cpp:42
DWARF DIE: bf0a2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CCutsceneObject(CCutsceneObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650b34
 * Qualified namespace: CCutsceneObject
 * Class / struct (namespace): CCutsceneObject
 * Signature: void CCutsceneObject(CCutsceneObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CObject @ 0x31d3a0 | CObject
 * CALLEE: SetIsStatic @ 0x31b510 | CObject
 * TYPE: CCutsceneObject * | CCutsceneObject
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneObject.cpp:42
   DWARF DIE: bf0a2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CCutsceneObject(CCutsceneObject * this) */

void __thiscall CCutsceneObject::CCutsceneObject(CCutsceneObject *this)

{
  CEntityInfo CVar1;
  CFlags CVar2;
  
  CObject::CObject(&this->super_CObject);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->m_vecAddPos).super_RwV3d.y = 0.0;
  (this->m_vecAddPos).super_RwV3d.z = 0.0;
  (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CCutsceneObject_00930f10;
  *(undefined8 *)&(this->m_vecInitialPos).super_RwV3d.z = 0;
  (this->m_vecInitialPos).super_RwV3d.x = 0.0;
  (this->m_vecInitialPos).super_RwV3d.y = 0.0;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar1 = (this->super_CObject).super_CPhysical.super_CEntity.m_info;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar2 = (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags;
  (this->super_CObject).ObjectCreatedBy = '\x04';
  (this->super_CObject).super_CPhysical.super_CEntity.m_info = (CEntityInfo)((byte)CVar1 & 7 | 0x10)
  ;
  (this->field_0).m_pFrame = (RwFrame *)0x0;
  this->m_pObj = (CCutsceneObject *)0x0;
  (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar2 & 0xffffffffeffffbfe | 0x10000400);
  CObject::SetIsStatic(&this->super_CObject,false);
                    /* Begin: inline void SetIsBackfaceCulled(CEntity * this, bool bBackfaceCulled)
                        */
  CVar2 = (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags;
  (this->super_CObject).super_CPhysical.m_lightingFromCollision = 0.5;
  (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar2 & 0xfffffffff7ffffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650b44` | **CALL** | `` | `(ram, 0x31d3a0, 8), (unique, 0x100002b5, 8)` | Direct function call |
| 1 | `0x650b44` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x650b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x650b58` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x650b58` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x650b58` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x650b58` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x650b58` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x650b58` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x650b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x650b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002bd, 8)` | Store value to memory address |
| 11 | `0x650b60` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x930f10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x650b60` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x650b60` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x650b60` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x650b60` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x650b60` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x650b60` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 18 | `0x650b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x650b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x650b64` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x650b64` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x650b64` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x650b64` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x650b64` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x650b64` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x650b64` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x650b64` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x650b64` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x650b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x650b64` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 31 | `0x650b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x650b68` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x650b68` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x650b68` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x650b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x650b70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x650b70` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x650b70` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x650b70` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x650b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x650b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 42 | `0x650b74` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x650b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x650b7c` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x100002cd, 1), (const, 0x7, 1)` | Bitwise AND |
| 45 | `0x650b7c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001f, 1), (const, 0x10, 1)` | Bitwise OR |
| 46 | `0x650b7c` | **CAST** | `(unique, 0x100002cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x650b88` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100002ce, 8), (const, 0xffffffffeffffbfe, 8)` | Bitwise AND |
| 48 | `0x650b88` | **CAST** | `(unique, 0x100002ce, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 49 | `0x650b94` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10000400, 8)` | Bitwise OR |
| 50 | `0x650ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002d6, 1)` | Store value to memory address |
| 51 | `0x650ba0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x650ba0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x650ba0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x650ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x650ba0` | **CAST** | `(unique, 0x100002d6, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 56 | `0x650ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x650ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x650ba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x650ba4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x650ba4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x650ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002df, 8)` | Store value to memory address |
| 62 | `0x650ba8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x650ba8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x650ba8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x650ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x650ba8` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x650bac` | **CALL** | `` | `(ram, 0x31b510, 8), (unique, 0x100002e7, 8), (const, 0x0, 1)` | Direct function call |
| 68 | `0x650bac` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x650bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x650bb0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x650bb0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x650bb0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x650bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x650bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 75 | `0x650bb8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x650bb8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x650bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x650bbc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100002ef, 8), (const, 0xfffffffff7ffffff, 8)` | Bitwise AND |
| 79 | `0x650bbc` | **CAST** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 80 | `0x650bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f7, 8)` | Store value to memory address |
| 81 | `0x650bc0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x650bc0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x650bc0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x650bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x650bc0` | **CAST** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 86 | `0x650bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 182 | 270 | 88 |
| CVar2 | (register, 0x4040, 8) | ? | — | 94 | 271 | 177 |
| CVar2 | (register, 0x4048, 8) | ? | — | 53 | 266 | 213 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 49 | 265 | 216 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneObject * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 24

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650b34 | — |
| stmt_0 | StmtNode | call | 0x650b44 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d3a0, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x650b44 | 1 |
| expr_3 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x650b58 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x650b58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x650b58 | 4 |
| expr_9 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x650b58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x650b58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x650b58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x650b58 | 8 |
| expr_17 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x650b58 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x650b60 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x650b60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x930f10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x650b60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x650b60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x650b60 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x650b60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x650b60 | 16 |
| expr_33 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x650b60 | 17 |
| expr_35 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000025, 8) | — | — |
| stmt_36 | StmtNode | store | 0x650b64 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x650b64 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x650b64 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x650b64 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x650b64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x650b64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x650b64 | 24 |
| expr_49 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x650b64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x650b64 | 26 |
| expr_53 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x650b64 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x650b64 | 28 |
| expr_57 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x650b64 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x650b64 | 30 |
| expr_61 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | load | 0x650b68 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650b68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x650b68 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x650b68 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x650b68 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x5a, 8) | — | — |
| stmt_72 | StmtNode | load | 0x650b70 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x650b70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x650b70 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x650b70 | 39 |
| expr_79 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x650b70 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | store | 0x650b74 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x650b74 | 42 |
| expr_85 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x650b74 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x1a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x650b7c | 44 |
| expr_89 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x100002cd, 1), (const, 0x7, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x650b7c | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001f, 1), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x650b7c | 46 |
| expr_93 | ExprNode | (unique, 0x100002cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x650b88 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ce, 8), (const, 0xffffffffeffffbfe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x650b88 | 48 |
| expr_97 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x650b94 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10000400, 8) | — | — |
| stmt_100 | StmtNode | store | 0x650ba0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002d6, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x650ba0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x650ba0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x650ba0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x650ba0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cd, 8), (const, 0x5a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650ba0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d6, 1) (unique, 0x74700, 1) | — | — |
| stmt_112 | StmtNode | store | 0x650ba4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x650ba4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x650ba4 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x650ba4 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x650ba4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002d7, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x650ba8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002df, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x650ba8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x650ba8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x650ba8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x650ba8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x650ba8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002df, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | call | 0x650bac | 67 |
| expr_135 | ExprNode | None (ram, 0x31b510, 8), (unique, 0x100002e7, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x650bac | 68 |
| expr_137 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x650bb0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x650bb0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x650bb0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x650bb0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x650bb0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | store | 0x650bb8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x650bb8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x650bb8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x650bb8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x188, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x650bbc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ef, 8), (const, 0xfffffffff7ffffff, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x650bbc | 79 |
| expr_159 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | store | 0x650bc0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x650bc0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x650bc0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x650bc0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x650bc0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x650bc0 | 85 |
| expr_171 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | return | 0x650bcc | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650b44 | (ram, 0x31d3a0, 8)((unique, 0x100002b5, 8)) |  | (ram, 0x31d3a0, 8), (unique, 0x100002b5, 8) | inferred |
| 1 | 0x650b44 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x650b58 | *((unique, 0x10000265, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 4) | exact |
| 3 | 0x650b58 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 4 | 0x650b58 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 5 | 0x650b58 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 6 | 0x650b58 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 7 | 0x650b58 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x650b58 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 9 | 0x650b58 | *((unique, 0x1000027d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 4) | exact |
| 10 | 0x650b60 | *((unique, 0x1000024d, 8)) = (unique, 0x100002bd, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002bd, 8) | exact |
| 11 | 0x650b60 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x930f10, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x930f10, 8) | inferred |
| 12 | 0x650b60 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x650b60 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 14 | 0x650b60 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 15 | 0x650b60 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x650b60 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 17 | 0x650b60 | (unique, 0x100002bd, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000025, 8) | inferred |
| 18 | 0x650b64 | *((unique, 0x100002c5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 8) | exact |
| 19 | 0x650b64 | *((unique, 0x10000295, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4) | exact |
| 20 | 0x650b64 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 21 | 0x650b64 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 22 | 0x650b64 | (unique, 0x10000012, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 23 | 0x650b64 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 24 | 0x650b64 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 25 | 0x650b64 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x650b64 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 27 | 0x650b64 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x650b64 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x4, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | inferred |
| 29 | 0x650b64 | *((unique, 0x100002ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 4) | exact |
| 30 | 0x650b64 | (unique, 0x100002c5, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000012, 8) | inferred |
| 31 | 0x650b68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x650b68 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x650b68 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 34 | 0x650b68 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x650b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x5a, 8) | inferred |
| 36 | 0x650b70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x650b70 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x650b70 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 39 | 0x650b70 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x650b70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x28, 8) | inferred |
| 41 | 0x650b74 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 42 | 0x650b74 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x650b74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x1a0, 8) | inferred |
| 44 | 0x650b7c | (unique, 0x1000001f, 1) = int_and((unique, 0x100002cd, 1), (const, 0x7, 1)) | (unique, 0x1000001f, 1) | (unique, 0x100002cd, 1), (const, 0x7, 1) | inferred |
| 45 | 0x650b7c | (unique, 0x74700, 1) = int_or((unique, 0x1000001f, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001f, 1), (const, 0x10, 1) | inferred |
| 46 | 0x650b7c | (unique, 0x100002cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002cd, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x650b88 | (register, 0x4040, 8) = int_and((unique, 0x100002ce, 8), (const, 0xffffffffeffffbfe, 8)) | (register, 0x4040, 8) | (unique, 0x100002ce, 8), (const, 0xffffffffeffffbfe, 8) | inferred |
| 48 | 0x650b88 | (unique, 0x100002ce, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002ce, 8) | (register, 0x4048, 8) | inferred |
| 49 | 0x650b94 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x10000400, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10000400, 8) | inferred |
| 50 | 0x650ba0 | *((unique, 0xbc00, 8)) = (unique, 0x100002d6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002d6, 1) | exact |
| 51 | 0x650ba0 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x650ba0 | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 53 | 0x650ba0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 54 | 0x650ba0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cd, 8), (const, 0x5a, 8) | inferred |
| 55 | 0x650ba0 | (unique, 0x100002d6, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002d6, 1) | (unique, 0x74700, 1) | inferred |
| 56 | 0x650ba4 | *((unique, 0x100002d7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 8) | exact |
| 57 | 0x650ba4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 58 | 0x650ba4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 59 | 0x650ba4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 60 | 0x650ba4 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x100002d7, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 61 | 0x650ba8 | *((unique, 0xc200, 8)) = (unique, 0x100002df, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002df, 8) | exact |
| 62 | 0x650ba8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x650ba8 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x650ba8 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 65 | 0x650ba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x28, 8) | inferred |
| 66 | 0x650ba8 | (unique, 0x100002df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002df, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x650bac | (ram, 0x31b510, 8)((unique, 0x100002e7, 8), (const, 0x0, 1)) |  | (ram, 0x31b510, 8), (unique, 0x100002e7, 8), (const, 0x0, 1) | inferred |
| 68 | 0x650bac | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x650bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x650bb0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x650bb0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 72 | 0x650bb0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 73 | 0x650bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x28, 8) | inferred |
| 74 | 0x650bb8 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 75 | 0x650bb8 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x650bb8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x650bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x188, 8) | inferred |
| 78 | 0x650bbc | (register, 0x4040, 8) = int_and((unique, 0x100002ef, 8), (const, 0xfffffffff7ffffff, 8)) | (register, 0x4040, 8) | (unique, 0x100002ef, 8), (const, 0xfffffffff7ffffff, 8) | inferred |
| 79 | 0x650bbc | (unique, 0x100002ef, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ef, 8) | (register, 0x4040, 8) | inferred |
| 80 | 0x650bc0 | *((unique, 0xc200, 8)) = (unique, 0x100002f7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f7, 8) | exact |
| 81 | 0x650bc0 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x650bc0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 83 | 0x650bc0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 84 | 0x650bc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x28, 8) | inferred |
| 85 | 0x650bc0 | (unique, 0x100002f7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002f7, 8) | (register, 0x4040, 8) | inferred |
| 86 | 0x650bcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650b34\n0x650bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650b34 | 0x650bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650b34\n0x650bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650b34 | 0x650bcf | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d3a0, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCutsceneObject["CCutsceneObject"]
    CCutsceneObject_caller["CCutsceneObject"]
    CCutsceneObject_caller --> CCutsceneObject
    CObject_callee["CObject"]
    CCutsceneObject -->|"call"| CObject_callee
    SetIsStatic_callee["SetIsStatic"]
    CCutsceneObject -->|"call"| SetIsStatic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCutsceneObject` | `CCutsceneObject` | `0x32e470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CObject` | `CObject` | `0x31d3a0` | `0x650b44` | No | Yes | CObject |
| `SetIsStatic` | `CObject` | `0x31b510` | `0x650bac` | No | Yes | SetIsStatic |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482e8` | — | — | DATA | No | Yes |
| `0x32e47c` | CCutsceneObject::CCutsceneObject | CCutsceneObject | COMPUTED_CALL | Yes | Yes |
| `0x87b2e0` | — | — | INDIRECTION | No | Yes |
| `0x8db940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneObject::CCutsceneObject | CCutsceneObject | WRITE | Yes | Yes |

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
