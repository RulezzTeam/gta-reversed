# Function: `EnsureCollisionIsInMemory`

> **Qualified Name:** `CColStore::EnsureCollisionIsInMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5ea4` |
| **Signature** | `void EnsureCollisionIsInMemory(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x4a5ea4` .. `0x4a60df` |

## Function Metadata

**Comment:**

ColStore.cpp:473
DWARF DIE: 4bce92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5ea4
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void EnsureCollisionIsInMemory(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GetScreenFadeStatus @ 0x3300c0 | CCamera
 * CALLEE: MessageScreen @ 0x32f5a0 | CMenuManager
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined * | undefined
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ColStore.cpp:473
   DWARF DIE: 4bce92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::EnsureCollisionIsInMemory(CVector *posn)

{
  int iVar1;
  CPlayerPed *pCVar2;
  code *fn;
  StorageType *pauVar3;
  long lVar4;
  long lVar5;
  uint8 *puVar6;
  float fVar7;
  CVector2D local_78;
  
                    /* Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: int32 entityAreaCode@[???] */
                    /* Begin: inline bool IsStreamingDisabled(void) */
  if (CStreaming::ms_disableStreaming) {
    return;
  }
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2 != (CPlayerPed *)0x0) &&
     (pCVar2 = FindPlayerPed(-1),
     CGame::currArea != (pCVar2->super_CPed).super_CPhysical.super_CEntity.m_areaCode)) {
    return;
  }
                    /* Begin: inline void SetCollisionRequired(CVector * posn, int32 areaCode)
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  pCVar2 = FindPlayerPed(-1);
  if (pCVar2 == (CPlayerPed *)0x0) {
    entityAreaCode = CGame::currArea;
  }
  else {
    entityAreaCode = (int32)(pCVar2->super_CPed).super_CPhysical.super_CEntity.m_areaCode;
    if (CGame::currArea != entityAreaCode) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      local_78.x = (posn->super_RwV3d).x;
      local_78.y = (posn->super_RwV3d).y;
      fn = SetIfCollisionIsRequiredReducedBB;
      goto LAB_004a5f94;
    }
  }
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
  local_78.x = (posn->super_RwV3d).x;
  local_78.y = (posn->super_RwV3d).y;
  fn = SetIfCollisionIsRequired;
LAB_004a5f94:
  CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_78,fn);
  lVar4 = 0;
  lVar5 = 1;
  puVar6 = &CStreaming::ms_aInfoForModel[0x61a9].m_status;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if ((-1 < (char)ms_pColPool->m_aFlags[lVar5]) &&
       (pauVar3 = ms_pColPool->m_aStorage, pauVar3[1][lVar4 + 0x29] != '\0')) {
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      fVar7 = (posn->super_RwV3d).x;
      if (((*(float *)(pauVar3[1] + lVar4) + 110.0 <= fVar7) &&
          (((fVar7 <= *(float *)(pauVar3[1] + lVar4 + 8) + -110.0 &&
            (fVar7 = (posn->super_RwV3d).y, *(float *)(pauVar3[1] + lVar4 + 0xc) + 110.0 <= fVar7))
           && (fVar7 <= *(float *)(pauVar3[1] + lVar4 + 4) + -110.0)))) && (*puVar6 != '\x01')) {
                    /* Begin: inline void RequestCollisionModels(int32 index, int32 flags) */
        CStreaming::RequestModel((int)lVar5 + 25000,0x18);
        iVar1 = CCamera::GetScreenFadeStatus(&TheCamera);
        if (iVar1 == 0) {
          CMenuManager::MessageScreen(&FrontEndMenuManager,"LOADCOL",false,false);
        }
        CTimer::Suspend();
        CStreaming::LoadAllRequestedModels(true);
        CTimer::Resume();
      }
      pauVar3[1][lVar4 + 0x29] = '\0';
    }
    lVar5 = lVar5 + 1;
    puVar6 = puVar6 + 0x14;
    lVar4 = lVar4 + 0x2c;
  } while (lVar5 != 0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5ed8` | **CBRANCH** | `` | `(ram, 0x4a60bc, 1), (ram, 0x9f2180, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4a5ee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4a5ee0` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4a5ee0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a5ee0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a5ee0` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a5ee0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a5ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4a5ee4` | **CBRANCH** | `` | `(ram, 0x4a5f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4a5eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x4a5eec` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4a5eec` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a5eec` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4a5eec` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4a5eec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4a5ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4a5ef4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a5ef4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a5ef4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a5ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a5f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4a5f00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4a5f04` | **CBRANCH** | `` | `(ram, 0x4a60bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a5f08` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a5f08` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4a5f08` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4a5f08` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4a5f08` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4a5f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x4a5f0c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a5f0c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a5f0c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a5f0c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a5f0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a5f10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x4a5f10` | **CBRANCH** | `` | `(ram, 0x4a5f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4a5f18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4a5f18` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a5f18` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a5f18` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a5f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a5f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 42 | `0x4a5f2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4a5f3c` | **CBRANCH** | `` | `(ram, 0x4a5f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4a5f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 45 | `0x4a5f40` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a5f40` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a5f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4a5f4c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a5f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a5f54` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a5f58` | **BRANCH** | `` | `(ram, 0x4a5f94, 1)` | Unconditional jump to target address |
| 52 | `0x4a5f68` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 53 | `0x4a5f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 54 | `0x4a5f7c` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4a5f7c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a5f7c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a5f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4a5f88` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a5f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a5f90` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a592c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a5f94` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4a5f94` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(register, 0x4040, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4a5f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4a5f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4a5f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a5f98` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 67 | `0x4a5f98` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a5f98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a5f98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a5f98` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4a5f98` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4a5f98` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4a5f98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4a5fd8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x4a5fdc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 76 | `0x4a5fe0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a5fe0` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x100000a9, 8), (const, 0x61a9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4a5fe0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000119, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a5fec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4a5fec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4a5fec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4a5fec` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4a5fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4a5fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4a5fec` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4a5fec` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4a5fec` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4a5fec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4a5ff0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x4a5ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a5ff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4a5ff4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x4a5ff8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002ba, 1)` | Signed integer less-than (<) |
| 94 | `0x4a5ff8` | **CBRANCH** | `` | `(ram, 0x4a60a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4a5ff8` | **CAST** | `(unique, 0x100002ba, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 96 | `0x4a5ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 97 | `0x4a5ffc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a6004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x4a6004` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(register, 0x40b8, 8), (const, 0x29, 8)` | Integer addition |
| 100 | `0x4a6004` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4a6004` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a6004` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4a6008` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x4a6008` | **CBRANCH** | `` | `(ram, 0x4a60a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4a600c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 106 | `0x4a600c` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4a600c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a600c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4a600c` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x4a6010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 111 | `0x4a6010` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a6010` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4a6014` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42dc0000, 4)` | Floating-point addition |
| 114 | `0x4a6018` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 115 | `0x4a601c` | **CBRANCH** | `` | `(ram, 0x4a60a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4a6024` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 117 | `0x4a6024` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 118 | `0x4a6024` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4a6024` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a6024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4a6024` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 122 | `0x4a6028` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2dc0000, 4)` | Floating-point addition |
| 123 | `0x4a6030` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 124 | `0x4a6030` | **CBRANCH** | `` | `(ram, 0x4a60a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4a6034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 126 | `0x4a6034` | **INT_ADD** | `(unique, 0x10000219, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Integer addition |
| 127 | `0x4a6034` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4a6034` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4a6034` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (unique, 0x10000219, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4a6034` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 131 | `0x4a6038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x4a6038` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a6038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a603c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42dc0000, 4)` | Floating-point addition |
| 135 | `0x4a6040` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 136 | `0x4a6044` | **CBRANCH** | `` | `(ram, 0x4a60a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4a604c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 138 | `0x4a604c` | **INT_ADD** | `(unique, 0x10000249, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 139 | `0x4a604c` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4a604c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a604c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (unique, 0x10000249, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4a604c` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 143 | `0x4a6050` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2dc0000, 4)` | Floating-point addition |
| 144 | `0x4a6058` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 145 | `0x4a6058` | **CBRANCH** | `` | `(ram, 0x4a60a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4a605c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 147 | `0x4a6060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 148 | `0x4a6064` | **CBRANCH** | `` | `(ram, 0x4a60a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4a6068` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (const, 0x61a8, 4)` | Integer addition |
| 150 | `0x4a6068` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x4a6070` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 152 | `0x4a6070` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4a6070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4a6070` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4a6070` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4a6070` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4a6070` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4a6070` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4a6078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 160 | `0x4a6078` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4a6078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4a6078` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4a6078` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4a6078` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4a6078` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4a6078` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4a6078` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4a607c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x4a607c` | **CBRANCH** | `` | `(ram, 0x4a6094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4a6090` | **CALL** | `` | `(ram, 0x32f5a0, 8), (unique, 0x100000b9, 8), (unique, 0x100000a1, 8),...` | Direct function call |
| 171 | `0x4a6090` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4a6090` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4a6090` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4a6090` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4a6090` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4a6090` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a6090` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a6090` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x839134, 8)` | Direct copy/assignment of a value |
| 179 | `0x4a6090` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4a6094` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 181 | `0x4a6094` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a6094` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4a6094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4a6094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4a6094` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4a6094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4a6094` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4a6094` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4a6094` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4a6094` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4a6094` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4a6094` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4a6094` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4a6094` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4a609c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 196 | `0x4a609c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4a609c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4a609c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4a609c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4a609c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4a609c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4a609c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4a60a0` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 204 | `0x4a60a0` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4a60a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4a60a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4a60a0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4a60a0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4a60a0` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4a60a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4a60a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x4a60a4` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4a60a4` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4a60a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4a60a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4a60a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4a60a4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4a60a4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4a60a4` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4a60a4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4a60a4` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4a60a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4a60a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4a60a4` | **INT_ADD** | `(unique, 0x10000269, 8)` | `(register, 0x40b8, 8), (const, 0x29, 8)` | Integer addition |
| 225 | `0x4a60a4` | **PTRADD** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4a60a4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4a60a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000279, 8), (unique, 0x10000269, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4a60a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 229 | `0x4a60a8` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4a60a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4a60a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4a60a8` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4a60a8` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4a60a8` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4a60a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4a60ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4a60b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 238 | `0x4a60b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2c, 8)` | Integer addition |
| 239 | `0x4a60b8` | **CBRANCH** | `` | `(ram, 0x4a5fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4a60bc` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 241 | `0x4a60bc` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 242 | `0x4a60bc` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 243 | `0x4a60bc` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 244 | `0x4a60bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 245 | `0x4a60dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 246 | `0x4a60dc` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 247 | `0x4a60dc` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 248 | `0x4a60dc` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 249 | `0x4a60dc` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 250 | `0x4a60dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 251 | `0x4a60dc` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 252 | `0x4a60dc` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 253 | `0x4a60dc` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 254 | `0x4a60dc` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 255 | `0x4a60dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 256 | `0x4a60dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x4a60dc` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 258 | `0x4a60dc` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 259 | `0x4a60dc` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 260 | `0x4a60dc` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 261 | `0x4a60dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 262 | `0x4a60dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 64 | 1753 | 1689 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 87 | 1755 | 1668 |
| fn | (register, 0x4010, 8) | ? | — | 139 | 921 | 782 |
| fn | (register, 0x4010, 8) | ? | — | 129 | 921 | 792 |
| fn | (register, 0x4010, 8) | ? | — | 497 | 921 | 424 |
| posn | (register, 0x4000, 8) | ? | — | 1757 | 1769 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 375 | 376 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 400 | 1044 | 644 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 195 | 1044 | 849 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 172 | 1044 | 872 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 407 | 1047 | 640 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 1047 | 1765 | 718 |
| puVar6 | (register, 0x40d0, 8) | ? | — | 348 | 1047 | 699 |
| pauVar3 | (register, 0x4040, 8) | ? | — | 204 | 1807 | 1603 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 424 | 1039 | 615 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 424 | 1806 | 1382 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 171 | 1039 | 868 |
| fVar7 | (register, 0x5000, 4) | ? | — | 224 | 1344 | 1120 |
| fVar7 | (register, 0x5000, 4) | ? | — | 289 | 1356 | 1067 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 118 | 1413 | 1295 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 486 | 1413 | 927 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1401 | 1413 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1401 | 1412 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1402 | 1412 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1402 | 1403 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1403 | 1409 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1404 | 1409 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1405 | 1406 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1405 | 1409 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1406 | 1407 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1407 | 1408 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1408 | 1410 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1410 | 1412 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fn | (register, 0x4010, 8) | 0x4a5f94 | CALL@0x4a5f98 |
| lVar5 | (register, 0x40c0, 8) | 0x4a5fec | PTRADD@0x4a5ff4, SUBPIECE@0x4a6068, INT_ADD@0x4a60a8 |
| puVar6 | (register, 0x40d0, 8) | 0x4a5fec | LOAD@0x4a605c, PTRADD@0x4a60ac |
| lVar4 | (register, 0x40b8, 8) | 0x4a5fec | INT_ADD@0x4a6004, PTRADD@0x4a600c, INT_ADD@0x4a6024, INT_ADD@0x4a6034, INT_ADD@0x4a604c... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5f94 | INDIRECT@0x4a5f98 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5fec | INDIRECT@0x4a6070, MULTIEQUAL@0x4a60a4, MULTIEQUAL@0x4a60a4, MULTIEQUAL@0x4a60a4, MULTI... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a6094 | INDIRECT@0x4a6094 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a60a4 | MULTIEQUAL@0x4a60a8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a60a8 | MULTIEQUAL@0x4a5fec |

### SSA Def-Use Graph

Nodes: 34 | Edges: 98

## Decompiler AST

Nodes: 551 | Edges: 550

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5ea4 | — |
| block_1 | BlockNode | B1 | 0x4a60bc | — |
| block_2 | BlockNode | B2 | 0x4a5edc | — |
| block_3 | BlockNode | B3 | 0x4a5ee8 | — |
| block_4 | BlockNode | B4 | 0x4a60bc | — |
| block_5 | BlockNode | B5 | 0x4a5f08 | — |
| block_6 | BlockNode | B6 | 0x4a5f5c | — |
| block_7 | BlockNode | B7 | 0x4a5f14 | — |
| block_8 | BlockNode | B8 | 0x4a5f7c | — |
| block_9 | BlockNode | B9 | 0x4a5f40 | — |
| block_10 | BlockNode | B10 | 0x4a5f94 | — |
| block_11 | BlockNode | B11 | 0x4a5fec | — |
| block_12 | BlockNode | B12 | 0x4a5ffc | — |
| block_13 | BlockNode | B13 | 0x4a600c | — |
| block_14 | BlockNode | B14 | 0x4a6020 | — |
| block_15 | BlockNode | B15 | 0x4a6034 | — |
| block_16 | BlockNode | B16 | 0x4a6048 | — |
| block_17 | BlockNode | B17 | 0x4a605c | — |
| block_18 | BlockNode | B18 | 0x4a6068 | — |
| block_19 | BlockNode | B19 | 0x4a6080 | — |
| block_20 | BlockNode | B20 | 0x4a6094 | — |
| block_21 | BlockNode | B21 | 0x4a60a4 | — |
| block_22 | BlockNode | B22 | 0x4a60a8 | — |
| block_23 | BlockNode | B23 | 0x4a60bc | — |
| stmt_0 | StmtNode | branch | 0x4a5ed8 | 0 |
| expr_1 | ExprNode | None (ram, 0x4a60bc, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4a5ee0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a5ee0 | 2 |
| expr_5 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x3b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5ee0 | 3 |
| expr_7 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x3b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5ee0 | 4 |
| expr_9 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5ee0 | 5 |
| expr_11 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5ee0 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a5ee4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4a5ee4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4a5f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4a5eec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5eec | 10 |
| expr_21 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5eec | 11 |
| expr_23 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5eec | 12 |
| expr_25 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5eec | 13 |
| expr_27 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5eec | 14 |
| expr_29 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4a5ef4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5ef4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a5ef4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a5ef4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5ef4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000289, 8), (const, 0x4b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a5f00 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a5f00 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4a5f04 | 22 |
| expr_45 | ExprNode | None (ram, 0x4a60bc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a5f08 | 23 |
| expr_47 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a5f08 | 24 |
| expr_49 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5f08 | 25 |
| expr_51 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5f08 | 26 |
| expr_53 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5f08 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4a5f0c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a5f0c | 29 |
| expr_59 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5f0c | 30 |
| expr_61 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a5f0c | 31 |
| expr_63 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5f0c | 32 |
| expr_65 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a5f0c | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a5f10 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4a5f10 | 35 |
| expr_71 | ExprNode | None (ram, 0x4a5f5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4a5f18 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a5f18 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5f18 | 38 |
| expr_77 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a5f18 | 39 |
| expr_79 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5f18 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8), (const, 0x4b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a5f2c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5f2c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4a5f3c | 43 |
| expr_87 | ExprNode | None (ram, 0x4a5f7c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4a5f40 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a5f40 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a5f40 | 46 |
| expr_93 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4a5f4c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a5f4c | 48 |
| expr_97 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a5f4c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5f54 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a59d4, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4a5f58 | 51 |
| expr_103 | ExprNode | None (ram, 0x4a5f94, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a5f68 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4a5f7c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a5f7c | 54 |
| expr_109 | ExprNode | (ram, 0xa760bc, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a5f7c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a5f7c | 56 |
| expr_113 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4a5f88 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a5f88 | 58 |
| expr_117 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a5f88 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a5f90 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a592c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a5f94 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a5f94 | 62 |
| expr_125 | ExprNode | (ram, 0xa760bc, 4) (register, 0x4040, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a5f94 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a5f94 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a5f94 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4a5f98 | 66 |
| expr_133 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_134 | StmtNode | assignment | 0x4a5f98 | 67 |
| expr_135 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x8b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a5f98 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a5f98 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a5f98 | 70 |
| expr_141 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a5f98 | 71 |
| expr_143 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a5f98 | 72 |
| expr_145 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a5f98 | 73 |
| expr_147 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a5fd8 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a5fdc | 75 |
| expr_151 | ExprNode | (register, 0x40c0, 8) (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a5fe0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a5fe0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000a9, 8), (const, 0x61a9, 8), (const, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4a5fe0 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000119, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a5fec | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a5fec | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a5fec | 81 |
| expr_163 | ExprNode | (register, 0x40d0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a5fec | 82 |
| expr_165 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a5fec | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x4a5fec | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x4a5fec | 85 |
| expr_171 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a5fec | 86 |
| expr_173 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a5fec | 87 |
| expr_175 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a5fec | 88 |
| expr_177 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_178 | StmtNode | load | 0x4a5ff0 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a5ff0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a5ff4 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | load | 0x4a5ff4 | 92 |
| expr_185 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a5ff8 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002ba, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4a5ff8 | 94 |
| expr_189 | ExprNode | None (ram, 0x4a60a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a5ff8 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ba, 1) (unique, 0x4b700, 1) | — | — |
| stmt_192 | StmtNode | load | 0x4a5ffc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a5ffc | 97 |
| expr_195 | ExprNode | (unique, 0x10000131, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4a6004 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a6004 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a9, 8) (register, 0x40b8, 8), (const, 0x29, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a6004 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a6004 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a6004 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const,... | — | — |
| stmt_206 | StmtNode | assignment | 0x4a6008 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x4a6008 | 104 |
| expr_209 | ExprNode | None (ram, 0x4a60a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | load | 0x4a600c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a600c | 106 |
| expr_213 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a600c | 107 |
| expr_215 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a600c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x4a600c | 109 |
| expr_219 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4a6010 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a6010 | 111 |
| expr_223 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a6010 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a6014 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6018 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4a601c | 115 |
| expr_231 | ExprNode | None (ram, 0x4a60a4, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4a6024 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a6024 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a6024 | 118 |
| expr_237 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a6024 | 119 |
| expr_239 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a6024 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (unique, 0x100001f9, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x4a6024 | 121 |
| expr_243 | ExprNode | (unique, 0x100002c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a6028 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2dc0000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a6030 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4a6030 | 124 |
| expr_249 | ExprNode | None (ram, 0x4a60a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | load | 0x4a6034 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a6034 | 126 |
| expr_253 | ExprNode | (unique, 0x10000219, 8) (register, 0x40b8, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a6034 | 127 |
| expr_255 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a6034 | 128 |
| expr_257 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a6034 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (unique, 0x10000219, 8), (const,... | — | — |
| stmt_260 | StmtNode | assignment | 0x4a6034 | 130 |
| expr_261 | ExprNode | (unique, 0x100002cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4a6038 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a6038 | 132 |
| expr_265 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a6038 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a603c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a6040 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4a6044 | 136 |
| expr_273 | ExprNode | None (ram, 0x4a60a4, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4a604c | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a604c | 138 |
| expr_277 | ExprNode | (unique, 0x10000249, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a604c | 139 |
| expr_279 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a604c | 140 |
| expr_281 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a604c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (unique, 0x10000249, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x4a604c | 142 |
| expr_285 | ExprNode | (unique, 0x100002d3, 8) (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a6050 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2dc0000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a6058 | 144 |
| expr_289 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4a6058 | 145 |
| expr_291 | ExprNode | None (ram, 0x4a60a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_292 | StmtNode | load | 0x4a605c | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a6060 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x4a6064 | 148 |
| expr_297 | ExprNode | None (ram, 0x4a60a4, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a6068 | 149 |
| expr_299 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (const, 0x61a8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a6068 | 150 |
| expr_301 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | call | 0x4a6070 | 151 |
| expr_303 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a6070 | 152 |
| expr_305 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x174, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a6070 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a6070 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x174, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a6070 | 155 |
| expr_311 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x174, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a6070 | 156 |
| expr_313 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x174, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a6070 | 157 |
| expr_315 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x174, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a6070 | 158 |
| expr_317 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x174, 4) | — | — |
| stmt_318 | StmtNode | call | 0x4a6078 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x3300c0, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a6078 | 160 |
| expr_321 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x177, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a6078 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x177, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a6078 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x177, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a6078 | 163 |
| expr_327 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x177, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a6078 | 164 |
| expr_329 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x177, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a6078 | 165 |
| expr_331 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x177, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a6078 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x177, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a6078 | 167 |
| expr_335 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a607c | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x4a607c | 169 |
| expr_339 | ExprNode | None (ram, 0x4a6094, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | call | 0x4a6090 | 170 |
| expr_341 | ExprNode | None (ram, 0x32f5a0, 8), (unique, 0x100000b9, 8), (unique, 0x100000a1, 8), (c... | — | — |
| stmt_342 | StmtNode | assignment | 0x4a6090 | 171 |
| expr_343 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x181, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a6090 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x181, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a6090 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x181, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a6090 | 174 |
| expr_349 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x181, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a6090 | 175 |
| expr_351 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x181, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a6090 | 176 |
| expr_353 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x181, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a6090 | 177 |
| expr_355 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x181, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a6090 | 178 |
| expr_357 | ExprNode | (unique, 0x100000a1, 8) (const, 0x839134, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a6090 | 179 |
| expr_359 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_360 | StmtNode | call | 0x4a6094 | 180 |
| expr_361 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a6094 | 181 |
| expr_363 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x183, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a6094 | 182 |
| expr_365 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a6094 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x183, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a6094 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x4a6094 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x183, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a6094 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x4a6094 | 187 |
| expr_375 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x183, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a6094 | 188 |
| expr_377 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a6094 | 189 |
| expr_379 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x183, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a6094 | 190 |
| expr_381 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a6094 | 191 |
| expr_383 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x183, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a6094 | 192 |
| expr_385 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a6094 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x183, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a6094 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_390 | StmtNode | call | 0x4a609c | 195 |
| expr_391 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a609c | 196 |
| expr_393 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x186, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a609c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x186, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a609c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x186, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a609c | 199 |
| expr_399 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x186, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a609c | 200 |
| expr_401 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x186, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a609c | 201 |
| expr_403 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x186, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a609c | 202 |
| expr_405 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x186, 4) | — | — |
| stmt_406 | StmtNode | call | 0x4a60a0 | 203 |
| expr_407 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a60a0 | 204 |
| expr_409 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x188, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a60a0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x188, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a60a0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x188, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a60a0 | 207 |
| expr_415 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x188, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a60a0 | 208 |
| expr_417 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x188, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a60a0 | 209 |
| expr_419 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x188, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a60a0 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x188, 4) | — | — |
| stmt_422 | StmtNode | store | 0x4a60a4 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a60a4 | 212 |
| expr_425 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x18c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a60a4 | 213 |
| expr_427 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x4a60a4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x4a60a4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x4a60a4 | 216 |
| expr_433 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x18c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4a60a4 | 217 |
| expr_435 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_436 | StmtNode | assignment | 0x4a60a4 | 218 |
| expr_437 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x18c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a60a4 | 219 |
| expr_439 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x4a60a4 | 220 |
| expr_441 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x18c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a60a4 | 221 |
| expr_443 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)... | — | — |
| stmt_444 | StmtNode | assignment | 0x4a60a4 | 222 |
| expr_445 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x18c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a60a4 | 223 |
| expr_447 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_448 | StmtNode | assignment | 0x4a60a4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000269, 8) (register, 0x40b8, 8), (const, 0x29, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a60a4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a60a4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a60a4 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000279, 8), (unique, 0x10000269, 8), (const,... | — | — |
| stmt_456 | StmtNode | assignment | 0x4a60a8 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a60a8 | 229 |
| expr_459 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a60a8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x4a60a8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x4a60a8 | 232 |
| expr_465 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4a60a8 | 233 |
| expr_467 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4a60a8 | 234 |
| expr_469 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4a60a8 | 235 |
| expr_471 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4a60ac | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4a60b0 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5ed8 | if ((ram, 0x9f2180, 1)) goto (ram, 0x4a60bc, 1) |  | (ram, 0x4a60bc, 1), (ram, 0x9f2180, 1) | inferred |
| 1 | 0x4a5ee0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4a5ee0 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x3b, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x3b, 4) | inferred |
| 3 | 0x4a5ee0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x3b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x3b, 4) | inferred |
| 4 | 0x4a5ee0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x3b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x3b, 4) | inferred |
| 5 | 0x4a5ee0 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x3b, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x3b, 4) | inferred |
| 6 | 0x4a5ee0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x4a5ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a5ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5f08, 1) |  | (ram, 0x4a5f08, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4a5eec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x4a5eec | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x40, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x40, 4) | inferred |
| 11 | 0x4a5eec | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x40, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x40, 4) | inferred |
| 12 | 0x4a5eec | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x40, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x40, 4) | inferred |
| 13 | 0x4a5eec | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x40, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x40, 4) | inferred |
| 14 | 0x4a5eec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x40, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x40, 4) | inferred |
| 15 | 0x4a5ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4a5ef4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a5ef4 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a5ef4 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a5ef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x4b, 8) | inferred |
| 20 | 0x4a5f00 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x4a5f00 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x4a5f04 | if ((register, 0x108, 1)) goto (ram, 0x4a60bc, 1) |  | (ram, 0x4a60bc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4a5f08 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 24 | 0x4a5f08 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 25 | 0x4a5f08 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 26 | 0x4a5f08 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 27 | 0x4a5f08 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 28 | 0x4a5f0c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x4a5f0c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x57, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x57, 4) | inferred |
| 30 | 0x4a5f0c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x57, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x57, 4) | inferred |
| 31 | 0x4a5f0c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x57, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x57, 4) | inferred |
| 32 | 0x4a5f0c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x57, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x57, 4) | inferred |
| 33 | 0x4a5f0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x57, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x57, 4) | inferred |
| 34 | 0x4a5f10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a5f10 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5f5c, 1) |  | (ram, 0x4a5f5c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x4a5f18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4a5f18 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a5f18 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a5f18 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a5f18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8), (const, 0x4b, 8) | inferred |
| 41 | 0x4a5f2c | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x4a5f2c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x4a5f3c | if ((register, 0x108, 1)) goto (ram, 0x4a5f7c, 1) |  | (ram, 0x4a5f7c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4a5f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 45 | 0x4a5f40 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a5f40 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a5f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4a5f4c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a5f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4a5f54 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a59d4, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a59d4, 8) | inferred |
| 51 | 0x4a5f58 | branch((ram, 0x4a5f94, 1)) |  | (ram, 0x4a5f94, 1) | inferred |
| 52 | 0x4a5f68 | (unique, 0x48f00, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x48f00, 4) | (ram, 0xcc2418, 4) | inferred |
| 53 | 0x4a5f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 54 | 0x4a5f7c | (ram, 0xa760bc, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (ram, 0xa760bc, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x4a5f7c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a5f7c | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a5f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4a5f88 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a5f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4a5f90 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a592c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a592c, 8) | inferred |
| 61 | 0x4a5f94 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 62 | 0x4a5f94 | (ram, 0xa760bc, 4) = phi((register, 0x4040, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (register, 0x4040, 4), (ram, 0xa760bc, 4) | inferred |
| 63 | 0x4a5f94 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x4a5f94 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x4a5f94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 66 | 0x4a5f98 | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 67 | 0x4a5f98 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x8b, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x8b, 4) | inferred |
| 68 | 0x4a5f98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | inferred |
| 69 | 0x4a5f98 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | inferred |
| 70 | 0x4a5f98 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x8b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x8b, 4) | inferred |
| 71 | 0x4a5f98 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x8b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x8b, 4) | inferred |
| 72 | 0x4a5f98 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x8b, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x8b, 4) | inferred |
| 73 | 0x4a5f98 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8b, 4) | inferred |
| 74 | 0x4a5fd8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x4a5fdc | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 76 | 0x4a5fe0 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 77 | 0x4a5fe0 | (unique, 0x10000119, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x61a9, 8), (const, 0x14, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000a9, 8), (const, 0x61a9, 8), (const, 0x14, 8) | inferred |
| 78 | 0x4a5fe0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000119, 8), (const, 0x10, 8) | inferred |
| 79 | 0x4a5fec | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x4a5fec | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x4a5fec | (register, 0x40d0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x4a5fec | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 83 | 0x4a5fec | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 84 | 0x4a5fec | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 85 | 0x4a5fec | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 86 | 0x4a5fec | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 87 | 0x4a5fec | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 88 | 0x4a5fec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 89 | 0x4a5ff0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x4a5ff0 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4a5ff4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 92 | 0x4a5ff4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x4a5ff8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002ba, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002ba, 1) | inferred |
| 94 | 0x4a5ff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a60a8, 1) |  | (ram, 0x4a60a8, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x4a5ff8 | (unique, 0x100002ba, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002ba, 1) | (unique, 0x4b700, 1) | inferred |
| 96 | 0x4a5ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 97 | 0x4a5ffc | (unique, 0x10000131, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4a6004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x4a6004 | (unique, 0x100001a9, 8) = (register, 0x40b8, 8) + (const, 0x29, 8) | (unique, 0x100001a9, 8) | (register, 0x40b8, 8), (const, 0x29, 8) | exact |
| 100 | 0x4a6004 | (unique, 0x100001b1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x4a6004 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4a6004 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 103 | 0x4a6008 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x4a6008 | if ((unique, 0x31500, 1)) goto (ram, 0x4a60a8, 1) |  | (ram, 0x4a60a8, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x4a600c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 106 | 0x4a600c | (unique, 0x100001c9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 107 | 0x4a600c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4a600c | (unique, 0xc000, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4a600c | (unique, 0x100002bb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002bb, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x4a6010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 111 | 0x4a6010 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4a6010 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4a6014 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42dc0000, 4) | inferred |
| 114 | 0x4a6018 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x4a601c | if ((register, 0x100, 1)) goto (ram, 0x4a60a4, 1) |  | (ram, 0x4a60a4, 1), (register, 0x100, 1) | inferred |
| 116 | 0x4a6024 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 117 | 0x4a6024 | (unique, 0x100001f9, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x100001f9, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 118 | 0x4a6024 | (unique, 0x10000201, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 119 | 0x4a6024 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4a6024 | (unique, 0xc000, 8) = ptradd((unique, 0x10000209, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (unique, 0x100001f9, 8), (const, 0x1, 8) | inferred |
| 121 | 0x4a6024 | (unique, 0x100002c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c3, 8) | (unique, 0xc000, 8) | inferred |
| 122 | 0x4a6028 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc2dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2dc0000, 4) | inferred |
| 123 | 0x4a6030 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x4a6030 | if ((unique, 0x2800, 1)) goto (ram, 0x4a60a4, 1) |  | (ram, 0x4a60a4, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x4a6034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 126 | 0x4a6034 | (unique, 0x10000219, 8) = (register, 0x40b8, 8) + (const, 0xc, 8) | (unique, 0x10000219, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | exact |
| 127 | 0x4a6034 | (unique, 0x10000221, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 128 | 0x4a6034 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4a6034 | (unique, 0xc000, 8) = ptradd((unique, 0x10000229, 8), (unique, 0x10000219, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (unique, 0x10000219, 8), (const, 0x1, 8) | inferred |
| 130 | 0x4a6034 | (unique, 0x100002cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002cb, 8) | (unique, 0xc000, 8) | inferred |
| 131 | 0x4a6038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x4a6038 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4a6038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 134 | 0x4a603c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42dc0000, 4) | inferred |
| 135 | 0x4a6040 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x4a6044 | if ((register, 0x100, 1)) goto (ram, 0x4a60a4, 1) |  | (ram, 0x4a60a4, 1), (register, 0x100, 1) | inferred |
| 137 | 0x4a604c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 138 | 0x4a604c | (unique, 0x10000249, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x10000249, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 139 | 0x4a604c | (unique, 0x10000251, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 140 | 0x4a604c | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4a604c | (unique, 0xc000, 8) = ptradd((unique, 0x10000259, 8), (unique, 0x10000249, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (unique, 0x10000249, 8), (const, 0x1, 8) | inferred |
| 142 | 0x4a604c | (unique, 0x100002d3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d3, 8) | (unique, 0xc000, 8) | inferred |
| 143 | 0x4a6050 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc2dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2dc0000, 4) | inferred |
| 144 | 0x4a6058 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x4a6058 | if ((unique, 0x2800, 1)) goto (ram, 0x4a60a4, 1) |  | (ram, 0x4a60a4, 1), (unique, 0x2800, 1) | inferred |
| 146 | 0x4a605c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 147 | 0x4a6060 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 148 | 0x4a6064 | if ((register, 0x108, 1)) goto (ram, 0x4a60a4, 1) |  | (ram, 0x4a60a4, 1), (register, 0x108, 1) | inferred |
| 149 | 0x4a6068 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (const, 0x61a8, 4) | exact |
| 150 | 0x4a6068 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 151 | 0x4a6070 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 152 | 0x4a6070 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x174, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x174, 4) | inferred |
| 153 | 0x4a6070 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | inferred |
| 154 | 0x4a6070 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x174, 4) | inferred |
| 155 | 0x4a6070 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x174, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x174, 4) | inferred |
| 156 | 0x4a6070 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x174, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x174, 4) | inferred |
| 157 | 0x4a6070 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x174, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x174, 4) | inferred |
| 158 | 0x4a6070 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x174, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x174, 4) | inferred |
| 159 | 0x4a6078 | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x100000b1, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x100000b1, 8) | inferred |
| 160 | 0x4a6078 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x177, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x177, 4) | inferred |
| 161 | 0x4a6078 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x177, 4) | inferred |
| 162 | 0x4a6078 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x177, 4) | inferred |
| 163 | 0x4a6078 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x177, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x177, 4) | inferred |
| 164 | 0x4a6078 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x177, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x177, 4) | inferred |
| 165 | 0x4a6078 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x177, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x177, 4) | inferred |
| 166 | 0x4a6078 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x177, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x177, 4) | inferred |
| 167 | 0x4a6078 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 168 | 0x4a607c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 169 | 0x4a607c | if ((unique, 0x31300, 1)) goto (ram, 0x4a6094, 1) |  | (ram, 0x4a6094, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x4a6090 | (ram, 0x32f5a0, 8)((unique, 0x100000b9, 8), (unique, 0x100000a1, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32f5a0, 8), (unique, 0x100000b9, 8), (unique, 0x100000a1, 8... | inferred |
| 171 | 0x4a6090 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x181, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x181, 4) | inferred |
| 172 | 0x4a6090 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x181, 4) | inferred |
| 173 | 0x4a6090 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x181, 4) | inferred |
| 174 | 0x4a6090 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x181, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x181, 4) | inferred |
| 175 | 0x4a6090 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x181, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x181, 4) | inferred |
| 176 | 0x4a6090 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x181, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x181, 4) | inferred |
| 177 | 0x4a6090 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x181, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x181, 4) | inferred |
| 178 | 0x4a6090 | (unique, 0x100000a1, 8) = copy((const, 0x839134, 8)) | (unique, 0x100000a1, 8) | (const, 0x839134, 8) | inferred |
| 179 | 0x4a6090 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 180 | 0x4a6094 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 181 | 0x4a6094 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x183, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x183, 4) | inferred |
| 182 | 0x4a6094 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 183 | 0x4a6094 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x183, 4) | inferred |
| 184 | 0x4a6094 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 185 | 0x4a6094 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x183, 4) | inferred |
| 186 | 0x4a6094 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 187 | 0x4a6094 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x183, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x183, 4) | inferred |
| 188 | 0x4a6094 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 189 | 0x4a6094 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x183, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x183, 4) | inferred |
| 190 | 0x4a6094 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 191 | 0x4a6094 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x183, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x183, 4) | inferred |
| 192 | 0x4a6094 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 193 | 0x4a6094 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x183, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x183, 4) | inferred |
| 194 | 0x4a6094 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 195 | 0x4a609c | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 196 | 0x4a609c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x186, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x186, 4) | inferred |
| 197 | 0x4a609c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x186, 4) | inferred |
| 198 | 0x4a609c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x186, 4) | inferred |
| 199 | 0x4a609c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x186, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x186, 4) | inferred |
| 200 | 0x4a609c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x186, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x186, 4) | inferred |
| 201 | 0x4a609c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x186, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x186, 4) | inferred |
| 202 | 0x4a609c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x186, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x186, 4) | inferred |
| 203 | 0x4a60a0 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 204 | 0x4a60a0 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x188, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x188, 4) | inferred |
| 205 | 0x4a60a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x188, 4) | inferred |
| 206 | 0x4a60a0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x188, 4) | inferred |
| 207 | 0x4a60a0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x188, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x188, 4) | inferred |
| 208 | 0x4a60a0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x188, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x188, 4) | inferred |
| 209 | 0x4a60a0 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x188, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x188, 4) | inferred |
| 210 | 0x4a60a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x188, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x188, 4) | inferred |
| 211 | 0x4a60a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 212 | 0x4a60a4 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x18c, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x18c, 4) | inferred |
| 213 | 0x4a60a4 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 214 | 0x4a60a4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 215 | 0x4a60a4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 216 | 0x4a60a4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x18c, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x18c, 4) | inferred |
| 217 | 0x4a60a4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 218 | 0x4a60a4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x18c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x18c, 4) | inferred |
| 219 | 0x4a60a4 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 220 | 0x4a60a4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x18c, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x18c, 4) | inferred |
| 221 | 0x4a60a4 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 222 | 0x4a60a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18c, 4) | inferred |
| 223 | 0x4a60a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 224 | 0x4a60a4 | (unique, 0x10000269, 8) = (register, 0x40b8, 8) + (const, 0x29, 8) | (unique, 0x10000269, 8) | (register, 0x40b8, 8), (const, 0x29, 8) | exact |
| 225 | 0x4a60a4 | (unique, 0x10000271, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 226 | 0x4a60a4 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4a60a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000279, 8), (unique, 0x10000269, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000279, 8), (unique, 0x10000269, 8), (const, 0x1, 8) | inferred |
| 228 | 0x4a60a8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 229 | 0x4a60a8 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 230 | 0x4a60a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 231 | 0x4a60a8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 232 | 0x4a60a8 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 233 | 0x4a60a8 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 234 | 0x4a60a8 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 235 | 0x4a60a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 236 | 0x4a60ac | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 237 | 0x4a60b0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 238 | 0x4a60b4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2c, 8) | exact |
| 239 | 0x4a60b8 | if ((register, 0x108, 1)) goto (ram, 0x4a5fec, 1) |  | (ram, 0x4a5fec, 1), (register, 0x108, 1) | inferred |
| 240 | 0x4a60bc | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 241 | 0x4a60bc | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 242 | 0x4a60bc | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 243 | 0x4a60bc | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 244 | 0x4a60bc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 245 | 0x4a60dc | return  |  | (const, 0x0, 8) | inferred |
| 246 | 0x4a60dc | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 247 | 0x4a60dc | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 248 | 0x4a60dc | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 249 | 0x4a60dc | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 250 | 0x4a60dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 251 | 0x4a60dc | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 252 | 0x4a60dc | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 253 | 0x4a60dc | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 254 | 0x4a60dc | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 255 | 0x4a60dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 256 | 0x4a60dc | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x4a60dc | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 258 | 0x4a60dc | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 259 | 0x4a60dc | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 260 | 0x4a60dc | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 261 | 0x4a60dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 262 | 0x4a60dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5ea4\n0x4a5ed8"]
    BB1["Block 1\n0x4a60bc\n0x4a60dc"]
    BB2["Block 2\n0x4a5edc\n0x4a5ee4"]
    BB3["Block 3\n0x4a5ee8\n0x4a5f04"]
    BB4["Block 4\n0x4a60bc\n0x4a60dc"]
    BB5["Block 5\n0x4a5f08\n0x4a5f10"]
    BB6["Block 6\n0x4a5f5c\n0x4a5f78"]
    BB7["Block 7\n0x4a5f14\n0x4a5f3c"]
    BB8["Block 8\n0x4a5f7c\n0x4a5f90"]
    BB9["Block 9\n0x4a5f40\n0x4a5f58"]
    BB10["Block 10\n0x4a5f94\n0x4a5fe8"]
    BB11["Block 11\n0x4a5fec\n0x4a5ff8"]
    BB12["Block 12\n0x4a5ffc\n0x4a6008"]
    BB13["Block 13\n0x4a600c\n0x4a601c"]
    BB14["Block 14\n0x4a6020\n0x4a6030"]
    BB15["Block 15\n0x4a6034\n0x4a6044"]
    BB16["Block 16\n0x4a6048\n0x4a6058"]
    BB17["Block 17\n0x4a605c\n0x4a6064"]
    BB18["Block 18\n0x4a6068\n0x4a607c"]
    BB19["Block 19\n0x4a6080\n0x4a6090"]
    BB20["Block 20\n0x4a6094\n0x4a60a0"]
    BB21["Block 21\n0x4a60a4\n0x4a60a4"]
    BB22["Block 22\n0x4a60a8\n0x4a60b8"]
    BB23["Block 23\n0x4a60bc\n0x4a60dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5ea4 | 0x4a5ed8 | 0 | 2 |
| 1 | 0x4a60bc | 0x4a60dc | 1 | 0 |
| 2 | 0x4a5edc | 0x4a5ee4 | 1 | 2 |
| 3 | 0x4a5ee8 | 0x4a5f04 | 1 | 2 |
| 4 | 0x4a60bc | 0x4a60dc | 1 | 0 |
| 5 | 0x4a5f08 | 0x4a5f10 | 2 | 2 |
| 6 | 0x4a5f5c | 0x4a5f78 | 1 | 1 |
| 7 | 0x4a5f14 | 0x4a5f3c | 1 | 2 |
| 8 | 0x4a5f7c | 0x4a5f90 | 2 | 1 |
| 9 | 0x4a5f40 | 0x4a5f58 | 1 | 1 |
| 10 | 0x4a5f94 | 0x4a5fe8 | 2 | 1 |
| 11 | 0x4a5fec | 0x4a5ff8 | 2 | 2 |
| 12 | 0x4a5ffc | 0x4a6008 | 1 | 2 |
| 13 | 0x4a600c | 0x4a601c | 1 | 2 |
| 14 | 0x4a6020 | 0x4a6030 | 1 | 2 |
| 15 | 0x4a6034 | 0x4a6044 | 1 | 2 |
| 16 | 0x4a6048 | 0x4a6058 | 1 | 2 |
| 17 | 0x4a605c | 0x4a6064 | 1 | 2 |
| 18 | 0x4a6068 | 0x4a607c | 1 | 2 |
| 19 | 0x4a6080 | 0x4a6090 | 1 | 1 |
| 20 | 0x4a6094 | 0x4a60a0 | 2 | 1 |
| 21 | 0x4a60a4 | 0x4a60a4 | 6 | 1 |
| 22 | 0x4a60a8 | 0x4a60b8 | 3 | 2 |
| 23 | 0x4a60bc | 0x4a60dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5ea4\n0x4a5edb"]
    BB1["Block 1\n0x4a5edc\n0x4a5ee7"]
    BB2["Block 2\n0x4a5ee8\n0x4a5f07"]
    BB3["Block 3\n0x4a5f08\n0x4a5f13"]
    BB4["Block 4\n0x4a5f14\n0x4a5f3f"]
    BB5["Block 5\n0x4a5f40\n0x4a5f5b"]
    BB6["Block 6\n0x4a5f5c\n0x4a5f7b"]
    BB7["Block 7\n0x4a5f7c\n0x4a5f93"]
    BB8["Block 8\n0x4a5f94\n0x4a5feb"]
    BB9["Block 9\n0x4a5fec\n0x4a5ffb"]
    BB10["Block 10\n0x4a5ffc\n0x4a600b"]
    BB11["Block 11\n0x4a600c\n0x4a601f"]
    BB12["Block 12\n0x4a6020\n0x4a6033"]
    BB13["Block 13\n0x4a6034\n0x4a6047"]
    BB14["Block 14\n0x4a6048\n0x4a605b"]
    BB15["Block 15\n0x4a605c\n0x4a6067"]
    BB16["Block 16\n0x4a6068\n0x4a607f"]
    BB17["Block 17\n0x4a6080\n0x4a6093"]
    BB18["Block 18\n0x4a6094\n0x4a60a3"]
    BB19["Block 19\n0x4a60a4\n0x4a60a7"]
    BB20["Block 20\n0x4a60a8\n0x4a60bb"]
    BB21["Block 21\n0x4a60bc\n0x4a60df"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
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
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5ea4 | 0x4a5edb | 14 |
| 1 | 0x4a5edc | 0x4a5ee7 | 3 |
| 2 | 0x4a5ee8 | 0x4a5f07 | 8 |
| 3 | 0x4a5f08 | 0x4a5f13 | 3 |
| 4 | 0x4a5f14 | 0x4a5f3f | 11 |
| 5 | 0x4a5f40 | 0x4a5f5b | 7 |
| 6 | 0x4a5f5c | 0x4a5f7b | 8 |
| 7 | 0x4a5f7c | 0x4a5f93 | 6 |
| 8 | 0x4a5f94 | 0x4a5feb | 22 |
| 9 | 0x4a5fec | 0x4a5ffb | 4 |
| 10 | 0x4a5ffc | 0x4a600b | 4 |
| 11 | 0x4a600c | 0x4a601f | 5 |
| 12 | 0x4a6020 | 0x4a6033 | 5 |
| 13 | 0x4a6034 | 0x4a6047 | 5 |
| 14 | 0x4a6048 | 0x4a605b | 5 |
| 15 | 0x4a605c | 0x4a6067 | 3 |
| 16 | 0x4a6068 | 0x4a607f | 6 |
| 17 | 0x4a6080 | 0x4a6093 | 5 |
| 18 | 0x4a6094 | 0x4a60a3 | 4 |
| 19 | 0x4a60a4 | 0x4a60a7 | 1 |
| 20 | 0x4a60a8 | 0x4a60bb | 5 |
| 21 | 0x4a60bc | 0x4a60df | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 13 | 21 |
| 11 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x32f5a0, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnsureCollisionIsInMemory["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> EnsureCollisionIsInMemory
    FindPlayerPed_callee["FindPlayerPed"]
    EnsureCollisionIsInMemory -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    EnsureCollisionIsInMemory -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    EnsureCollisionIsInMemory -->|"call"| FindPlayerPed_callee
    ForAllMatching_callee["ForAllMatching"]
    EnsureCollisionIsInMemory -->|"call"| ForAllMatching_callee
    RequestModel_callee["RequestModel"]
    EnsureCollisionIsInMemory -->|"call"| RequestModel_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    EnsureCollisionIsInMemory -->|"call"| GetScreenFadeStatus_callee
    MessageScreen_callee["MessageScreen"]
    EnsureCollisionIsInMemory -->|"call"| MessageScreen_callee
    Suspend_callee["Suspend"]
    EnsureCollisionIsInMemory -->|"call"| Suspend_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    EnsureCollisionIsInMemory -->|"call"| LoadAllRequestedModels_callee
    Resume_callee["Resume"]
    EnsureCollisionIsInMemory -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x3304b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5ee0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5eec` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5f0c` | No | Yes | FindPlayerPed |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a5f98` | No | Yes | ForAllMatching |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4a6070` | No | Yes | RequestModel |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x4a6078` | No | Yes | GetScreenFadeStatus |
| `MessageScreen` | `CMenuManager` | `0x32f5a0` | `0x4a6090` | No | Yes | MessageScreen |
| `Suspend` | `CTimer` | `0x326440` | `0x4a6094` | No | Yes | Suspend |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4a609c` | No | Yes | LoadAllRequestedModels |
| `Resume` | `CTimer` | `0x32f900` | `0x4a60a0` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949308` | — | — | DATA | No | Yes |
| `0x3304bc` | CColStore::EnsureCollisionIsInMemory | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871100` | — | — | INDIRECTION | No | Yes |
| `0x8b1ca8` | — | — | DATA | No | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

