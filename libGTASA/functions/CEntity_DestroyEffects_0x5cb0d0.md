# Function: `DestroyEffects`

> **Qualified Name:** `CEntity::DestroyEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb0d0` |
| **Signature** | `void DestroyEffects(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x5cb0d0` .. `0x5cb297` |

## Function Metadata

**Comment:**

Entity.cpp:399
DWARF DIE: 9b0806
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DestroyEffects(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb0d0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void DestroyEffects(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: DestroyEntityFx @ 0x320bc0 | Fx_c
 * CALLEE: MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded @ 0x3250b0 | CScriptsForBrains
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: FindNearestEntryExit @ 0x328ef0 | CEntryExitManager
 * CALLEE: DeleteOne @ 0x331330 | CEntryExitManager
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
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
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: StorageType * | StorageType
 * TYPE: CMatrix * | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 */

/* Entity.cpp:399
   DWARF DIE: 9b0806
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DestroyEffects(CEntity * this) */

void __thiscall CEntity::DestroyEffects(CEntity *this)

{
  ushort uVar1;
  int32 index;
  C2dEffect *v;
  CMatrix *m;
  StorageType *pauVar2;
  CBaseModelInfo *this_00;
  uint i;
  RpAtomic *atomic;
  RwFrame *frame;
  uint uVar3;
  CVector CVar4;
  RwV3d local_90;
  CVector local_80;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: int32 numEffects@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
  uVar3 = (uint)this_00->m_num2dEffects;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 C@[???] */
  if (uVar3 != 0) {
    i = 0;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: C2dEffect * pEffect@[???] */
      v = CBaseModelInfo::Get2dEffect(this_00,i);
      switch(v->m_type) {
      case '\x01':
        Fx_c::DestroyEntityFx(&g_fx,this);
        break;
      case '\x03':
        if ((v->attr).q.m_type == '\x05') {
          CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded
                    (&CTheScripts::ScriptsForBrains,&(v->attr).e.openTime);
        }
        break;
      case '\x06':
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: int32 eeIndex@[???]
                       Unresolved local var: CVector posn@[???]
                       Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        m = (this->super_CPlaceable).m_pMat;
        if (m == (CMatrix *)0x0) {
          TransformPoint(&local_90,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_80.super_RwV3d.z = (v->m_posn).super_RwV3d.z;
          local_80.super_RwV3d.x = (v->m_posn).super_RwV3d.x;
          local_80.super_RwV3d.y = (v->m_posn).super_RwV3d.y;
          CVar4 = operator*(m,&local_80);
          local_90.z = CVar4.super_RwV3d.z;
          local_90.y = CVar4.super_RwV3d.y;
          local_90.x = CVar4.super_RwV3d.x;
        }
        local_80.super_RwV3d.y = local_90.y;
        local_80.super_RwV3d.x = local_90.x;
        index = CEntryExitManager::FindNearestEntryExit((CVector2D *)&local_80,1.5,-1);
        if (index != -1) {
                    /* Begin: lexical_block_2_0_0_2
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
          if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[index] < '\0') {
            pauVar2 = (StorageType *)0x0;
            uVar1 = uRam0000000000000030;
          }
          else {
            pauVar2 = CEntryExitManager::mp_poolEntryExits->m_aStorage + index;
            uVar1 = *(ushort *)(*pauVar2 + 0x30);
          }
          if ((uVar1 >> 0xd & 1) == 0) {
            CEntryExitManager::DeleteOne(index);
          }
          else {
            *(ushort *)(*pauVar2 + 0x30) = uVar1 | 0x8000;
          }
        }
        break;
      case '\a':
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: RpAtomic * pAtomic@[???] */
        atomic = (v->attr).rs.m_rsAtomic;
        if (atomic != (RpAtomic *)0x0) {
                    /* Begin: inline void DESTROYATOMIC(RpAtomic * pAtomic)
                       Begin: lexical_block_2_0_1_0_0
                       Unresolved local var: RwFrame * pFrame@[???] */
          frame = (atomic->object).object.parent;
          if (frame != (RwFrame *)0x0) {
            RpAtomicSetFrame(atomic,(RwFrame *)0x0);
            RwFrameDestroy(frame);
          }
          RpAtomicDestroy(atomic);
          (v->attr).l.m_pCoronaTex = (RwTexture *)0x0;
        }
      }
      i = i + 1;
    } while (uVar3 != i);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb0d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cb0fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5cb0fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5cb0fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cb104` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x5cb104` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cb104` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5cb108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5cb108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cb10c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5cb10c` | **CBRANCH** | `` | `(ram, 0x5cb274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5cb10c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5cb11c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5cb120` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cb120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5cb12c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5cb12c` | **MULTIEQUAL** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (ram, 0x30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5cb12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5cb12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5cb12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5cb12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5cb12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5cb12c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5cb134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4)` | Direct function call |
| 24 | `0x5cb134` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5cb134` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5cb134` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5cb134` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5cb134` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5cb134` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5cb134` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5cb13c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x5cb13c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5cb154` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 34 | `0x5cb160` | **CALL** | `` | `(ram, 0x320bc0, 8), (unique, 0x100000ac, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x5cb160` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5cb160` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cb160` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cb160` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5cb160` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5cb160` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cb160` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5cb160` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5cb164` | **BRANCH** | `` | `(ram, 0x5cb268, 1)` | Unconditional jump to target address |
| 44 | `0x5cb168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x5cb168` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5cb168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5cb168` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5cb16c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 49 | `0x5cb170` | **CBRANCH** | `` | `(ram, 0x5cb268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5cb17c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5cb17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000287, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5cb17c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5cb180` | **CALL** | `` | `(ram, 0x3250b0, 8), (unique, 0x100000a4, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x5cb180` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5cb180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5cb180` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5cb180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5cb180` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5cb180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5cb180` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5cb180` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5cb184` | **BRANCH** | `` | `(ram, 0x5cb268, 1)` | Unconditional jump to target address |
| 63 | `0x5cb188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x5cb188` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5cb188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5cb18c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x5cb18c` | **CBRANCH** | `` | `(ram, 0x5cb1f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5cb190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5cb190` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cb190` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5cb190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5cb194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5cb19c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5cb19c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5cb19c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5cb19c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5cb19c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cb19c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5cb19c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 80 | `0x5cb19c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 81 | `0x5cb19c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 82 | `0x5cb1a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x5cb1a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x5cb1a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x5cb1a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5cb1a4` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5cb1a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5cb1a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5cb1a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5cb1a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5cb1a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5cb1a4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5cb1b8` | **BRANCH** | `` | `(ram, 0x5cb204, 1)` | Unconditional jump to target address |
| 94 | `0x5cb1bc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x5cb1bc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5cb1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5cb1bc` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x5cb1c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x5cb1c0` | **CBRANCH** | `` | `(ram, 0x5cb268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5cb1c4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5cb1c4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5cb1c4` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5cb1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5cb1c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x5cb1c8` | **CBRANCH** | `` | `(ram, 0x5cb1e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5cb1d4` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x40d0, 8), (const, 0x0, 8)` | Direct function call |
| 107 | `0x5cb1d4` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5cb1d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5cb1d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5cb1d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5cb1d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5cb1d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5cb1d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5cb1dc` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40d8, 8)` | Direct function call |
| 115 | `0x5cb1dc` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5cb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5cb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5cb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5cb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5cb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5cb1dc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5cb1e0` | **MULTIEQUAL** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (ram, 0x30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5cb1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5cb1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5cb1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5cb1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5cb1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5cb1e0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5cb1e4` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x40d0, 8)` | Direct function call |
| 130 | `0x5cb1e4` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5cb1e4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5cb1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x5cb1e8` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5cb1e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5cb1e8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5cb1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5cb1e8` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x5cb1ec` | **BRANCH** | `` | `(ram, 0x5cb268, 1)` | Unconditional jump to target address |
| 144 | `0x5cb1fc` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 145 | `0x5cb1fc` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5cb1fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5cb1fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5cb1fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5cb1fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5cb1fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5cb1fc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5cb1fc` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x5cb204` | **MULTIEQUAL** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (ram, 0x30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5cb204` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5cb204` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5cb204` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 161 | `0x5cb210` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 162 | `0x5cb210` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 163 | `0x5cb210` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 164 | `0x5cb214` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ef0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (co...` | Direct function call |
| 165 | `0x5cb214` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5cb214` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5cb214` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5cb214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5cb214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5cb214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5cb214` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5cb218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 173 | `0x5cb21c` | **CBRANCH** | `` | `(ram, 0x5cb268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5cb228` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x5cb228` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x5cb230` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x5cb230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5cb234` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5cb234` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 180 | `0x5cb238` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 181 | `0x5cb238` | **CBRANCH** | `` | `(ram, 0x5cb254, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5cb238` | **CAST** | `(unique, 0x1000026e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 183 | `0x5cb23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 184 | `0x5cb23c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5cb240` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5cb244` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 187 | `0x5cb244` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5cb244` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ec, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5cb244` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 190 | `0x5cb24c` | **CALL** | `` | `(ram, 0x331330, 8), (register, 0x4000, 4)` | Direct function call |
| 191 | `0x5cb24c` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5cb24c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5cb250` | **BRANCH** | `` | `(ram, 0x5cb268, 1)` | Unconditional jump to target address |
| 199 | `0x5cb254` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x5cb25c` | **INT_EQUAL** | `(unique, 0x1000009d, 1)` | `(unique, 0x100000a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 201 | `0x5cb25c` | **CBRANCH** | `` | `(ram, 0x5cb24c, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5cb25c` | **INT_RIGHT** | `(unique, 0x100000a2, 2)` | `(unique, 0x1000009e, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x5cb25c` | **INT_AND** | `(unique, 0x100000a0, 2)` | `(unique, 0x100000a2, 2), (const, 0x1, 2)` | Bitwise AND |
| 204 | `0x5cb25c` | **MULTIEQUAL** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5cb25c` | **MULTIEQUAL** | `(unique, 0x1000009e, 2)` | `(unique, 0x1000024c, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5cb25c` | **COPY** | `(unique, 0x1000024c, 2)` | `(ram, 0x30, 2)` | Direct copy/assignment of a value |
| 207 | `0x5cb260` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000009e, 2), (const, 0x8000, 2)` | Bitwise OR |
| 208 | `0x5cb264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 209 | `0x5cb264` | **INDIRECT** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5cb264` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5cb264` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5cb264` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001fc, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5cb264` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 214 | `0x5cb268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x5cb268` | **MULTIEQUAL** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5cb268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5cb268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5cb268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5cb268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5cb268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5cb268` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5cb26c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 223 | `0x5cb270` | **CBRANCH** | `` | `(ram, 0x5cb12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5cb274` | **MULTIEQUAL** | `(ram, 0x30, 2)` | `(ram, 0x30, 2), (ram, 0x30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5cb274` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5cb294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x5cb294` | **COPY** | `(ram, 0x30, 2)` | `(ram, 0x30, 2)` | Direct copy/assignment of a value |
| 228 | `0x5cb294` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (register, 0x5000, 4) | ? | — | 405 | 1097 | 692 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1099 | 1099 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1085 | 1099 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1085 | 1096 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1094 | 1095 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1093 | 1095 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1090 | 1090 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1086 | 1087 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1087 | 1096 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1088 | 1096 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1088 | 1095 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1089 | 1097 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1091 | 1448 | 357 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1091 | 1095 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1092 | 1095 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1095 | 1099 | 4 |
| local_80 | (register, 0x4040, 8) | ? | — | 1139 | 1444 | 305 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1148 | 1148 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1134 | 1148 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1134 | 1145 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1143 | 1144 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1142 | 1144 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1139 | 1139 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1135 | 1136 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1136 | 1145 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1137 | 1145 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1137 | 1144 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1138 | 1138 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1133 | 1140 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1140 | 1144 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1141 | 1144 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1144 | 1148 | 4 |
| this | (register, 0x4000, 8) | ? | — | 377 | 1405 | 1028 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 237 | 405 | 168 |
| uVar3 | (register, 0x40e0, 4) | ? | — | 61 | 875 | 814 |
| frame | (register, 0x40d8, 8) | ? | — | 199 | 208 | 9 |
| atomic | (register, 0x40d0, 8) | ? | — | 195 | 1413 | 1218 |
| i | (unique, 0x22f00, 4) | ? | — | 129 | 1031 | 902 |
| i | (register, 0x40a8, 4) | ? | — | 91 | 1031 | 940 |
| i | (register, 0x40a8, 4) | ? | — | 1030 | 1031 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 57 | 1397 | 1340 |
| pauVar2 | (unique, 0x24100, 8) | ? | — | 1367 | 1432 | 65 |
| pauVar2 | (unique, 0x10000095, 8) | ? | — | 1367 | 1434 | 67 |
| pauVar2 | (register, 0x4040, 8) | ? | — | 324 | 1367 | 1043 |
| m | (register, 0x4000, 8) | ? | — | 217 | 237 | 20 |
| v | (register, 0x4000, 8) | ? | — | 91 | 1454 | 1363 |
| index | (register, 0x4000, 4) | ? | — | 267 | 1450 | 1183 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 309 | 1369 | 1060 |
| uVar1 | (unique, 0x1000009e, 2) | ? | — | 319 | 1369 | 1050 |
| uVar1 | (unique, 0x1000024c, 2) | ? | — | 1369 | 1451 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb12c | INDIRECT@0x5cb134 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb1e0 | INDIRECT@0x5cb1e4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb204 | COPY@0x5cb210, INDIRECT@0x5cb214 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb268 | MULTIEQUAL@0x5cb12c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5cb12c | INDIRECT@0x5cb134 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5cb1e0 | INDIRECT@0x5cb1e4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5cb268 | MULTIEQUAL@0x5cb12c |
| i | (register, 0x40a8, 4) | 0x5cb12c | CALL@0x5cb134, INT_ADD@0x5cb268 |
| pauVar2 | (unique, 0x10000095, 8) | 0x5cb25c | PTRSUB@0x5cb264 |
| uVar1 | (unique, 0x1000009e, 2) | 0x5cb25c | INT_RIGHT@0x5cb25c, INT_OR@0x5cb260 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 141

## Decompiler AST

Nodes: 481 | Edges: 480

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb0d0 | — |
| block_1 | BlockNode | B1 | 0x5cb110 | — |
| block_2 | BlockNode | B2 | 0x5cb12c | — |
| block_3 | BlockNode | B3 | 0x5cb1bc | — |
| block_4 | BlockNode | B4 | 0x5cb1c4 | — |
| block_5 | BlockNode | B5 | 0x5cb1cc | — |
| block_6 | BlockNode | B6 | 0x5cb1e0 | — |
| block_7 | BlockNode | B7 | 0x5cb188 | — |
| block_8 | BlockNode | B8 | 0x5cb1f0 | — |
| block_9 | BlockNode | B9 | 0x5cb190 | — |
| block_10 | BlockNode | B10 | 0x5cb204 | — |
| block_11 | BlockNode | B11 | 0x5cb220 | — |
| block_12 | BlockNode | B12 | 0x5cb254 | — |
| block_13 | BlockNode | B13 | 0x5cb23c | — |
| block_14 | BlockNode | B14 | 0x5cb25c | — |
| block_15 | BlockNode | B15 | 0x5cb260 | — |
| block_16 | BlockNode | B16 | 0x5cb24c | — |
| block_17 | BlockNode | B17 | 0x5cb168 | — |
| block_18 | BlockNode | B18 | 0x5cb174 | — |
| block_19 | BlockNode | B19 | 0x5cb158 | — |
| block_20 | BlockNode | B20 | 0x5cb268 | — |
| block_21 | BlockNode | B21 | 0x5cb274 | — |
| stmt_0 | StmtNode | assignment | 0x5cb0d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5cb0fc | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cb0fc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cb0fc | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5cb104 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cb104 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cb104 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x5cb108 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cb108 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cb10c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5cb10c | 10 |
| expr_21 | ExprNode | None (ram, 0x5cb274, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cb10c | 11 |
| expr_23 | ExprNode | (register, 0x40e0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cb11c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cb120 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cb120 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cb12c | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cb12c | 16 |
| expr_33 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (ram, 0x30, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cb12c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x5cb12c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x5cb12c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x5cb12c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x5cb12c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5cb12c | 22 |
| expr_45 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5cb134 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x5cb134 | 24 |
| expr_49 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cb134 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cb134 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cb134 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cb134 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cb134 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cb134 | 30 |
| expr_61 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5b, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5cb13c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cb13c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5cb154 | 33 |
| expr_67 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | call | 0x5cb160 | 34 |
| expr_69 | ExprNode | None (ram, 0x320bc0, 8), (unique, 0x100000ac, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cb160 | 35 |
| expr_71 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x179, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cb160 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x179, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cb160 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x179, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cb160 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x179, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cb160 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x179, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cb160 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x179, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cb160 | 41 |
| expr_83 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x179, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cb160 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5cb164 | 43 |
| expr_87 | ExprNode | None (ram, 0x5cb268, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5cb168 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cb168 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cb168 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027f, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cb168 | 47 |
| expr_95 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100000f4, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cb16c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x5cb170 | 49 |
| expr_99 | ExprNode | None (ram, 0x5cb268, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cb17c | 50 |
| expr_101 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cb17c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000287, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cb17c | 52 |
| expr_105 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000104, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5cb180 | 53 |
| expr_107 | ExprNode | None (ram, 0x3250b0, 8), (unique, 0x100000a4, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cb180 | 54 |
| expr_109 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x174, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cb180 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x174, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cb180 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x174, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cb180 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x174, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cb180 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x174, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cb180 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cb180 | 60 |
| expr_121 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x174, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cb180 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x5cb184 | 62 |
| expr_125 | ExprNode | None (ram, 0x5cb268, 1) | — | — |
| stmt_126 | StmtNode | load | 0x5cb188 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cb188 | 64 |
| expr_129 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cb188 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cb18c | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5cb18c | 67 |
| expr_135 | ExprNode | None (ram, 0x5cb1f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5cb190 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cb190 | 69 |
| expr_139 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cb190 | 70 |
| expr_141 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cb190 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cb194 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cb19c | 73 |
| expr_147 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cb19c | 74 |
| expr_149 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cb19c | 75 |
| expr_151 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cb19c | 76 |
| expr_153 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cb19c | 77 |
| expr_155 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cb19c | 78 |
| expr_157 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cb19c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | load | 0x5cb19c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5cb19c | 81 |
| expr_163 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_164 | StmtNode | call | 0x5cb1a4 | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_166 | StmtNode | assignment | 0x5cb1a4 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cb1a4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cb1a4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cb1a4 | 86 |
| expr_173 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0xed, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cb1a4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xed, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cb1a4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xed, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5cb1a4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xed, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cb1a4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0xed, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cb1a4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0xed, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cb1a4 | 92 |
| expr_185 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xed, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5cb1b8 | 93 |
| expr_187 | ExprNode | None (ram, 0x5cb204, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5cb1bc | 94 |
| expr_189 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cb1bc | 95 |
| expr_191 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cb1bc | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cb1bc | 97 |
| expr_195 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cb1c0 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x5cb1c0 | 99 |
| expr_199 | ExprNode | None (ram, 0x5cb268, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x5cb1c4 | 100 |
| expr_201 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cb1c4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000154, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cb1c4 | 102 |
| expr_205 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cb1c4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cb1c8 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5cb1c8 | 105 |
| expr_211 | ExprNode | None (ram, 0x5cb1e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x5cb1d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x323750, 8), (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cb1d4 | 107 |
| expr_215 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0xcd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cb1d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xcd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cb1d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xcd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cb1d4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xcd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cb1d4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cb1d4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cb1d4 | 113 |
| expr_227 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xcd, 4) | — | — |
| stmt_228 | StmtNode | call | 0x5cb1dc | 114 |
| expr_229 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40d8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cb1dc | 115 |
| expr_231 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0xd0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cb1dc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cb1dc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cb1dc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cb1dc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cb1dc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cb1dc | 121 |
| expr_243 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xd0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cb1e0 | 122 |
| expr_245 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (ram, 0x30, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cb1e0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x5cb1e0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x5cb1e0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x5cb1e0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x5cb1e0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x5cb1e0 | 128 |
| expr_257 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_258 | StmtNode | call | 0x5cb1e4 | 129 |
| expr_259 | ExprNode | None (ram, 0x319600, 8), (register, 0x40d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cb1e4 | 130 |
| expr_261 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0xd3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cb1e4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cb1e4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cb1e4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cb1e4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cb1e4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cb1e4 | 136 |
| expr_273 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xd3, 4) | — | — |
| stmt_274 | StmtNode | store | 0x5cb1e8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cb1e8 | 138 |
| expr_277 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0xd6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cb1e8 | 139 |
| expr_279 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xd6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cb1e8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cb1e8 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cb1e8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5cb1ec | 143 |
| expr_287 | ExprNode | None (ram, 0x5cb268, 1) | — | — |
| stmt_288 | StmtNode | call | 0x5cb1fc | 144 |
| expr_289 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x5cb1fc | 145 |
| expr_291 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x151, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cb1fc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x151, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cb1fc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x151, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cb1fc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x151, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cb1fc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x151, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cb1fc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x151, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cb1fc | 151 |
| expr_303 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x151, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cb1fc | 152 |
| expr_305 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cb204 | 153 |
| expr_307 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (ram, 0x30, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cb204 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x5cb204 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5cb204 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x5cb204 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x5cb204 | 158 |
| expr_317 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cb204 | 159 |
| expr_319 | ExprNode | (unique, 0x10000266, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cb204 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000266, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cb210 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5cb210 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cb210 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_328 | StmtNode | call | 0x5cb214 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (ram, 0x328ef0, 8), (unique, 0x23700, 8), (const, 0x3fc... | — | — |
| stmt_330 | StmtNode | assignment | 0x5cb214 | 165 |
| expr_331 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x10b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cb214 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cb214 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cb214 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cb214 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cb214 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5cb214 | 171 |
| expr_343 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x10b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cb218 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5cb21c | 173 |
| expr_347 | ExprNode | None (ram, 0x5cb268, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cb228 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5cb228 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | load | 0x5cb230 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cb230 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cb234 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_358 | StmtNode | load | 0x5cb234 | 179 |
| expr_359 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cb238 | 180 |
| expr_361 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000026e, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x5cb238 | 181 |
| expr_363 | ExprNode | None (ram, 0x5cb254, 1), (unique, 0x30c00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cb238 | 182 |
| expr_365 | ExprNode | (unique, 0x1000026e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_366 | StmtNode | load | 0x5cb23c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5cb23c | 184 |
| expr_369 | ExprNode | (unique, 0x10000184, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cb240 | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | load | 0x5cb244 | 186 |
| expr_373 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cb244 | 187 |
| expr_375 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cb244 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ec, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cb244 | 189 |
| expr_379 | ExprNode | (unique, 0x1000026f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5cb24c | 190 |
| expr_381 | ExprNode | None (ram, 0x331330, 8), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cb24c | 191 |
| expr_383 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x13d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cb24c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cb24c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cb24c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5cb24c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x13d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cb24c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x13d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cb24c | 197 |
| expr_395 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x13d, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x5cb250 | 198 |
| expr_397 | ExprNode | None (ram, 0x5cb268, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cb254 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cb25c | 200 |
| expr_401 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x100000a0, 2), (const, 0x0, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x5cb25c | 201 |
| expr_403 | ExprNode | None (ram, 0x5cb24c, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5cb25c | 202 |
| expr_405 | ExprNode | (unique, 0x100000a2, 2) (unique, 0x1000009e, 2), (const, 0xd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5cb25c | 203 |
| expr_407 | ExprNode | (unique, 0x100000a0, 2) (unique, 0x100000a2, 2), (const, 0x1, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cb25c | 204 |
| expr_409 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5cb25c | 205 |
| expr_411 | ExprNode | (unique, 0x1000009e, 2) (unique, 0x1000024c, 2), (unique, 0x4a500, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cb25c | 206 |
| expr_413 | ExprNode | (unique, 0x1000024c, 2) (ram, 0x30, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5cb260 | 207 |
| expr_415 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000009e, 2), (const, 0x8000, 2) | — | — |
| stmt_416 | StmtNode | store | 0x5cb264 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x74a00, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5cb264 | 209 |
| expr_419 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (const, 0x143, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5cb264 | 210 |
| expr_421 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x143, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5cb264 | 211 |
| expr_423 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5cb264 | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001fc, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5cb264 | 213 |
| expr_427 | ExprNode | (unique, 0x10000277, 8) (unique, 0xbe00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5cb268 | 214 |
| expr_429 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5cb268 | 215 |
| expr_431 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2)... | — | — |
| stmt_432 | StmtNode | assignment | 0x5cb268 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x5cb268 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x5cb268 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x5cb268 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x5cb268 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x5cb268 | 221 |
| expr_443 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_444 | StmtNode | assignment | 0x5cb26c | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x5cb270 | 223 |
| expr_447 | ExprNode | None (ram, 0x5cb12c, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x5cb274 | 224 |
| expr_449 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2), (ram, 0x30, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x5cb274 | 225 |
| expr_451 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_452 | StmtNode | return | 0x5cb294 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5cb294 | 227 |
| expr_455 | ExprNode | (ram, 0x30, 2) (ram, 0x30, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x5cb294 | 228 |
| expr_457 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb0d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5cb0fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5cb0fc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x5cb0fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5cb104 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x5cb104 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x5cb104 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5cb108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5cb108 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 9 | 0x5cb10c | (unique, 0x31500, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5cb10c | if ((unique, 0x31500, 1)) goto (ram, 0x5cb274, 1) |  | (ram, 0x5cb274, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5cb10c | (register, 0x40e0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40e0, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5cb11c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x5cb120 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5cb120 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5cb12c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x5cb12c | (ram, 0x30, 2) = phi((ram, 0x30, 2), (ram, 0x30, 2)) | (ram, 0x30, 2) | (ram, 0x30, 2), (ram, 0x30, 2) | inferred |
| 17 | 0x5cb12c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 18 | 0x5cb12c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 19 | 0x5cb12c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 20 | 0x5cb12c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 21 | 0x5cb12c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 22 | 0x5cb12c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 23 | 0x5cb134 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4) | inferred |
| 24 | 0x5cb134 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x5b, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x5b, 4) | inferred |
| 25 | 0x5cb134 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5b, 4) | inferred |
| 26 | 0x5cb134 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5b, 4) | inferred |
| 27 | 0x5cb134 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x5cb134 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5b, 4) | inferred |
| 29 | 0x5cb134 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5b, 4) | inferred |
| 30 | 0x5cb134 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5b, 4) | inferred |
| 31 | 0x5cb13c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x5cb13c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x5cb154 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 34 | 0x5cb160 | (ram, 0x320bc0, 8)((unique, 0x100000ac, 8), (register, 0x4000, 8)) |  | (ram, 0x320bc0, 8), (unique, 0x100000ac, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x5cb160 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x179, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x179, 4) | inferred |
| 36 | 0x5cb160 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x179, 4) | inferred |
| 37 | 0x5cb160 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x179, 4) | inferred |
| 38 | 0x5cb160 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x179, 4) | inferred |
| 39 | 0x5cb160 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x179, 4) | inferred |
| 40 | 0x5cb160 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x179, 4) | inferred |
| 41 | 0x5cb160 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x179, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x179, 4) | inferred |
| 42 | 0x5cb160 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 43 | 0x5cb164 | branch((ram, 0x5cb268, 1)) |  | (ram, 0x5cb268, 1) | inferred |
| 44 | 0x5cb168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x5cb168 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x5cb168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027f, 8), (const, 0x24, 8) | inferred |
| 47 | 0x5cb168 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 4)) | (unique, 0x1000027f, 8) | (unique, 0x100000f4, 8), (const, 0x0, 4) | inferred |
| 48 | 0x5cb16c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 49 | 0x5cb170 | if ((register, 0x108, 1)) goto (ram, 0x5cb268, 1) |  | (ram, 0x5cb268, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5cb17c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x5cb17c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000287, 8), (const, 0x28, 8) | inferred |
| 52 | 0x5cb17c | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 4)) | (unique, 0x10000287, 8) | (unique, 0x10000104, 8), (const, 0x0, 4) | inferred |
| 53 | 0x5cb180 | (ram, 0x3250b0, 8)((unique, 0x100000a4, 8), (unique, 0x23700, 8)) |  | (ram, 0x3250b0, 8), (unique, 0x100000a4, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x5cb180 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x174, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x174, 4) | inferred |
| 55 | 0x5cb180 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x174, 4) | inferred |
| 56 | 0x5cb180 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x174, 4) | inferred |
| 57 | 0x5cb180 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x174, 4) | inferred |
| 58 | 0x5cb180 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x174, 4) | inferred |
| 59 | 0x5cb180 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | inferred |
| 60 | 0x5cb180 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x174, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x174, 4) | inferred |
| 61 | 0x5cb180 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 62 | 0x5cb184 | branch((ram, 0x5cb268, 1)) |  | (ram, 0x5cb268, 1) | inferred |
| 63 | 0x5cb188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x5cb188 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5cb188 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5cb18c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5cb18c | if ((unique, 0x31600, 1)) goto (ram, 0x5cb1f0, 1) |  | (ram, 0x5cb1f0, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x5cb190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5cb190 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5cb190 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5cb190 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5cb194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 73 | 0x5cb19c | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5cb19c | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5cb19c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5cb19c | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5cb19c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5cb19c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x4, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x4, 8) | inferred |
| 79 | 0x5cb19c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 80 | 0x5cb19c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 81 | 0x5cb19c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 82 | 0x5cb1a4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x5cb1a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 84 | 0x5cb1a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 85 | 0x5cb1a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 86 | 0x5cb1a4 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0xed, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0xed, 4) | inferred |
| 87 | 0x5cb1a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xed, 4) | inferred |
| 88 | 0x5cb1a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xed, 4) | inferred |
| 89 | 0x5cb1a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xed, 4) | inferred |
| 90 | 0x5cb1a4 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0xed, 4) | inferred |
| 91 | 0x5cb1a4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0xed, 4) | inferred |
| 92 | 0x5cb1a4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xed, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xed, 4) | inferred |
| 93 | 0x5cb1b8 | branch((ram, 0x5cb204, 1)) |  | (ram, 0x5cb204, 1) | inferred |
| 94 | 0x5cb1bc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x5cb1bc | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x5cb1bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x20, 8) | inferred |
| 97 | 0x5cb1bc | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (unique, 0x10000144, 8), (const, 0x0, 4) | inferred |
| 98 | 0x5cb1c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5cb1c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb268, 1) |  | (ram, 0x5cb268, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x5cb1c4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5cb1c4 | (unique, 0x10000154, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5cb1c4 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5cb1c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5cb1c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5cb1c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb1e0, 1) |  | (ram, 0x5cb1e0, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x5cb1d4 | (ram, 0x323750, 8)((register, 0x40d0, 8), (const, 0x0, 8)) |  | (ram, 0x323750, 8), (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5cb1d4 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0xcd, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0xcd, 4) | inferred |
| 108 | 0x5cb1d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xcd, 4) | inferred |
| 109 | 0x5cb1d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xcd, 4) | inferred |
| 110 | 0x5cb1d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xcd, 4) | inferred |
| 111 | 0x5cb1d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | inferred |
| 112 | 0x5cb1d4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | inferred |
| 113 | 0x5cb1d4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xcd, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xcd, 4) | inferred |
| 114 | 0x5cb1dc | (ram, 0x31ade0, 8)((register, 0x40d8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40d8, 8) | inferred |
| 115 | 0x5cb1dc | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0xd0, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0xd0, 4) | inferred |
| 116 | 0x5cb1dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd0, 4) | inferred |
| 117 | 0x5cb1dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd0, 4) | inferred |
| 118 | 0x5cb1dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | inferred |
| 119 | 0x5cb1dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd0, 4) | inferred |
| 120 | 0x5cb1dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | inferred |
| 121 | 0x5cb1dc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd0, 4) | inferred |
| 122 | 0x5cb1e0 | (ram, 0x30, 2) = phi((ram, 0x30, 2), (ram, 0x30, 2)) | (ram, 0x30, 2) | (ram, 0x30, 2), (ram, 0x30, 2) | inferred |
| 123 | 0x5cb1e0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 124 | 0x5cb1e0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 125 | 0x5cb1e0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 126 | 0x5cb1e0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 127 | 0x5cb1e0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 128 | 0x5cb1e0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 129 | 0x5cb1e4 | (ram, 0x319600, 8)((register, 0x40d0, 8)) |  | (ram, 0x319600, 8), (register, 0x40d0, 8) | inferred |
| 130 | 0x5cb1e4 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0xd3, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0xd3, 4) | inferred |
| 131 | 0x5cb1e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd3, 4) | inferred |
| 132 | 0x5cb1e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd3, 4) | inferred |
| 133 | 0x5cb1e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | inferred |
| 134 | 0x5cb1e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd3, 4) | inferred |
| 135 | 0x5cb1e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | inferred |
| 136 | 0x5cb1e4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd3, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd3, 4) | inferred |
| 137 | 0x5cb1e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 138 | 0x5cb1e8 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0xd6, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0xd6, 4) | inferred |
| 139 | 0x5cb1e8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd6, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd6, 4) | inferred |
| 140 | 0x5cb1e8 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x5cb1e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x20, 8) | inferred |
| 142 | 0x5cb1e8 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 4)) | (unique, 0x10000256, 8) | (unique, 0x10000164, 8), (const, 0x0, 4) | inferred |
| 143 | 0x5cb1ec | branch((ram, 0x5cb268, 1)) |  | (ram, 0x5cb268, 1) | inferred |
| 144 | 0x5cb1fc | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x1000025e, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 145 | 0x5cb1fc | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x151, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x151, 4) | inferred |
| 146 | 0x5cb1fc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x151, 4) | inferred |
| 147 | 0x5cb1fc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x151, 4) | inferred |
| 148 | 0x5cb1fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x151, 4) | inferred |
| 149 | 0x5cb1fc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x151, 4) | inferred |
| 150 | 0x5cb1fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x151, 4) | inferred |
| 151 | 0x5cb1fc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x151, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x151, 4) | inferred |
| 152 | 0x5cb1fc | (unique, 0x1000025e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x5cb204 | (ram, 0x30, 2) = phi((ram, 0x30, 2), (ram, 0x30, 2)) | (ram, 0x30, 2) | (ram, 0x30, 2), (ram, 0x30, 2) | inferred |
| 154 | 0x5cb204 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 155 | 0x5cb204 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 156 | 0x5cb204 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 157 | 0x5cb204 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 158 | 0x5cb204 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 159 | 0x5cb204 | (unique, 0x10000266, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000266, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 160 | 0x5cb204 | (unique, 0x23700, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x23700, 8) | (unique, 0x10000266, 8) | inferred |
| 161 | 0x5cb210 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 162 | 0x5cb210 | (stack, 0xffffffffffffff84, 4) = copy((stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 163 | 0x5cb210 | (stack, 0xffffffffffffff80, 4) = copy((stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 164 | 0x5cb214 | (register, 0x4000, 4) = (ram, 0x328ef0, 8)((unique, 0x23700, 8), (const, 0x3fc00000, 4), (const, 0xffffffff, 4)) | (register, 0x4000, 4) | (ram, 0x328ef0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (... | inferred |
| 165 | 0x5cb214 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x10b, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x10b, 4) | inferred |
| 166 | 0x5cb214 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10b, 4) | inferred |
| 167 | 0x5cb214 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10b, 4) | inferred |
| 168 | 0x5cb214 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10b, 4) | inferred |
| 169 | 0x5cb214 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10b, 4) | inferred |
| 170 | 0x5cb214 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10b, 4) | inferred |
| 171 | 0x5cb214 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x10b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x10b, 4) | inferred |
| 172 | 0x5cb218 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 173 | 0x5cb21c | if ((register, 0x108, 1)) goto (ram, 0x5cb268, 1) |  | (ram, 0x5cb268, 1), (register, 0x108, 1) | inferred |
| 174 | 0x5cb228 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 175 | 0x5cb228 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 176 | 0x5cb230 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x5cb230 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 178 | 0x5cb234 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 179 | 0x5cb234 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 180 | 0x5cb238 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000026e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026e, 1), (const, 0x0, 1) | inferred |
| 181 | 0x5cb238 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb254, 1) |  | (ram, 0x5cb254, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x5cb238 | (unique, 0x1000026e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000026e, 1) | (unique, 0x4b700, 1) | inferred |
| 183 | 0x5cb23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 184 | 0x5cb23c | (unique, 0x10000184, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5cb240 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 186 | 0x5cb244 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 187 | 0x5cb244 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5cb244 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ec, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ec, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 189 | 0x5cb244 | (unique, 0x1000026f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000026f, 8) | (unique, 0xbe00, 8) | inferred |
| 190 | 0x5cb24c | (ram, 0x331330, 8)((register, 0x4000, 4)) |  | (ram, 0x331330, 8), (register, 0x4000, 4) | inferred |
| 191 | 0x5cb24c | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x13d, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x13d, 4) | inferred |
| 192 | 0x5cb24c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13d, 4) | inferred |
| 193 | 0x5cb24c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13d, 4) | inferred |
| 194 | 0x5cb24c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13d, 4) | inferred |
| 195 | 0x5cb24c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13d, 4) | inferred |
| 196 | 0x5cb24c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13d, 4) | inferred |
| 197 | 0x5cb24c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x13d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x13d, 4) | inferred |
| 198 | 0x5cb250 | branch((ram, 0x5cb268, 1)) |  | (ram, 0x5cb268, 1) | inferred |
| 199 | 0x5cb254 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x5cb25c | (unique, 0x1000009d, 1) = int_equal((unique, 0x100000a0, 2), (const, 0x0, 2)) | (unique, 0x1000009d, 1) | (unique, 0x100000a0, 2), (const, 0x0, 2) | inferred |
| 201 | 0x5cb25c | if ((unique, 0x1000009d, 1)) goto (ram, 0x5cb24c, 1) |  | (ram, 0x5cb24c, 1), (unique, 0x1000009d, 1) | inferred |
| 202 | 0x5cb25c | (unique, 0x100000a2, 2) = int_right((unique, 0x1000009e, 2), (const, 0xd, 4)) | (unique, 0x100000a2, 2) | (unique, 0x1000009e, 2), (const, 0xd, 4) | inferred |
| 203 | 0x5cb25c | (unique, 0x100000a0, 2) = int_and((unique, 0x100000a2, 2), (const, 0x1, 2)) | (unique, 0x100000a0, 2) | (unique, 0x100000a2, 2), (const, 0x1, 2) | inferred |
| 204 | 0x5cb25c | (unique, 0x10000095, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 205 | 0x5cb25c | (unique, 0x1000009e, 2) = phi((unique, 0x1000024c, 2), (unique, 0x4a500, 2)) | (unique, 0x1000009e, 2) | (unique, 0x1000024c, 2), (unique, 0x4a500, 2) | inferred |
| 206 | 0x5cb25c | (unique, 0x1000024c, 2) = copy((ram, 0x30, 2)) | (unique, 0x1000024c, 2) | (ram, 0x30, 2) | inferred |
| 207 | 0x5cb260 | (unique, 0x74a00, 2) = int_or((unique, 0x1000009e, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000009e, 2), (const, 0x8000, 2) | inferred |
| 208 | 0x5cb264 | *((unique, 0x10000277, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x74a00, 2) | exact |
| 209 | 0x5cb264 | (ram, 0x30, 2) = indirect((ram, 0x30, 2), (const, 0x143, 4)) | (ram, 0x30, 2) | (ram, 0x30, 2), (const, 0x143, 4) | inferred |
| 210 | 0x5cb264 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x143, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x143, 4) | inferred |
| 211 | 0x5cb264 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5cb264 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001fc, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001fc, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 213 | 0x5cb264 | (unique, 0x10000277, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000277, 8) | (unique, 0xbe00, 8) | inferred |
| 214 | 0x5cb268 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 215 | 0x5cb268 | (ram, 0x30, 2) = phi((ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2)) | (ram, 0x30, 2) | (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ram, 0x30, 2), (ra... | inferred |
| 216 | 0x5cb268 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 217 | 0x5cb268 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 218 | 0x5cb268 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 219 | 0x5cb268 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 220 | 0x5cb268 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 221 | 0x5cb268 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 222 | 0x5cb26c | (register, 0x108, 1) = int_notequal((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 223 | 0x5cb270 | if ((register, 0x108, 1)) goto (ram, 0x5cb12c, 1) |  | (ram, 0x5cb12c, 1), (register, 0x108, 1) | inferred |
| 224 | 0x5cb274 | (ram, 0x30, 2) = phi((ram, 0x30, 2), (ram, 0x30, 2)) | (ram, 0x30, 2) | (ram, 0x30, 2), (ram, 0x30, 2) | inferred |
| 225 | 0x5cb274 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 226 | 0x5cb294 | return  |  | (const, 0x0, 8) | inferred |
| 227 | 0x5cb294 | (ram, 0x30, 2) = copy((ram, 0x30, 2)) | (ram, 0x30, 2) | (ram, 0x30, 2) | inferred |
| 228 | 0x5cb294 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb0d0\n0x5cb10c"]
    BB1["Block 1\n0x5cb110\n0x5cb128"]
    BB2["Block 2\n0x5cb12c\n0x5cb154"]
    BB3["Block 3\n0x5cb1bc\n0x5cb1c0"]
    BB4["Block 4\n0x5cb1c4\n0x5cb1c8"]
    BB5["Block 5\n0x5cb1cc\n0x5cb1dc"]
    BB6["Block 6\n0x5cb1e0\n0x5cb1ec"]
    BB7["Block 7\n0x5cb188\n0x5cb18c"]
    BB8["Block 8\n0x5cb1f0\n0x5cb200"]
    BB9["Block 9\n0x5cb190\n0x5cb1b8"]
    BB10["Block 10\n0x5cb204\n0x5cb21c"]
    BB11["Block 11\n0x5cb220\n0x5cb238"]
    BB12["Block 12\n0x5cb254\n0x5cb25c"]
    BB13["Block 13\n0x5cb23c\n0x5cb248"]
    BB14["Block 14\n0x5cb25c\n0x5cb25c"]
    BB15["Block 15\n0x5cb260\n0x5cb264"]
    BB16["Block 16\n0x5cb24c\n0x5cb250"]
    BB17["Block 17\n0x5cb168\n0x5cb170"]
    BB18["Block 18\n0x5cb174\n0x5cb184"]
    BB19["Block 19\n0x5cb158\n0x5cb164"]
    BB20["Block 20\n0x5cb268\n0x5cb270"]
    BB21["Block 21\n0x5cb274\n0x5cb294"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb0d0 | 0x5cb10c | 0 | 2 |
| 1 | 0x5cb110 | 0x5cb128 | 1 | 1 |
| 2 | 0x5cb12c | 0x5cb154 | 2 | 5 |
| 3 | 0x5cb1bc | 0x5cb1c0 | 1 | 2 |
| 4 | 0x5cb1c4 | 0x5cb1c8 | 1 | 2 |
| 5 | 0x5cb1cc | 0x5cb1dc | 1 | 1 |
| 6 | 0x5cb1e0 | 0x5cb1ec | 2 | 1 |
| 7 | 0x5cb188 | 0x5cb18c | 1 | 2 |
| 8 | 0x5cb1f0 | 0x5cb200 | 1 | 1 |
| 9 | 0x5cb190 | 0x5cb1b8 | 1 | 1 |
| 10 | 0x5cb204 | 0x5cb21c | 2 | 2 |
| 11 | 0x5cb220 | 0x5cb238 | 1 | 2 |
| 12 | 0x5cb254 | 0x5cb25c | 1 | 1 |
| 13 | 0x5cb23c | 0x5cb248 | 1 | 1 |
| 14 | 0x5cb25c | 0x5cb25c | 2 | 2 |
| 15 | 0x5cb260 | 0x5cb264 | 1 | 1 |
| 16 | 0x5cb24c | 0x5cb250 | 1 | 1 |
| 17 | 0x5cb168 | 0x5cb170 | 1 | 2 |
| 18 | 0x5cb174 | 0x5cb184 | 1 | 1 |
| 19 | 0x5cb158 | 0x5cb164 | 1 | 1 |
| 20 | 0x5cb268 | 0x5cb270 | 9 | 2 |
| 21 | 0x5cb274 | 0x5cb294 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb0d0\n0x5cb10f"]
    BB1["Block 1\n0x5cb110\n0x5cb12b"]
    BB2["Block 2\n0x5cb12c\n0x5cb14b"]
    BB3["Block 3\n0x5cb14c\n0x5cb153"]
    BB4["Block 4\n0x5cb154\n0x5cb157"]
    BB5["Block 5\n0x5cb158\n0x5cb167"]
    BB6["Block 6\n0x5cb168\n0x5cb173"]
    BB7["Block 7\n0x5cb174\n0x5cb187"]
    BB8["Block 8\n0x5cb188\n0x5cb18f"]
    BB9["Block 9\n0x5cb190\n0x5cb1bb"]
    BB10["Block 10\n0x5cb1bc\n0x5cb1c3"]
    BB11["Block 11\n0x5cb1c4\n0x5cb1cb"]
    BB12["Block 12\n0x5cb1cc\n0x5cb1df"]
    BB13["Block 13\n0x5cb1e0\n0x5cb1ef"]
    BB14["Block 14\n0x5cb1f0\n0x5cb203"]
    BB15["Block 15\n0x5cb204\n0x5cb21f"]
    BB16["Block 16\n0x5cb220\n0x5cb23b"]
    BB17["Block 17\n0x5cb23c\n0x5cb24b"]
    BB18["Block 18\n0x5cb24c\n0x5cb253"]
    BB19["Block 19\n0x5cb254\n0x5cb25f"]
    BB20["Block 20\n0x5cb260\n0x5cb267"]
    BB21["Block 21\n0x5cb268\n0x5cb273"]
    BB22["Block 22\n0x5cb274\n0x5cb297"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB21
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB21
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb0d0 | 0x5cb10f | 16 |
| 1 | 0x5cb110 | 0x5cb12b | 7 |
| 2 | 0x5cb12c | 0x5cb14b | 8 |
| 3 | 0x5cb14c | 0x5cb153 | 2 |
| 4 | 0x5cb154 | 0x5cb157 | 1 |
| 5 | 0x5cb158 | 0x5cb167 | 4 |
| 6 | 0x5cb168 | 0x5cb173 | 3 |
| 7 | 0x5cb174 | 0x5cb187 | 5 |
| 8 | 0x5cb188 | 0x5cb18f | 2 |
| 9 | 0x5cb190 | 0x5cb1bb | 11 |
| 10 | 0x5cb1bc | 0x5cb1c3 | 2 |
| 11 | 0x5cb1c4 | 0x5cb1cb | 2 |
| 12 | 0x5cb1cc | 0x5cb1df | 5 |
| 13 | 0x5cb1e0 | 0x5cb1ef | 4 |
| 14 | 0x5cb1f0 | 0x5cb203 | 5 |
| 15 | 0x5cb204 | 0x5cb21f | 7 |
| 16 | 0x5cb220 | 0x5cb23b | 7 |
| 17 | 0x5cb23c | 0x5cb24b | 4 |
| 18 | 0x5cb24c | 0x5cb253 | 2 |
| 19 | 0x5cb254 | 0x5cb25f | 3 |
| 20 | 0x5cb260 | 0x5cb267 | 2 |
| 21 | 0x5cb268 | 0x5cb273 | 3 |
| 22 | 0x5cb274 | 0x5cb297 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 2 | 17 |
| 17 | 18 |
| 2 | 19 |
| 2 | 20 |
| 0 | 21 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 19, 20, 17, 7, 3 | out_edges=5 |
| jump_table_candidate | 2 | 0x5cb154 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x320bc0, 8) |
| call_arg | callee: (ram, 0x3250b0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x328ef0, 8) |
| call_arg | callee: (ram, 0x331330, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyEffects["DestroyEffects"]
    DetachFromRwObject_caller["DetachFromRwObject"]
    DetachFromRwObject_caller --> DestroyEffects
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DestroyEffects
    Get2dEffect_callee["Get2dEffect"]
    DestroyEffects -->|"call"| Get2dEffect_callee
    DestroyEntityFx_callee["DestroyEntityFx"]
    DestroyEffects -->|"call"| DestroyEntityFx_callee
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_callee["MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded"]
    DestroyEffects -->|"call"| MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_callee
    operator__callee["operator*"]
    DestroyEffects -->|"call"| operator__callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    DestroyEffects -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    DestroyEffects -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DestroyEffects -->|"call"| RpAtomicDestroy_callee
    TransformPoint_callee["TransformPoint"]
    DestroyEffects -->|"call"| TransformPoint_callee
    FindNearestEntryExit_callee["FindNearestEntryExit"]
    DestroyEffects -->|"call"| FindNearestEntryExit_callee
    DeleteOne_callee["DeleteOne"]
    DestroyEffects -->|"call"| DeleteOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DetachFromRwObject` | `CEntity` | `0x5cb5ac` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x5cb134` | No | Yes | Get2dEffect |
| `DestroyEntityFx` | `Fx_c` | `0x320bc0` | `0x5cb160` | No | Yes | DestroyEntityFx |
| `MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded` | `CScriptsForBrains` | `0x3250b0` | `0x5cb180` | No | Yes | MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded |
| `operator*` | `—` | `0x3272a0` | `0x5cb1a4` | No | Yes | operator* |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x5cb1d4` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x5cb1dc` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x5cb1e4` | No | Yes | RpAtomicDestroy |
| `TransformPoint` | `—` | `0x323900` | `0x5cb1fc` | No | Yes | TransformPoint |
| `FindNearestEntryExit` | `CEntryExitManager` | `0x328ef0` | `0x5cb214` | No | Yes | FindNearestEntryExit |
| `DeleteOne` | `CEntryExitManager` | `0x331330` | `0x5cb24c` | No | Yes | DeleteOne |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878298` | — | — | INDIRECTION | No | Yes |
| `0x8ceae8` | — | — | DATA | No | Yes |
| `0x5cb684` | CEntity::DetachFromRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb80c` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
