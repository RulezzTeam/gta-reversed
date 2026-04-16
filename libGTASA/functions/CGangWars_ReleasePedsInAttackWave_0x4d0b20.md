# Function: `ReleasePedsInAttackWave`

> **Qualified Name:** `CGangWars::ReleasePedsInAttackWave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0b20` |
| **Signature** | `Int32 ReleasePedsInAttackWave(bool bKillAllBlips, bool bMakePedsWanderAway)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x4d0b20` .. `0x4d0d1b` |

## Function Metadata

**Comment:**

gangwars.cpp:1269
DWARF DIE: 56d547
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0b20
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: Int32 ReleasePedsInAttackWave(bool bKillAllBlips, bool bMakePedsWanderAway)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GetPedTypeAcquaintances @ 0x327ab0 | CPedType
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: CPedPool * | CPedPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:1269
   DWARF DIE: 56d547
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CGangWars::ReleasePedsInAttackWave(bool bKillAllBlips,bool bMakePedsWanderAway)

{
  int iVar1;
  CPed *this;
  int iVar2;
  CPedPool *pCVar3;
  CTaskComplexWander *pTask;
  CAcquaintance *pCVar4;
  uint8 *puVar5;
  int iVar6;
  long lVar7;
  StorageType *pauVar8;
  int iVar9;
  CEventScriptCommand CStack_88;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: Int32 PedsReleased@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar6 = 0;
  iVar1 = CPools::ms_pPedPool->m_nSize;
  iVar9 = iVar1;
joined_r0x004d0b5c:
  if (iVar9 == 0) {
    return iVar6;
  }
  lVar7 = (long)iVar1 * 0x9c8 + -0x490;
  iVar9 = 1 - iVar1;
  puVar5 = pCVar3->m_aFlags + iVar1;
  do {
    puVar5 = puVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < (char)*puVar5) {
      pauVar8 = pCVar3->m_aStorage;
      this = (CPed *)(pauVar8[-1] + lVar7 + 0x490);
      if (this != (CPed *)0x0) break;
    }
    iVar9 = iVar9 + 1;
    lVar7 = lVar7 + -0x9c8;
    if (iVar9 == 1) {
      return iVar6;
    }
  } while( true );
  if (((uint)*(ulong *)(*pauVar8 + lVar7 + 0x54) >> 0xc & 1) != 0) {
    *(undefined8 *)(*pauVar8 + lVar7 + 0x4c) = *(undefined8 *)(*pauVar8 + lVar7 + 0x4c);
    *(ulong *)(*pauVar8 + lVar7 + 0x54) = *(ulong *)(*pauVar8 + lVar7 + 0x54) & 0xffffffffffffefff;
    CPed::SetCharCreatedBy(this,'\x01');
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar6 = iVar6 + 1;
    iVar1 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    CRadar::ClearBlipForEntity
              (BLIPTYPE_CHAR,
               (uint)CPools::ms_pPedPool->m_aFlags[iVar1 * 0x39409d09] | iVar1 * 0x409d0900);
    *(ulong *)(*pauVar8 + lVar7 + 0x54) = *(ulong *)(*pauVar8 + lVar7 + 0x54) & 0xffffffffffffdfff;
    if (bMakePedsWanderAway) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CTask * pTaskWander@[???]
                       Unresolved local var: CEventScriptCommand eventWander@[???] */
      pTask = CTaskComplexWander::GetWanderTaskByPedType(this);
      CEventScriptCommand::CEventScriptCommand(&CStack_88,3,(CTask *)pTask,false);
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      puVar5 = *pauVar8 + lVar7;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add((CEventGroup *)(*(long *)puVar5 + 200),&CStack_88.super_CEvent,false);
      pCVar4 = CPedType::GetPedTypeAcquaintances(*(int32 *)(puVar5 + 0x1e8));
                    /* Begin: inline CAcquaintance * operator=(CAcquaintance * this, CAcquaintance *
                       src)
                       Begin: inline void From(CAcquaintance * this, CAcquaintance * src) */
      *(uint32 *)(puVar5 + 0x104) = pCVar4->m_nAcquaintances[0];
      *(uint32 *)(puVar5 + 0x108) = pCVar4->m_nAcquaintances[1];
      *(uint32 *)(puVar5 + 0x10c) = pCVar4->m_nAcquaintances[2];
      *(uint32 *)(puVar5 + 0x110) = pCVar4->m_nAcquaintances[3];
      *(uint32 *)(puVar5 + 0x114) = pCVar4->m_nAcquaintances[4];
      CEventScriptCommand::~CEventScriptCommand(&CStack_88);
    }
  }
  iVar1 = -iVar9;
  if ((bKillAllBlips) && (((*pauVar8)[lVar7 + 0x55] >> 5 & 1) != 0)) {
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar2 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    CRadar::ClearBlipForEntity
              (BLIPTYPE_CHAR,
               (uint)CPools::ms_pPedPool->m_aFlags[iVar2 * 0x39409d09] | iVar2 * 0x409d0900);
    *(ulong *)(*pauVar8 + lVar7 + 0x54) = *(ulong *)(*pauVar8 + lVar7 + 0x54) & 0xffffffffffffdfff;
  }
  goto joined_r0x004d0b5c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0b20` | **COPY** | `(unique, 0x100002dc, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d0b50` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4d0b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4d0b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d0b5c` | **INT_EQUAL** | `(unique, 0x1000019b, 1)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4d0b5c` | **CBRANCH** | `` | `(ram, 0x4d0cf8, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d0b5c` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x56900, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d0b5c` | **MULTIEQUAL** | `(unique, 0x1000019c, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d0b5c` | **MULTIEQUAL** | `(unique, 0x100001a0, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d0b5c` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(unique, 0x100002e4, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4d0b5c` | **COPY** | `(unique, 0x100002e4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 11 | `0x4d0b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4d0b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d0b74` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000197, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4d0b74` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 15 | `0x4d0b74` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x6df00, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 16 | `0x4d0b78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x10000197, 4)` | Integer subtraction |
| 17 | `0x4d0b7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000197, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4d0b7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4d0b80` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d0b84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 21 | `0x4d0b84` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4d0b84` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d0b84` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4d0b88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002e8, 1)` | Signed integer less-than (<) |
| 25 | `0x4d0b88` | **CBRANCH** | `` | `(ram, 0x4d0b9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d0b88` | **CAST** | `(unique, 0x100002e8, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 27 | `0x4d0b8c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 28 | `0x4d0b8c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d0b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4d0b94` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(register, 0x40d0, 8), (const, 0x490, 8)` | Integer addition |
| 31 | `0x4d0b94` | **PTRADD** | `(unique, 0x10000204, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4d0b94` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d0b94` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4d0b94` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 35 | `0x4d0b98` | **CBRANCH** | `` | `(ram, 0x4d0bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4d0b9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x4d0ba0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 38 | `0x4d0ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 39 | `0x4d0bac` | **CBRANCH** | `` | `(ram, 0x4d0b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d0bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 41 | `0x4d0bb4` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(register, 0x40d0, 8), (const, 0x54, 8)` | Integer addition |
| 42 | `0x4d0bb4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d0bb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021c, 8), (unique, 0x100001b4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4d0bb4` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 45 | `0x4d0bb8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x4d0bb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x4d0bb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x4d0bb8` | **CBRANCH** | `` | `(ram, 0x4d0c98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4d0bb8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4d0bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 51 | `0x4d0bbc` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(register, 0x40d0, 8), (const, 0x4c, 8)` | Integer addition |
| 52 | `0x4d0bbc` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d0bbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022c, 8), (unique, 0x100001bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4d0bbc` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x4d0bc0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffefff, 8)` | Bitwise AND |
| 56 | `0x4d0bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x4048, 8)` | Store value to memory address |
| 57 | `0x4d0bcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4d0bcc` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(register, 0x40d0, 8), (const, 0x4c, 8)` | Integer addition |
| 59 | `0x4d0bcc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d0bcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023c, 8), (unique, 0x100001c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4d0bcc` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 62 | `0x4d0bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x4040, 8)` | Store value to memory address |
| 63 | `0x4d0bd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d0bd0` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(register, 0x40d0, 8), (const, 0x54, 8)` | Integer addition |
| 65 | `0x4d0bd0` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4d0bd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024c, 8), (unique, 0x100001cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4d0bd0` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x4d0bd4` | **CALL** | `` | `(ram, 0x322d90, 8), (unique, 0x7b000, 8), (const, 0x1, 1)` | Direct function call |
| 69 | `0x4d0bd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d0be8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 71 | `0x4d0be8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 72 | `0x4d0be8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d0be8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d0bf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000019c, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x4d0bf8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000311, 8), (unique, 0x10000319, 8)` | Integer subtraction |
| 76 | `0x4d0bf8` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0x7b000, 8)` | Type cast without changing bit representation |
| 77 | `0x4d0bf8` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 78 | `0x4d0bfc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 79 | `0x4d0c00` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000080, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 80 | `0x4d0c04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x4d0c04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4d0c04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x4d0c04` | **SUBPIECE** | `(unique, 0x10000080, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x4d0c08` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x10000090, 4)` | Bitwise OR |
| 85 | `0x4d0c08` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4d0c08` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000080, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 87 | `0x4d0c0c` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4)` | Direct function call |
| 88 | `0x4d0c0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4d0c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 90 | `0x4d0c10` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(register, 0x40d0, 8), (const, 0x54, 8)` | Integer addition |
| 91 | `0x4d0c10` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d0c10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025c, 8), (unique, 0x100001d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4d0c10` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 94 | `0x4d0c14` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 95 | `0x4d0c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x4040, 8)` | Store value to memory address |
| 96 | `0x4d0c18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4d0c18` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(register, 0x40d0, 8), (const, 0x54, 8)` | Integer addition |
| 98 | `0x4d0c18` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4d0c18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026c, 8), (unique, 0x100001dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4d0c18` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 101 | `0x4d0c1c` | **CBRANCH** | `` | `(ram, 0x4d0c8c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4d0c24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (unique, 0x7b000, 8)` | Direct function call |
| 103 | `0x4d0c24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d0c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d0c38` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 106 | `0x4d0c38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d0c38` | **CAST** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x4d0c3c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d0c3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000027c, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4d0c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 111 | `0x4d0c40` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 112 | `0x4d0c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d0c4c` | **INT_ADD** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 114 | `0x4d0c4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 115 | `0x4d0c50` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000349, 8), (c...` | Direct function call |
| 116 | `0x4d0c50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4d0c50` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d0c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 119 | `0x4d0c54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4d0c54` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 121 | `0x4d0c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327ab0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 122 | `0x4d0c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d0c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 124 | `0x4d0c5c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4d0c60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4d0c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 127 | `0x4d0c60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4d0c60` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x4d0c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x4d0c64` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4d0c64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4d0c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 133 | `0x4d0c68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4d0c68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x108, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4d0c68` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 136 | `0x4d0c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x4d0c6c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4d0c6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4d0c70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4d0c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 141 | `0x4d0c70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4d0c70` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 143 | `0x4d0c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x4d0c74` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4d0c74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4d0c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x4d0c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d0c78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x110, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4d0c78` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 150 | `0x4d0c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x4d0c7c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4d0c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4d0c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4d0c84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x114, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4d0c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 156 | `0x4d0c84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4d0c84` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 158 | `0x4d0c88` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x4d0c88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4d0c98` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40e0, 4)` | Two's complement negation (unary minus) |
| 161 | `0x4d0c98` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000019c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4d0c98` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001a0, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4d0c9c` | **CBRANCH** | `` | `(ram, 0x4d0cf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4d0ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x4d0ca0` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(register, 0x40d0, 8), (const, 0x55, 8)` | Integer addition |
| 166 | `0x4d0ca0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4d0ca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100001e4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4d0ca4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x4d0ca4` | **CBRANCH** | `` | `(ram, 0x4d0cf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4d0ca4` | **INT_RIGHT** | `(unique, 0x100000c6, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x4d0ca4` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x4d0cb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 173 | `0x4d0cb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 174 | `0x4d0cb8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4d0cb8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4d0cc4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000381, 8), (unique, 0x10000389, 8)` | Integer subtraction |
| 177 | `0x4d0cc4` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x7b000, 8)` | Type cast without changing bit representation |
| 178 | `0x4d0cc4` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 179 | `0x4d0cc8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 180 | `0x4d0ccc` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100000ac, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 181 | `0x4d0cd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x4d0cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4d0cd0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 184 | `0x4d0cd0` | **SUBPIECE** | `(unique, 0x100000ac, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x4d0cd4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100000bc, 4)` | Bitwise OR |
| 186 | `0x4d0cd4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x4d0cd4` | **INT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000ac, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 188 | `0x4d0cd8` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4)` | Direct function call |
| 189 | `0x4d0cd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4d0cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 191 | `0x4d0cdc` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(register, 0x40d0, 8), (const, 0x54, 8)` | Integer addition |
| 192 | `0x4d0cdc` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4d0cdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002bc, 8), (unique, 0x100001ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4d0cdc` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 195 | `0x4d0cec` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 196 | `0x4d0cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x4040, 8)` | Store value to memory address |
| 197 | `0x4d0cf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4d0cf0` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(register, 0x40d0, 8), (const, 0x54, 8)` | Integer addition |
| 199 | `0x4d0cf0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4d0cf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cc, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4d0cf0` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 202 | `0x4d0d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 203 | `0x4d0d18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 204 | `0x4d0d18` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001a0, 8)` | Direct copy/assignment of a value |
| 205 | `0x4d0d18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 206 | `0x4d0d18` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001a0, 8)` | Direct copy/assignment of a value |
| 207 | `0x4d0d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (register, 0x40d0, 8) | ? | — | 117 | 1304 | 1187 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 66 | 968 | 902 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 117 | 968 | 851 |
| pauVar8 | (register, 0x40d8, 8) | ? | — | 89 | 1313 | 1224 |
| puVar5 | (unique, 0x22800, 8) | ? | — | 75 | 1057 | 982 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 313 | 1331 | 1018 |
| puVar5 | (unique, 0x100000c8, 8) | ? | — | 79 | 1057 | 978 |
| puVar5 | (register, 0x4040, 8) | ? | — | 79 | 1057 | 978 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 217 | 997 | 780 |
| iVar6 | (unique, 0x1000019c, 4) | ? | — | 217 | 1315 | 1098 |
| iVar6 | (register, 0x4098, 4) | ? | — | 997 | 1274 | 277 |
| iVar6 | (register, 0x4098, 4) | ? | — | 994 | 1274 | 280 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 113 | 1004 | 891 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 67 | 1004 | 937 |
| iVar9 | (unique, 0x100001a8, 4) | ? | — | 56 | 1276 | 1220 |
| iVar9 | (unique, 0x100002e4, 4) | ? | — | 1276 | 1319 | 43 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 113 | 1276 | 1163 |
| bKillAllBlips | (register, 0x4000, 1) | ? | — | 353 | 353 | 0 |
| bMakePedsWanderAway | (register, 0x4008, 1) | ? | — | 259 | 259 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 1319 | 1265 |
| iVar1 | (unique, 0x56900, 4) | ? | — | 347 | 1272 | 925 |
| iVar1 | (unique, 0x10000080, 4) | ? | — | 223 | 1027 | 804 |
| iVar1 | (unique, 0x10000197, 4) | ? | — | 63 | 1272 | 1209 |
| this | (unique, 0x7b000, 8) | ? | — | 102 | 1340 | 1238 |
| pTask | (register, 0x4000, 8) | ? | — | 262 | 1330 | 1068 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 309 | 1267 | 958 |
| iVar2 | (unique, 0x100000ac, 4) | ? | — | 380 | 1050 | 670 |
| pCVar3 | (unique, 0x100002dc, 8) | ? | — | 1251 | 1318 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKillAllBlips | bool | 1 |
| bMakePedsWanderAway | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40d0, 8) | 0x4d0b84 | INT_ADD@0x4d0b94, INT_ADD@0x4d0bb4, INT_ADD@0x4d0bbc, INT_ADD@0x4d0bcc, INT_ADD@0x4d0bd... |
| puVar5 | (unique, 0x100000c8, 8) | 0x4d0b84 | PTRADD@0x4d0b80 |
| iVar6 | (unique, 0x1000019c, 4) | 0x4d0b5c | COPY@0x4d0d18, INT_ADD@0x4d0bf4, MULTIEQUAL@0x4d0c98, COPY@0x4d0d18 |
| iVar6 | (register, 0x4098, 4) | 0x4d0c98 | MULTIEQUAL@0x4d0b5c, MULTIEQUAL@0x4d0b5c, MULTIEQUAL@0x4d0b5c |
| iVar9 | (unique, 0x100001a8, 4) | 0x4d0b5c | INT_EQUAL@0x4d0b5c |
| iVar9 | (register, 0x40e0, 4) | 0x4d0b84 | MULTIEQUAL@0x4d0b5c, MULTIEQUAL@0x4d0b5c, MULTIEQUAL@0x4d0b5c, INT_2COMP@0x4d0c98, INT_... |
| iVar1 | (unique, 0x10000197, 4) | 0x4d0b5c | INT_SEXT@0x4d0b74, INT_SUB@0x4d0b78, INT_SEXT@0x4d0b7c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 109

## Decompiler AST

Nodes: 431 | Edges: 430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0b20 | — |
| block_1 | BlockNode | B1 | 0x4d0b5c | — |
| block_2 | BlockNode | B2 | 0x4d0cf8 | — |
| block_3 | BlockNode | B3 | 0x4d0b6c | — |
| block_4 | BlockNode | B4 | 0x4d0b84 | — |
| block_5 | BlockNode | B5 | 0x4d0b8c | — |
| block_6 | BlockNode | B6 | 0x4d0bb4 | — |
| block_7 | BlockNode | B7 | 0x4d0bbc | — |
| block_8 | BlockNode | B8 | 0x4d0c20 | — |
| block_9 | BlockNode | B9 | 0x4d0c98 | — |
| block_10 | BlockNode | B10 | 0x4d0ca0 | — |
| block_11 | BlockNode | B11 | 0x4d0ca8 | — |
| block_12 | BlockNode | B12 | 0x4d0b9c | — |
| block_13 | BlockNode | B13 | 0x4d0cf8 | — |
| stmt_0 | StmtNode | assignment | 0x4d0b20 | 0 |
| expr_1 | ExprNode | (unique, 0x100002dc, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d0b50 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4d0b58 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0b58 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d0b5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x100001a8, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d0b5c | 5 |
| expr_11 | ExprNode | None (ram, 0x4d0cf8, 1), (unique, 0x1000019b, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d0b5c | 6 |
| expr_13 | ExprNode | (unique, 0x10000197, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x4d0b5c | 7 |
| expr_15 | ExprNode | (unique, 0x1000019c, 4) (register, 0x4098, 4), (register, 0x4098, 4), (regist... | — | — |
| stmt_16 | StmtNode | assignment | 0x4d0b5c | 8 |
| expr_17 | ExprNode | (unique, 0x100001a0, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb... | — | — |
| stmt_18 | StmtNode | assignment | 0x4d0b5c | 9 |
| expr_19 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x100002e4, 4), (register, 0x40e0, 4), (regi... | — | — |
| stmt_20 | StmtNode | assignment | 0x4d0b5c | 10 |
| expr_21 | ExprNode | (unique, 0x100002e4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4d0b6c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d0b6c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d0b74 | 13 |
| expr_27 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000197, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d0b74 | 14 |
| expr_29 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d0b74 | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (unique, 0x6df00, 8), (const, 0xfffffffffffffb70, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d0b78 | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x10000197, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d0b7c | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000197, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d0b7c | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d0b80 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_40 | StmtNode | load | 0x4d0b84 | 20 |
| expr_41 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d0b84 | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d0b84 | 22 |
| expr_45 | ExprNode | (register, 0x40e0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d0b84 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d0b88 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002e8, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4d0b88 | 25 |
| expr_51 | ExprNode | None (ram, 0x4d0b9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d0b88 | 26 |
| expr_53 | ExprNode | (unique, 0x100002e8, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4d0b8c | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d0b8c | 28 |
| expr_57 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d0b94 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d0b94 | 30 |
| expr_61 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40d0, 8), (const, 0x490, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d0b94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000204, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x4d0b94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d0b94 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (co... | — | — |
| stmt_68 | StmtNode | assignment | 0x4d0b94 | 34 |
| expr_69 | ExprNode | (unique, 0x7b000, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4d0b98 | 35 |
| expr_71 | ExprNode | None (ram, 0x4d0bb4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d0b9c | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d0ba0 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d0ba4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4d0bac | 39 |
| expr_79 | ExprNode | None (ram, 0x4d0b84, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4d0bb4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d0bb4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40d0, 8), (const, 0x54, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d0bb4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000021c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d0bb4 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021c, 8), (unique, 0x100001b4, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0bb4 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0bb8 | 45 |
| expr_91 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0bb8 | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d0bb8 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4d0bb8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4d0c98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0bb8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4d0bbc | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d0bbc | 51 |
| expr_103 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40d0, 8), (const, 0x4c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d0bbc | 52 |
| expr_105 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d0bbc | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022c, 8), (unique, 0x100001bc, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4d0bbc | 54 |
| expr_109 | ExprNode | (unique, 0x100002f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d0bc0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffefff, 8) | — | — |
| stmt_112 | StmtNode | store | 0x4d0bcc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d0bcc | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x100001a0, 8), (const, 0xc0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d0bcc | 58 |
| expr_117 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40d0, 8), (const, 0x4c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0bcc | 59 |
| expr_119 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d0bcc | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023c, 8), (unique, 0x100001c4, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x4d0bcc | 61 |
| expr_123 | ExprNode | (unique, 0x10000301, 8) (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4d0bd0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0bd0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d0bd0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001cc, 8) (register, 0x40d0, 8), (const, 0x54, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d0bd0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000024c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d0bd0 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024c, 8), (unique, 0x100001cc, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x4d0bd0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000309, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4d0bd4 | 68 |
| expr_137 | ExprNode | None (ram, 0x322d90, 8), (unique, 0x7b000, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d0bd4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4d0be8 | 70 |
| expr_141 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4d0be8 | 71 |
| expr_143 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d0be8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ff, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d0be8 | 73 |
| expr_147 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d0bf4 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000019c, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d0bf8 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (unique, 0x10000311, 8), (unique, 0x10000319, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d0bf8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000311, 8) (unique, 0x7b000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d0bf8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000319, 8) (unique, 0x48400, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d0bfc | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d0c00 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (unique, 0x10000080, 4), (const, 0x39409d09, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d0c04 | 80 |
| expr_161 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d0c04 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4d0c04 | 82 |
| expr_165 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d0c04 | 83 |
| expr_167 | ExprNode | (unique, 0x10000080, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0c08 | 84 |
| expr_169 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x10000090, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d0c08 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d0c08 | 86 |
| expr_173 | ExprNode | (unique, 0x10000090, 4) (unique, 0x10000080, 4), (const, 0x409d0900, 4) | — | — |
| stmt_174 | StmtNode | call | 0x4d0c0c | 87 |
| expr_175 | ExprNode | None (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d0c0c | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf8, 4) | — | — |
| stmt_178 | StmtNode | load | 0x4d0c10 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d0c10 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40d0, 8), (const, 0x54, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0c10 | 91 |
| expr_183 | ExprNode | (unique, 0x1000025c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d0c10 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025c, 8), (unique, 0x100001d4, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x4d0c10 | 93 |
| expr_187 | ExprNode | (unique, 0x10000321, 8) (unique, 0xcb00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d0c14 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4d0c18 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d0c18 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xfe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d0c18 | 97 |
| expr_195 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40d0, 8), (const, 0x54, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d0c18 | 98 |
| expr_197 | ExprNode | (unique, 0x1000026c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d0c18 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026c, 8), (unique, 0x100001dc, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x4d0c18 | 100 |
| expr_201 | ExprNode | (unique, 0x10000329, 8) (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4d0c1c | 101 |
| expr_203 | ExprNode | None (ram, 0x4d0c8c, 1), (register, 0x4008, 1) | — | — |
| stmt_204 | StmtNode | call | 0x4d0c24 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (unique, 0x7b000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d0c24 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x106, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d0c2c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_210 | StmtNode | call | 0x4d0c38 | 105 |
| expr_211 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_212 | StmtNode | assignment | 0x4d0c38 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x115, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d0c38 | 107 |
| expr_215 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d0c3c | 108 |
| expr_217 | ExprNode | (unique, 0x1000027c, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d0c3c | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000027c, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_220 | StmtNode | load | 0x4d0c40 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d0c40 | 111 |
| expr_223 | ExprNode | (unique, 0x10000339, 8) (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d0c44 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d0c4c | 113 |
| expr_227 | ExprNode | (unique, 0x10000341, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d0c4c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000341, 8) | — | — |
| stmt_230 | StmtNode | call | 0x4d0c50 | 115 |
| expr_231 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000349, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x4d0c50 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x130, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d0c50 | 117 |
| expr_235 | ExprNode | (unique, 0x10000349, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x4d0c54 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d0c54 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1e8, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d0c54 | 120 |
| expr_241 | ExprNode | (unique, 0x10000351, 8) (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4d0c58 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x327ab0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d0c58 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x135, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4d0c5c | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d0c5c | 124 |
| expr_249 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d0c60 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | store | 0x4d0c60 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d0c60 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d0c60 | 128 |
| expr_257 | ExprNode | (unique, 0x10000359, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4d0c64 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d0c64 | 130 |
| expr_261 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d0c64 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | store | 0x4d0c68 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d0c68 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d0c68 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x108, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d0c68 | 135 |
| expr_271 | ExprNode | (unique, 0x10000361, 8) (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4d0c6c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d0c6c | 137 |
| expr_275 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d0c6c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d0c70 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x10c, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | store | 0x4d0c70 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d0c70 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x144, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d0c70 | 142 |
| expr_285 | ExprNode | (unique, 0x10000369, 8) (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4d0c74 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d0c74 | 144 |
| expr_289 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d0c74 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | store | 0x4d0c78 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d0c78 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x149, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d0c78 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x110, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d0c78 | 149 |
| expr_299 | ExprNode | (unique, 0x10000371, 8) (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4d0c7c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d0c7c | 151 |
| expr_303 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d0c7c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d0c80 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d0c84 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x114, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x4d0c84 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d0c84 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x155, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d0c84 | 157 |
| expr_315 | ExprNode | (unique, 0x10000379, 8) (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | call | 0x4d0c88 | 158 |
| expr_317 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d0c88 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x157, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d0c98 | 160 |
| expr_321 | ExprNode | (unique, 0x56900, 4) (register, 0x40e0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d0c98 | 161 |
| expr_323 | ExprNode | (register, 0x4098, 4) (unique, 0x1000019c, 4), (unique, 0x22f00, 4), (unique,... | — | — |
| stmt_324 | StmtNode | assignment | 0x4d0c98 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x100001a0, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb... | — | — |
| stmt_326 | StmtNode | branch | 0x4d0c9c | 163 |
| expr_327 | ExprNode | None (ram, 0x4d0cf4, 1), (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | load | 0x4d0ca0 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d0ca0 | 165 |
| expr_331 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40d0, 8), (const, 0x55, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d0ca0 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ac, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d0ca0 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8), (unique, 0x100001e4, 8), (const,... | — | — |
| stmt_336 | StmtNode | assignment | 0x4d0ca4 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x4d0ca4 | 169 |
| expr_339 | ExprNode | None (ram, 0x4d0cf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d0ca4 | 170 |
| expr_341 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d0ca4 | 171 |
| expr_343 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000c6, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | load | 0x4d0cb8 | 172 |
| expr_345 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4d0cb8 | 173 |
| expr_347 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d0cb8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000187, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d0cb8 | 175 |
| expr_351 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d0cc4 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (unique, 0x10000381, 8), (unique, 0x10000389, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d0cc4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000381, 8) (unique, 0x7b000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d0cc4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000389, 8) (unique, 0x48400, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d0cc8 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d0ccc | 180 |
| expr_361 | ExprNode | (register, 0x4048, 4) (unique, 0x100000ac, 4), (const, 0x39409d09, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d0cd0 | 181 |
| expr_363 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d0cd0 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | load | 0x4d0cd0 | 183 |
| expr_367 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d0cd0 | 184 |
| expr_369 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d0cd4 | 185 |
| expr_371 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d0cd4 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d0cd4 | 187 |
| expr_375 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x100000ac, 4), (const, 0x409d0900, 4) | — | — |
| stmt_376 | StmtNode | call | 0x4d0cd8 | 188 |
| expr_377 | ExprNode | None (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d0cd8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x195, 4) | — | — |
| stmt_380 | StmtNode | load | 0x4d0cdc | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d0cdc | 191 |
| expr_383 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40d0, 8), (const, 0x54, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d0cdc | 192 |
| expr_385 | ExprNode | (unique, 0x100002bc, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d0cdc | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002bc, 8), (unique, 0x100001ec, 8), (const,... | — | — |
| stmt_388 | StmtNode | assignment | 0x4d0cdc | 194 |
| expr_389 | ExprNode | (unique, 0x10000391, 8) (unique, 0xcb00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d0cec | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_392 | StmtNode | store | 0x4d0cf0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d0cf0 | 197 |
| expr_395 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x19e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d0cf0 | 198 |
| expr_397 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40d0, 8), (const, 0x54, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d0cf0 | 199 |
| expr_399 | ExprNode | (unique, 0x100002cc, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d0cf0 | 200 |
| expr_401 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002cc, 8), (unique, 0x100001f4, 8), (const,... | — | — |
| stmt_402 | StmtNode | assignment | 0x4d0cf0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000399, 8) (unique, 0xcb00, 8) | — | — |
| stmt_404 | StmtNode | return | 0x4d0d18 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d0d18 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (unique, 0x1000019c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d0d18 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d0d18 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (unique, 0x1000019c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d0d18 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_414 | StmtNode | return | 0x4d0d18 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0b20 | (unique, 0x100002dc, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100002dc, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x4d0b50 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4d0b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4d0b58 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d0b5c | (unique, 0x1000019b, 1) = int_equal((unique, 0x100001a8, 4), (const, 0x0, 4)) | (unique, 0x1000019b, 1) | (unique, 0x100001a8, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4d0b5c | if ((unique, 0x1000019b, 1)) goto (ram, 0x4d0cf8, 1) |  | (ram, 0x4d0cf8, 1), (unique, 0x1000019b, 1) | inferred |
| 6 | 0x4d0b5c | (unique, 0x10000197, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x56900, 4), (unique, 0x56900, 4)) | (unique, 0x10000197, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x56900, 4), (... | inferred |
| 7 | 0x4d0b5c | (unique, 0x1000019c, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (unique, 0x1000019c, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 8 | 0x4d0b5c | (unique, 0x100001a0, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x100001a0, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 9 | 0x4d0b5c | (unique, 0x100001a8, 4) = phi((unique, 0x100002e4, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (unique, 0x100001a8, 4) | (unique, 0x100002e4, 4), (register, 0x40e0, 4), (register, 0x40e0, ... | inferred |
| 10 | 0x4d0b5c | (unique, 0x100002e4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002e4, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x4d0b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4d0b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4d0b74 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000197, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000197, 4) | inferred |
| 14 | 0x4d0b74 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 15 | 0x4d0b74 | (register, 0x40d0, 8) = (unique, 0x6df00, 8) + (const, 0xfffffffffffffb70, 8) | (register, 0x40d0, 8) | (unique, 0x6df00, 8), (const, 0xfffffffffffffb70, 8) | exact |
| 16 | 0x4d0b78 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x10000197, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x10000197, 4) | exact |
| 17 | 0x4d0b7c | (unique, 0xb700, 8) = int_sext((unique, 0x10000197, 4)) | (unique, 0xb700, 8) | (unique, 0x10000197, 4) | inferred |
| 18 | 0x4d0b7c | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4d0b80 | (register, 0x4040, 8) = ptradd((unique, 0x100000c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100000c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 20 | 0x4d0b84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 21 | 0x4d0b84 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 22 | 0x4d0b84 | (register, 0x40e0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x4d0b84 | (unique, 0x100000c8, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (unique, 0x100000c8, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x4d0b88 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002e8, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002e8, 1) | inferred |
| 25 | 0x4d0b88 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0b9c, 1) |  | (ram, 0x4d0b9c, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x4d0b88 | (unique, 0x100002e8, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100002e8, 1) | (unique, 0x4ab00, 1) | inferred |
| 27 | 0x4d0b8c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 28 | 0x4d0b8c | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4d0b94 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d0b94 | (unique, 0x100001fc, 8) = (register, 0x40d0, 8) + (const, 0x490, 8) | (unique, 0x100001fc, 8) | (register, 0x40d0, 8), (const, 0x490, 8) | exact |
| 31 | 0x4d0b94 | (unique, 0x10000204, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000204, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 32 | 0x4d0b94 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4d0b94 | (unique, 0x100002e9, 8) = ptradd((unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const, 0x1, 8)) | (unique, 0x100002e9, 8) | (unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4d0b94 | (unique, 0x7b000, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x7b000, 8) | (unique, 0x100002e9, 8) | inferred |
| 35 | 0x4d0b98 | if ((register, 0x108, 1)) goto (ram, 0x4d0bb4, 1) |  | (ram, 0x4d0bb4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4d0b9c | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 37 | 0x4d0ba0 | (register, 0x40d0, 8) = (register, 0x40d0, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffff638, 8) | exact |
| 38 | 0x4d0ba4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x4d0bac | if ((register, 0x108, 1)) goto (ram, 0x4d0b84, 1) |  | (ram, 0x4d0b84, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4d0bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 41 | 0x4d0bb4 | (unique, 0x100001b4, 8) = (register, 0x40d0, 8) + (const, 0x54, 8) | (unique, 0x100001b4, 8) | (register, 0x40d0, 8), (const, 0x54, 8) | exact |
| 42 | 0x4d0bb4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d0bb4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000021c, 8), (unique, 0x100001b4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021c, 8), (unique, 0x100001b4, 8), (const, 0x1, 8) | inferred |
| 44 | 0x4d0bb4 | (unique, 0x100002f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f1, 8) | (unique, 0xcb00, 8) | inferred |
| 45 | 0x4d0bb8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 46 | 0x4d0bb8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 47 | 0x4d0bb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4d0bb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0c98, 1) |  | (ram, 0x4d0c98, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x4d0bb8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4d0bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 51 | 0x4d0bbc | (unique, 0x100001bc, 8) = (register, 0x40d0, 8) + (const, 0x4c, 8) | (unique, 0x100001bc, 8) | (register, 0x40d0, 8), (const, 0x4c, 8) | exact |
| 52 | 0x4d0bbc | (unique, 0x1000022c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d0bbc | (unique, 0xcb00, 8) = ptradd((unique, 0x1000022c, 8), (unique, 0x100001bc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022c, 8), (unique, 0x100001bc, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4d0bbc | (unique, 0x100002f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f9, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x4d0bc0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffefff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffefff, 8) | inferred |
| 56 | 0x4d0bcc | *((unique, 0x10000301, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x4048, 8) | exact |
| 57 | 0x4d0bcc | (ram, 0xcc3bb8, 8) = indirect((unique, 0x100001a0, 8), (const, 0xc0, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001a0, 8), (const, 0xc0, 4) | inferred |
| 58 | 0x4d0bcc | (unique, 0x100001c4, 8) = (register, 0x40d0, 8) + (const, 0x4c, 8) | (unique, 0x100001c4, 8) | (register, 0x40d0, 8), (const, 0x4c, 8) | exact |
| 59 | 0x4d0bcc | (unique, 0x1000023c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4d0bcc | (unique, 0xcb00, 8) = ptradd((unique, 0x1000023c, 8), (unique, 0x100001c4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023c, 8), (unique, 0x100001c4, 8), (const, 0x1, 8) | inferred |
| 61 | 0x4d0bcc | (unique, 0x10000301, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000301, 8) | (unique, 0xcb00, 8) | inferred |
| 62 | 0x4d0bd0 | *((unique, 0x10000309, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x4040, 8) | exact |
| 63 | 0x4d0bd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | inferred |
| 64 | 0x4d0bd0 | (unique, 0x100001cc, 8) = (register, 0x40d0, 8) + (const, 0x54, 8) | (unique, 0x100001cc, 8) | (register, 0x40d0, 8), (const, 0x54, 8) | exact |
| 65 | 0x4d0bd0 | (unique, 0x1000024c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4d0bd0 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000024c, 8), (unique, 0x100001cc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024c, 8), (unique, 0x100001cc, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4d0bd0 | (unique, 0x10000309, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000309, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x4d0bd4 | (ram, 0x322d90, 8)((unique, 0x7b000, 8), (const, 0x1, 1)) |  | (ram, 0x322d90, 8), (unique, 0x7b000, 8), (const, 0x1, 1) | inferred |
| 69 | 0x4d0bd4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | inferred |
| 70 | 0x4d0be8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 71 | 0x4d0be8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 72 | 0x4d0be8 | (unique, 0x100000ff, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4d0be8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4d0bf4 | (unique, 0x22f00, 4) = (unique, 0x1000019c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000019c, 4), (const, 0x1, 4) | exact |
| 75 | 0x4d0bf8 | (register, 0x4048, 8) = (unique, 0x10000311, 8) - (unique, 0x10000319, 8) | (register, 0x4048, 8) | (unique, 0x10000311, 8), (unique, 0x10000319, 8) | exact |
| 76 | 0x4d0bf8 | (unique, 0x10000311, 8) = cast((unique, 0x7b000, 8)) | (unique, 0x10000311, 8) | (unique, 0x7b000, 8) | inferred |
| 77 | 0x4d0bf8 | (unique, 0x10000319, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000319, 8) | (unique, 0x48400, 8) | inferred |
| 78 | 0x4d0bfc | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 79 | 0x4d0c00 | (register, 0x4048, 4) = int_mult((unique, 0x10000080, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x10000080, 4), (const, 0x39409d09, 4) | inferred |
| 80 | 0x4d0c04 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 81 | 0x4d0c04 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 82 | 0x4d0c04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x4d0c04 | (unique, 0x10000080, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000080, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 84 | 0x4d0c08 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x10000090, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x10000090, 4) | inferred |
| 85 | 0x4d0c08 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 86 | 0x4d0c08 | (unique, 0x10000090, 4) = int_mult((unique, 0x10000080, 4), (const, 0x409d0900, 4)) | (unique, 0x10000090, 4) | (unique, 0x10000080, 4), (const, 0x409d0900, 4) | inferred |
| 87 | 0x4d0c0c | (ram, 0x326990, 8)((const, 0x2, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | inferred |
| 88 | 0x4d0c0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf8, 4) | inferred |
| 89 | 0x4d0c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 90 | 0x4d0c10 | (unique, 0x100001d4, 8) = (register, 0x40d0, 8) + (const, 0x54, 8) | (unique, 0x100001d4, 8) | (register, 0x40d0, 8), (const, 0x54, 8) | exact |
| 91 | 0x4d0c10 | (unique, 0x1000025c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4d0c10 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000025c, 8), (unique, 0x100001d4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025c, 8), (unique, 0x100001d4, 8), (const, 0x1, 8) | inferred |
| 93 | 0x4d0c10 | (unique, 0x10000321, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000321, 8) | (unique, 0xcb00, 8) | inferred |
| 94 | 0x4d0c14 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 95 | 0x4d0c18 | *((unique, 0x10000329, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x4040, 8) | exact |
| 96 | 0x4d0c18 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfe, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfe, 4) | inferred |
| 97 | 0x4d0c18 | (unique, 0x100001dc, 8) = (register, 0x40d0, 8) + (const, 0x54, 8) | (unique, 0x100001dc, 8) | (register, 0x40d0, 8), (const, 0x54, 8) | exact |
| 98 | 0x4d0c18 | (unique, 0x1000026c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4d0c18 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000026c, 8), (unique, 0x100001dc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026c, 8), (unique, 0x100001dc, 8), (const, 0x1, 8) | inferred |
| 100 | 0x4d0c18 | (unique, 0x10000329, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000329, 8) | (unique, 0xcb00, 8) | inferred |
| 101 | 0x4d0c1c | if ((register, 0x4008, 1)) goto (ram, 0x4d0c8c, 1) |  | (ram, 0x4d0c8c, 1), (register, 0x4008, 1) | inferred |
| 102 | 0x4d0c24 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((unique, 0x7b000, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (unique, 0x7b000, 8) | inferred |
| 103 | 0x4d0c24 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x106, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x106, 4) | inferred |
| 104 | 0x4d0c2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 105 | 0x4d0c38 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10000331, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 106 | 0x4d0c38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x115, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x115, 4) | inferred |
| 107 | 0x4d0c38 | (unique, 0x10000331, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x4d0c3c | (unique, 0x1000027c, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4d0c3c | (unique, 0x24100, 8) = ptradd((unique, 0x1000027c, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000027c, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 110 | 0x4d0c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 111 | 0x4d0c40 | (unique, 0x10000339, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000339, 8) | (unique, 0x24100, 8) | inferred |
| 112 | 0x4d0c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 113 | 0x4d0c4c | (unique, 0x10000341, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x10000341, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 114 | 0x4d0c4c | (unique, 0x23700, 8) = cast((unique, 0x10000341, 8)) | (unique, 0x23700, 8) | (unique, 0x10000341, 8) | inferred |
| 115 | 0x4d0c50 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000349, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000349, 8), ... | inferred |
| 116 | 0x4d0c50 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x130, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x130, 4) | inferred |
| 117 | 0x4d0c50 | (unique, 0x10000349, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000349, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 118 | 0x4d0c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 119 | 0x4d0c54 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1e8, 8), (const, 0x1, 8) | inferred |
| 120 | 0x4d0c54 | (unique, 0x10000351, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000351, 8) | (unique, 0xc000, 8) | inferred |
| 121 | 0x4d0c58 | (register, 0x4000, 8) = (ram, 0x327ab0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x327ab0, 8), (unique, 0x48f00, 4) | inferred |
| 122 | 0x4d0c58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x135, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x135, 4) | inferred |
| 123 | 0x4d0c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 124 | 0x4d0c5c | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4d0c60 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4d0c60 | *((unique, 0x10000359, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x48f00, 4) | exact |
| 127 | 0x4d0c60 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13a, 4) | inferred |
| 128 | 0x4d0c60 | (unique, 0x10000359, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000359, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x4d0c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x4d0c64 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4d0c64 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x4d0c68 | *((unique, 0x10000361, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x48f00, 4) | exact |
| 133 | 0x4d0c68 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13f, 4) | inferred |
| 134 | 0x4d0c68 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x108, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x108, 8), (const, 0x1, 8) | inferred |
| 135 | 0x4d0c68 | (unique, 0x10000361, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000361, 8) | (unique, 0xc000, 8) | inferred |
| 136 | 0x4d0c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x4d0c6c | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4d0c6c | (unique, 0xc000, 8) = ptradd((unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4d0c70 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x10c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10c, 8), (const, 0x1, 8) | inferred |
| 140 | 0x4d0c70 | *((unique, 0x10000369, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x48f00, 4) | exact |
| 141 | 0x4d0c70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x144, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x144, 4) | inferred |
| 142 | 0x4d0c70 | (unique, 0x10000369, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000369, 8) | (unique, 0xc000, 8) | inferred |
| 143 | 0x4d0c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x4d0c74 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4d0c74 | (unique, 0xc000, 8) = ptradd((unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 146 | 0x4d0c78 | *((unique, 0x10000371, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x4d0c78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x149, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x149, 4) | inferred |
| 148 | 0x4d0c78 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x110, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x110, 8), (const, 0x1, 8) | inferred |
| 149 | 0x4d0c78 | (unique, 0x10000371, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000371, 8) | (unique, 0xc000, 8) | inferred |
| 150 | 0x4d0c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x4d0c7c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4d0c7c | (unique, 0xc000, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4d0c80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 154 | 0x4d0c84 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x114, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x114, 8), (const, 0x1, 8) | inferred |
| 155 | 0x4d0c84 | *((unique, 0x10000379, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x48f00, 4) | exact |
| 156 | 0x4d0c84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x155, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x155, 4) | inferred |
| 157 | 0x4d0c84 | (unique, 0x10000379, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000379, 8) | (unique, 0xc000, 8) | inferred |
| 158 | 0x4d0c88 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x4d0c88 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x157, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x157, 4) | inferred |
| 160 | 0x4d0c98 | (unique, 0x56900, 4) = int_2comp((register, 0x40e0, 4)) | (unique, 0x56900, 4) | (register, 0x40e0, 4) | inferred |
| 161 | 0x4d0c98 | (register, 0x4098, 4) = phi((unique, 0x1000019c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (unique, 0x1000019c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 162 | 0x4d0c98 | (ram, 0xcc3bb8, 8) = phi((unique, 0x100001a0, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001a0, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 163 | 0x4d0c9c | if ((register, 0x4000, 1)) goto (ram, 0x4d0cf4, 1) |  | (ram, 0x4d0cf4, 1), (register, 0x4000, 1) | inferred |
| 164 | 0x4d0ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x4d0ca0 | (unique, 0x100001e4, 8) = (register, 0x40d0, 8) + (const, 0x55, 8) | (unique, 0x100001e4, 8) | (register, 0x40d0, 8), (const, 0x55, 8) | exact |
| 166 | 0x4d0ca0 | (unique, 0x100002ac, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4d0ca0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002ac, 8), (unique, 0x100001e4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8), (unique, 0x100001e4, 8), (const, 0x1, 8) | inferred |
| 168 | 0x4d0ca4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 1) | inferred |
| 169 | 0x4d0ca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0cf4, 1) |  | (ram, 0x4d0cf4, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x4d0ca4 | (unique, 0x100000c6, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000c6, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 171 | 0x4d0ca4 | (unique, 0x100000c7, 1) = int_and((unique, 0x100000c6, 1), (const, 0x1, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c6, 1), (const, 0x1, 1) | inferred |
| 172 | 0x4d0cb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 173 | 0x4d0cb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 174 | 0x4d0cb8 | (unique, 0x10000187, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4d0cb8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x4d0cc4 | (register, 0x4048, 8) = (unique, 0x10000381, 8) - (unique, 0x10000389, 8) | (register, 0x4048, 8) | (unique, 0x10000381, 8), (unique, 0x10000389, 8) | exact |
| 177 | 0x4d0cc4 | (unique, 0x10000381, 8) = cast((unique, 0x7b000, 8)) | (unique, 0x10000381, 8) | (unique, 0x7b000, 8) | inferred |
| 178 | 0x4d0cc4 | (unique, 0x10000389, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000389, 8) | (unique, 0x48400, 8) | inferred |
| 179 | 0x4d0cc8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 180 | 0x4d0ccc | (register, 0x4048, 4) = int_mult((unique, 0x100000ac, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x100000ac, 4), (const, 0x39409d09, 4) | inferred |
| 181 | 0x4d0cd0 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 182 | 0x4d0cd0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 183 | 0x4d0cd0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 184 | 0x4d0cd0 | (unique, 0x100000ac, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100000ac, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 185 | 0x4d0cd4 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x100000bc, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x100000bc, 4) | inferred |
| 186 | 0x4d0cd4 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 187 | 0x4d0cd4 | (unique, 0x100000bc, 4) = int_mult((unique, 0x100000ac, 4), (const, 0x409d0900, 4)) | (unique, 0x100000bc, 4) | (unique, 0x100000ac, 4), (const, 0x409d0900, 4) | inferred |
| 188 | 0x4d0cd8 | (ram, 0x326990, 8)((const, 0x2, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | inferred |
| 189 | 0x4d0cd8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x195, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x195, 4) | inferred |
| 190 | 0x4d0cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 191 | 0x4d0cdc | (unique, 0x100001ec, 8) = (register, 0x40d0, 8) + (const, 0x54, 8) | (unique, 0x100001ec, 8) | (register, 0x40d0, 8), (const, 0x54, 8) | exact |
| 192 | 0x4d0cdc | (unique, 0x100002bc, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4d0cdc | (unique, 0xcb00, 8) = ptradd((unique, 0x100002bc, 8), (unique, 0x100001ec, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002bc, 8), (unique, 0x100001ec, 8), (const, 0x1, 8) | inferred |
| 194 | 0x4d0cdc | (unique, 0x10000391, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000391, 8) | (unique, 0xcb00, 8) | inferred |
| 195 | 0x4d0cec | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 196 | 0x4d0cf0 | *((unique, 0x10000399, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x4040, 8) | exact |
| 197 | 0x4d0cf0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19e, 4) | inferred |
| 198 | 0x4d0cf0 | (unique, 0x100001f4, 8) = (register, 0x40d0, 8) + (const, 0x54, 8) | (unique, 0x100001f4, 8) | (register, 0x40d0, 8), (const, 0x54, 8) | exact |
| 199 | 0x4d0cf0 | (unique, 0x100002cc, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4d0cf0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002cc, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002cc, 8), (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 201 | 0x4d0cf0 | (unique, 0x10000399, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000399, 8) | (unique, 0xcb00, 8) | inferred |
| 202 | 0x4d0d18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 203 | 0x4d0d18 | (register, 0x4000, 4) = copy((unique, 0x1000019c, 4)) | (register, 0x4000, 4) | (unique, 0x1000019c, 4) | inferred |
| 204 | 0x4d0d18 | (ram, 0xcc3bb8, 8) = copy((unique, 0x100001a0, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001a0, 8) | inferred |
| 205 | 0x4d0d18 | (register, 0x4000, 4) = copy((unique, 0x1000019c, 4)) | (register, 0x4000, 4) | (unique, 0x1000019c, 4) | inferred |
| 206 | 0x4d0d18 | (ram, 0xcc3bb8, 8) = copy((unique, 0x100001a0, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001a0, 8) | inferred |
| 207 | 0x4d0d18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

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

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0b20\n0x4d0b5c"]
    BB1["Block 1\n0x4d0b5c\n0x4d0b5c"]
    BB2["Block 2\n0x4d0cf8\n0x4d0d18"]
    BB3["Block 3\n0x4d0b6c\n0x4d0b80"]
    BB4["Block 4\n0x4d0b84\n0x4d0b88"]
    BB5["Block 5\n0x4d0b8c\n0x4d0b98"]
    BB6["Block 6\n0x4d0bb4\n0x4d0bb8"]
    BB7["Block 7\n0x4d0bbc\n0x4d0c1c"]
    BB8["Block 8\n0x4d0c20\n0x4d0c88"]
    BB9["Block 9\n0x4d0c98\n0x4d0c9c"]
    BB10["Block 10\n0x4d0ca0\n0x4d0ca4"]
    BB11["Block 11\n0x4d0ca8\n0x4d0cf0"]
    BB12["Block 12\n0x4d0b9c\n0x4d0bac"]
    BB13["Block 13\n0x4d0cf8\n0x4d0d18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB1
    BB12 -->|"branch false"| BB4
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0b20 | 0x4d0b5c | 0 | 1 |
| 1 | 0x4d0b5c | 0x4d0b5c | 4 | 2 |
| 2 | 0x4d0cf8 | 0x4d0d18 | 1 | 0 |
| 3 | 0x4d0b6c | 0x4d0b80 | 1 | 1 |
| 4 | 0x4d0b84 | 0x4d0b88 | 2 | 2 |
| 5 | 0x4d0b8c | 0x4d0b98 | 1 | 2 |
| 6 | 0x4d0bb4 | 0x4d0bb8 | 1 | 2 |
| 7 | 0x4d0bbc | 0x4d0c1c | 1 | 2 |
| 8 | 0x4d0c20 | 0x4d0c88 | 1 | 1 |
| 9 | 0x4d0c98 | 0x4d0c9c | 3 | 2 |
| 10 | 0x4d0ca0 | 0x4d0ca4 | 1 | 2 |
| 11 | 0x4d0ca8 | 0x4d0cf0 | 1 | 1 |
| 12 | 0x4d0b9c | 0x4d0bac | 2 | 2 |
| 13 | 0x4d0cf8 | 0x4d0d18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0b20\n0x4d0b5f"]
    BB1["Block 1\n0x4d0b60\n0x4d0b6b"]
    BB2["Block 2\n0x4d0b6c\n0x4d0b83"]
    BB3["Block 3\n0x4d0b84\n0x4d0b8b"]
    BB4["Block 4\n0x4d0b8c\n0x4d0b9b"]
    BB5["Block 5\n0x4d0b9c\n0x4d0baf"]
    BB6["Block 6\n0x4d0bb0\n0x4d0bb3"]
    BB7["Block 7\n0x4d0bb4\n0x4d0bbb"]
    BB8["Block 8\n0x4d0bbc\n0x4d0c1f"]
    BB9["Block 9\n0x4d0c20\n0x4d0c8b"]
    BB10["Block 10\n0x4d0c8c\n0x4d0c97"]
    BB11["Block 11\n0x4d0c98\n0x4d0c9f"]
    BB12["Block 12\n0x4d0ca0\n0x4d0ca7"]
    BB13["Block 13\n0x4d0ca8\n0x4d0cf3"]
    BB14["Block 14\n0x4d0cf4\n0x4d0cf7"]
    BB15["Block 15\n0x4d0cf8\n0x4d0d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d0b20 | 0x4d0b5f | 16 |
| 1 | 0x4d0b60 | 0x4d0b6b | 3 |
| 2 | 0x4d0b6c | 0x4d0b83 | 6 |
| 3 | 0x4d0b84 | 0x4d0b8b | 2 |
| 4 | 0x4d0b8c | 0x4d0b9b | 4 |
| 5 | 0x4d0b9c | 0x4d0baf | 5 |
| 6 | 0x4d0bb0 | 0x4d0bb3 | 1 |
| 7 | 0x4d0bb4 | 0x4d0bbb | 2 |
| 8 | 0x4d0bbc | 0x4d0c1f | 25 |
| 9 | 0x4d0c20 | 0x4d0c8b | 27 |
| 10 | 0x4d0c8c | 0x4d0c97 | 3 |
| 11 | 0x4d0c98 | 0x4d0c9f | 2 |
| 12 | 0x4d0ca0 | 0x4d0ca7 | 2 |
| 13 | 0x4d0ca8 | 0x4d0cf3 | 19 |
| 14 | 0x4d0cf4 | 0x4d0cf7 | 1 |
| 15 | 0x4d0cf8 | 0x4d0d1b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 1 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKillAllBlips | bool |
| parameter | bMakePedsWanderAway | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000301, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x327ab0, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReleasePedsInAttackWave["ReleasePedsInAttackWave"]
    Update_caller["Update"]
    Update_caller --> ReleasePedsInAttackWave
    EndGangWar_caller["EndGangWar"]
    EndGangWar_caller --> ReleasePedsInAttackWave
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> ReleasePedsInAttackWave
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    ReleasePedsInAttackWave -->|"call"| SetCharCreatedBy_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    ReleasePedsInAttackWave -->|"call"| ClearBlipForEntity_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    ReleasePedsInAttackWave -->|"call"| GetWanderTaskByPedType_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    ReleasePedsInAttackWave -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    ReleasePedsInAttackWave -->|"call"| Add_callee
    GetPedTypeAcquaintances_callee["GetPedTypeAcquaintances"]
    ReleasePedsInAttackWave -->|"call"| GetPedTypeAcquaintances_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    ReleasePedsInAttackWave -->|"call"| _CEventScriptCommand_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    ReleasePedsInAttackWave -->|"call"| ClearBlipForEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x4d0bd4` | No | Yes | SetCharCreatedBy |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4d0c0c` | No | Yes | ClearBlipForEntity |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x4d0c24` | No | Yes | GetWanderTaskByPedType |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4d0c38` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4d0c50` | No | Yes | Add |
| `GetPedTypeAcquaintances` | `CPedType` | `0x327ab0` | `0x4d0c58` | No | Yes | GetPedTypeAcquaintances |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4d0c88` | No | Yes | ~CEventScriptCommand |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4d0cd8` | No | Yes | ClearBlipForEntity |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e20` | — | — | INDIRECTION | No | Yes |
| `0x8b5820` | — | — | DATA | No | Yes |
| `0x4d09d0` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d14f8` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1854` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d19c0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1e4c` | CGangWars::EndGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1ef8` | CGangWars::EndGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1144` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d12a0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

