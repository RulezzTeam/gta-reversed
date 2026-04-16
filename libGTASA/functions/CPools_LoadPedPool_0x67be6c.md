# Function: `LoadPedPool`

> **Qualified Name:** `CPools::LoadPedPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67be6c` |
| **Signature** | `bool LoadPedPool(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x67be6c` .. `0x67c03b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2095
DWARF DIE: cee95b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67be6c
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool LoadPedPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: RequestSpecialChar @ 0x327d80 | CStreaming
 * CALLEE: AddToResourceManager @ 0x32bd90 | CScriptResourceManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: operator_new @ 0x328f40 | CPed
 * CALLEE: CPlayerPed @ 0x31bae0 | CPlayerPed
 * CALLEE: CEmergencyPed @ 0x321cf0 | CEmergencyPed
 * CALLEE: CCopPed @ 0x327000 | CCopPed
 * CALLEE: CCivilianPed @ 0x32b250 | CCivilianPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ePedType | ePedType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CCopPed * | CCopPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2095
   DWARF DIE: cee95b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::LoadPedPool(void)

{
  long lVar1;
  CCopPed *this;
  int iVar2;
  int local_74;
  ePedType local_70;
  uint32 local_6c;
  int32 local_68;
  char acStack_64 [12];
  long local_58;
  
                    /* Unresolved local var: int NumOfPedsLoaded@[???]
                       Unresolved local var: int NumOfPedToLoad@[???]
                       Unresolved local var: int32 IndexNo@[???]
                       Unresolved local var: int32 ModelIndex@[???]
                       Unresolved local var: int32 PedType@[???]
                       Unresolved local var: CPed * pNewPed@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_74,4);
  if (0 < local_74) {
    iVar2 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_6c,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_70,4);
      if (local_6c - 0x122 < 10) {
                    /* Begin: lexical_block_4
                       Unresolved local var: char[9] modelname@[DW_OP_breg31(sp): +28]
                       Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_64,9);
        CStreaming::RequestSpecialChar(local_6c - 0x122,acStack_64,0xc);
        CScriptResourceManager::AddToResourceManager
                  (&CTheScripts::ScriptResourceManager,local_6c,2,missionScript);
      }
      if (local_6c != 0) {
        CStreaming::RequestModel(local_6c,0x10);
        CStreaming::LoadAllRequestedModels(true);
      }
      if (local_70 - PEDTYPE_MEDIC < 2) {
        this = CPed::operator_new(0x988,local_68);
        CEmergencyPed::CEmergencyPed((CEmergencyPed *)this,local_70,local_6c);
      }
      else if (local_70 == PEDTYPE_COP) {
        this = CPed::operator_new(0x9c8,local_68);
        CCopPed::CCopPed(this,COPTYPE_NORMAL);
      }
      else if (local_70 == PEDTYPE_PLAYER1) {
        this = CPed::operator_new(0x998,local_68);
        CPlayerPed::CPlayerPed((CPlayerPed *)this,0,false);
        (this->super_CPed).m_nShootingAccuracy = 'd';
        CWorld::Players[0].pPed = (CPlayerPed *)this;
      }
      else {
        this = CPed::operator_new(0x988,local_68);
        CCivilianPed::CCivilianPed((CCivilianPed *)this,local_70,local_6c);
      }
      (*(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1a])
                (this);
      CWorld::Add((CEntity *)this);
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_74);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return true;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67be88` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67be8c` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67be8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67be8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 4 | `0x67be90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x67be9c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 6 | `0x67be9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67be9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67be9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67be9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67be9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67be9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67be9c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67bea8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff8c, 4)` | Signed integer less-than (<) |
| 14 | `0x67bea8` | **CBRANCH** | `` | `(ram, 0x67c008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x67bec4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x67becc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x67becc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x67becc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x67becc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x67becc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x67becc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x67becc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x67becc` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x67becc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67bed4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 26 | `0x67bed4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67bed4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67bed4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67bed4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67bed4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67bed4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67bed4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67bed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x67bee0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 35 | `0x67bee0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67bee0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67bee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67bee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67bee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67bee0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67bee0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67bee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x67beec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x67beec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67beec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67beec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67beec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67beec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67beec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67beec` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67bef4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x122, 4)` | Integer subtraction |
| 52 | `0x67befc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 53 | `0x67befc` | **CBRANCH** | `` | `(ram, 0x67bf38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x67bf00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x67bf08` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x9, 4)` | Direct function call |
| 56 | `0x67bf08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67bf08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67bf08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67bf08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67bf08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67bf08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67bf08` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67bf10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x67bf18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x122, 4)` | Integer subtraction |
| 65 | `0x67bf1c` | **CALL** | `` | `(ram, 0x327d80, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8), (cons...` | Direct function call |
| 66 | `0x67bf1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67bf1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67bf1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67bf1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67bf1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67bf1c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67bf1c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67bf30` | **CALL** | `` | `(ram, 0x32bd90, 8), (unique, 0x100000ec, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 74 | `0x67bf30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67bf30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67bf30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67bf30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67bf30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67bf30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67bf30` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67bf30` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x67bf38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x67bf38` | **CBRANCH** | `` | `(ram, 0x67bf4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x67bf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x67bf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x67bf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x67bf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x67bf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x67bf38` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x67bf38` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x67bf40` | **CALL** | `` | `(ram, 0x322000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x10, 4)` | Direct function call |
| 92 | `0x67bf40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67bf40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67bf40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67bf40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67bf40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67bf40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67bf40` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67bf48` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 100 | `0x67bf48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67bf48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67bf48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67bf48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67bf48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67bf48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67bf48` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67bf4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x67bf4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x67bf4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x67bf4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x67bf4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x67bf4c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x67bf4c` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x67bf50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12, 4)` | Integer subtraction |
| 115 | `0x67bf54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 116 | `0x67bf58` | **CBRANCH** | `` | `(ram, 0x67bf90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x67bf5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 118 | `0x67bf60` | **CBRANCH** | `` | `(ram, 0x67bfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x67bf64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x67bf64` | **CBRANCH** | `` | `(ram, 0x67bfc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x67bf70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f40, 8), (const, 0x998, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 122 | `0x67bf70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67bf70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67bf70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67bf70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67bf70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67bf70` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67bf70` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67bf80` | **CALL** | `` | `(ram, 0x31bae0, 8), (unique, 0x1000018c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 130 | `0x67bf80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67bf80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67bf80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67bf80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67bf80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67bf80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67bf80` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67bf80` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x67bf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1)` | Store value to memory address |
| 139 | `0x67bf84` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67bf84` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x67bf84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000124, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x67bf8c` | **BRANCH** | `` | `(ram, 0x67bfe0, 1)` | Unconditional jump to target address |
| 143 | `0x67bf8c` | **COPY** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000194, 8)` | Direct copy/assignment of a value |
| 144 | `0x67bf8c` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x67bf98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f40, 8), (const, 0x988, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 146 | `0x67bf98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67bf98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67bf98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67bf98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67bf98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67bf98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67bf98` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67bfa4` | **CALL** | `` | `(ram, 0x321cf0, 8), (unique, 0x1000017c, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 154 | `0x67bfa4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67bfa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67bfa4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67bfa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67bfa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67bfa4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67bfa4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67bfa4` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x67bfa8` | **BRANCH** | `` | `(ram, 0x67bfe0, 1)` | Unconditional jump to target address |
| 163 | `0x67bfb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f40, 8), (const, 0x9c8, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 164 | `0x67bfb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67bfb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67bfb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67bfb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67bfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67bfb4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67bfb4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67bfc0` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 172 | `0x67bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67bfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67bfc0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67bfc0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67bfc4` | **BRANCH** | `` | `(ram, 0x67bfe0, 1)` | Unconditional jump to target address |
| 180 | `0x67bfd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f40, 8), (const, 0x988, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 181 | `0x67bfd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67bfd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67bfd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67bfd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67bfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67bfd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67bfd0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67bfdc` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000184, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 189 | `0x67bfdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67bfdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67bfdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67bfdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67bfdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67bfdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67bfdc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67bfdc` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x67bfe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 198 | `0x67bfe0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x67bfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x67bfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x67bfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x67bfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x67bfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x67bfe0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x1000016c, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x67bfe0` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x67bfe0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x67bfe0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x67bfe0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x67bfe0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x67bfe0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x67bfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x67bfe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x67bfec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 214 | `0x67bfec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67bfec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67bfec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67bfec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67bfec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67bfec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67bfec` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67bff4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 222 | `0x67bff4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67bff4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67bff4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67bff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67bff4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67bff4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67bff4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67bff4` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 230 | `0x67bffc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 231 | `0x67c004` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff8c, 4)` | Signed integer less-than (<) |
| 232 | `0x67c004` | **CBRANCH** | `` | `(ram, 0x67becc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x67c008` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 234 | `0x67c008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x67c008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x67c008` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x67c008` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x67c008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 239 | `0x67c010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 240 | `0x67c014` | **CBRANCH** | `` | `(ram, 0x67c038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x67c034` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 242 | `0x67c034` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 243 | `0x67c034` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 244 | `0x67c034` | **COPY** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8)` | Direct copy/assignment of a value |
| 245 | `0x67c038` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 246 | `0x67c038` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 247 | `0x67c038` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67c038` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67c038` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 250 | `0x67c038` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67c038` | **COPY** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1004 | 1004 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1004 | 1026 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1005 | 1026 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1005 | 1006 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1006 | 1007 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1007 | 1028 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1008 | 1009 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1009 | 1010 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1010 | 1028 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1011 | 1028 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1011 | 1012 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1012 | 1027 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 174 | 1027 | 853 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1019 | 1020 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1020 | 1024 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 352 | 1014 | 662 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1014 | 1024 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1015 | 1016 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1016 | 1024 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 323 | 1018 | 695 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1018 | 1024 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1021 | 1024 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1021 | 1022 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1022 | 1026 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1029 | 1029 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1029 | 1051 | 22 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1030 | 1051 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1030 | 1031 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1031 | 1032 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 109 | 1053 | 944 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 147 | 1034 | 887 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 159 | 1035 | 876 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1035 | 1053 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 163 | 1053 | 890 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1036 | 1037 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1037 | 1052 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1038 | 1052 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1044 | 1045 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1045 | 1049 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 352 | 1039 | 687 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1039 | 1049 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1040 | 1041 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1041 | 1049 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 323 | 1043 | 720 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1043 | 1049 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1046 | 1049 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1046 | 1047 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1047 | 1051 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 979 | 979 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 62 | 1001 | 939 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 980 | 1001 | 21 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 980 | 981 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 981 | 982 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 982 | 1003 | 21 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 983 | 984 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 984 | 985 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 985 | 1003 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 986 | 1003 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 986 | 987 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 987 | 1002 | 15 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 988 | 1002 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 994 | 995 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 995 | 999 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 988 | 989 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 989 | 999 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 990 | 991 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 991 | 999 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 992 | 993 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 993 | 999 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 996 | 999 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 996 | 997 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 250 | 1001 | 751 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 237 | 941 | 704 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 237 | 941 | 704 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 940 | 941 | 1 |
| this | (register, 0x4000, 8) | ? | — | 206 | 1410 | 1204 |
| this | (register, 0x4000, 8) | ? | — | 312 | 1408 | 1096 |
| this | (register, 0x4000, 8) | ? | — | 329 | 917 | 588 |
| this | (register, 0x4000, 8) | ? | — | 341 | 1407 | 1066 |
| this | (register, 0x40a0, 8) | ? | — | 227 | 1411 | 1184 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1054 | 1054 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1054 | 1076 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1055 | 1076 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1055 | 1056 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1056 | 1057 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1057 | 1078 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1058 | 1059 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1059 | 1060 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1060 | 1078 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1061 | 1078 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1061 | 1062 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1062 | 1077 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 206 | 1077 | 871 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1069 | 1070 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1070 | 1074 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1063 | 1064 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1064 | 1074 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1065 | 1066 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1066 | 1074 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1067 | 1068 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1068 | 1074 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1071 | 1074 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1071 | 1072 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1072 | 1076 | 4 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 1079 | 1043 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1079 | 1101 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1080 | 1101 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1080 | 1081 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1081 | 1082 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1082 | 1103 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1083 | 1084 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1084 | 1085 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1085 | 1103 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1086 | 1103 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1086 | 1087 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1087 | 1102 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1088 | 1102 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1094 | 1095 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1095 | 1099 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1088 | 1089 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1089 | 1099 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1090 | 1091 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1091 | 1099 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1092 | 1093 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1093 | 1099 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1096 | 1099 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1096 | 1097 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1097 | 1101 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 260 | 1100 | 840 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1098 | 1098 | 0 |
| lVar1 | (unique, 0x100000b4, 8) | ? | — | 35 | 400 | 365 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67becc | INDIRECT@0x67bed4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67bf38 | INDIRECT@0x67bf40, MULTIEQUAL@0x67bf4c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67bf4c | INT_SUB@0x67bf50, INDIRECT@0x67bf98, INT_EQUAL@0x67bf5c, INDIRECT@0x67bfb4, INT_EQUAL@0... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67bfe0 | INDIRECT@0x67bfec |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67becc | INDIRECT@0x67bed4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67bf38 | INT_NOTEQUAL@0x67bf38, INDIRECT@0x67bf40, CALL@0x67bf40, MULTIEQUAL@0x67bf4c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67bf4c | INDIRECT@0x67bf98, INDIRECT@0x67bfb4, INDIRECT@0x67bfd0, INDIRECT@0x67bf70 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67bfe0 | INDIRECT@0x67bfec |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x67becc | INDIRECT@0x67bed4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x67bf38 | INDIRECT@0x67bf40, MULTIEQUAL@0x67bf4c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x67bf4c | INDIRECT@0x67bf98, INDIRECT@0x67bfb4, INDIRECT@0x67bfd0, INDIRECT@0x67bf70 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x67bfe0 | INDIRECT@0x67bfec |
| iVar2 | (register, 0x40b0, 4) | 0x67becc | INT_ADD@0x67bffc |
| this | (register, 0x40a0, 8) | 0x67bfe0 | PTRSUB@0x67bfe0, CALLIND@0x67bfec, CAST@0x67bff4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67becc | INDIRECT@0x67bed4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67bf38 | INDIRECT@0x67bf40, MULTIEQUAL@0x67bf4c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67bf4c | INDIRECT@0x67bf98, CALL@0x67bf98, INDIRECT@0x67bfb4, CALL@0x67bfb4, INDIRECT@0x67bfd0, ... |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67bfe0 | INDIRECT@0x67bfec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67becc | INDIRECT@0x67bed4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67bf38 | INDIRECT@0x67bf40, MULTIEQUAL@0x67bf4c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67bf4c | INDIRECT@0x67bf98, INDIRECT@0x67bfb4, INDIRECT@0x67bfd0, INDIRECT@0x67bf70 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67bfe0 | INDIRECT@0x67bfec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c008 | INT_EQUAL@0x67c010, INDIRECT@0x67c038 |

### SSA Def-Use Graph

Nodes: 131 | Edges: 313

## Decompiler AST

Nodes: 522 | Edges: 521

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67be6c | — |
| block_1 | BlockNode | B1 | 0x67beac | — |
| block_2 | BlockNode | B2 | 0x67becc | — |
| block_3 | BlockNode | B3 | 0x67bf00 | — |
| block_4 | BlockNode | B4 | 0x67bf38 | — |
| block_5 | BlockNode | B5 | 0x67bf3c | — |
| block_6 | BlockNode | B6 | 0x67bf4c | — |
| block_7 | BlockNode | B7 | 0x67bf90 | — |
| block_8 | BlockNode | B8 | 0x67bf5c | — |
| block_9 | BlockNode | B9 | 0x67bfac | — |
| block_10 | BlockNode | B10 | 0x67bf64 | — |
| block_11 | BlockNode | B11 | 0x67bfc8 | — |
| block_12 | BlockNode | B12 | 0x67bf68 | — |
| block_13 | BlockNode | B13 | 0x67bfe0 | — |
| block_14 | BlockNode | B14 | 0x67c008 | — |
| block_15 | BlockNode | B15 | 0x67c038 | — |
| block_16 | BlockNode | B16 | 0x67c018 | — |
| stmt_0 | StmtNode | call | 0x67be88 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67be8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67be8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67be8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67be90 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x67be9c | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67be9c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67be9c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67be9c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67be9c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67be9c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67be9c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67be9c | 12 |
| expr_25 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67bea8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x67bea8 | 14 |
| expr_29 | ExprNode | None (ram, 0x67c008, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x67bec4 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67becc | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67becc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x67becc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x67becc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x67becc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x67becc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x67becc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67becc | 23 |
| expr_47 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67becc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_50 | StmtNode | call | 0x67bed4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67bed4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67bed4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67bed4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67bed4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67bed4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67bed4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67bed4 | 32 |
| expr_65 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67bed8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_68 | StmtNode | call | 0x67bee0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67bee0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67bee0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67bee0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67bee0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67bee0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67bee0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67bee0 | 41 |
| expr_83 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67bee4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_86 | StmtNode | call | 0x67beec | 43 |
| expr_87 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67beec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67beec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67beec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67beec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67beec | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67beec | 49 |
| expr_99 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67beec | 50 |
| expr_101 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67bef4 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff94, 4), (const, 0x122, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67befc | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x67befc | 53 |
| expr_107 | ExprNode | None (ram, 0x67bf38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x67bf00 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_110 | StmtNode | call | 0x67bf08 | 55 |
| expr_111 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67bf08 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67bf08 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x85, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67bf08 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x85, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67bf08 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x85, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67bf08 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67bf08 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x85, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67bf08 | 62 |
| expr_125 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x85, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67bf10 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67bf18 | 64 |
| expr_129 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff94, 4), (const, 0x122, 4) | — | — |
| stmt_130 | StmtNode | call | 0x67bf1c | 65 |
| expr_131 | ExprNode | None (ram, 0x327d80, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x67bf1c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67bf1c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67bf1c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67bf1c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67bf1c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67bf1c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x96, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67bf1c | 72 |
| expr_145 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x96, 4) | — | — |
| stmt_146 | StmtNode | call | 0x67bf30 | 73 |
| expr_147 | ExprNode | None (ram, 0x32bd90, 8), (unique, 0x100000ec, 8), (stack, 0xffffffffffffff94,... | — | — |
| stmt_148 | StmtNode | assignment | 0x67bf30 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67bf30 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67bf30 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67bf30 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67bf30 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67bf30 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67bf30 | 80 |
| expr_161 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x9f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67bf30 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xaf66b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x67bf38 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x67bf38 | 83 |
| expr_167 | ExprNode | None (ram, 0x67bf4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x67bf38 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x67bf38 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x67bf38 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x67bf38 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x67bf38 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x67bf38 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x67bf38 | 90 |
| expr_181 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_182 | StmtNode | call | 0x67bf40 | 91 |
| expr_183 | ExprNode | None (ram, 0x322000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67bf40 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67bf40 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67bf40 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67bf40 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67bf40 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67bf40 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67bf40 | 98 |
| expr_197 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | call | 0x67bf48 | 99 |
| expr_199 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x67bf48 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xaa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67bf48 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xaa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67bf48 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xaa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67bf48 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67bf48 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67bf48 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xaa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67bf48 | 106 |
| expr_213 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xaa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67bf4c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x67bf4c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x67bf4c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x67bf4c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x67bf4c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x67bf4c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67bf4c | 113 |
| expr_227 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x67bf50 | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67bf54 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x67bf58 | 116 |
| expr_233 | ExprNode | None (ram, 0x67bf90, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x67bf5c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff90, 4), (const, 0x6, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x67bf60 | 118 |
| expr_237 | ExprNode | None (ram, 0x67bfac, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x67bf64 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x67bf64 | 120 |
| expr_241 | ExprNode | None (ram, 0x67bfc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | call | 0x67bf70 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x328f40, 8), (const, 0x998, 8), (stack, 0xffffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x67bf70 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xce, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67bf70 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67bf70 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67bf70 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67bf70 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xce, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67bf70 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xce, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67bf70 | 128 |
| expr_257 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xce, 4) | — | — |
| stmt_258 | StmtNode | call | 0x67bf80 | 129 |
| expr_259 | ExprNode | None (ram, 0x31bae0, 8), (unique, 0x1000018c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x67bf80 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67bf80 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67bf80 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67bf80 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67bf80 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67bf80 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67bf80 | 136 |
| expr_273 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xd5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67bf80 | 137 |
| expr_275 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | store | 0x67bf84 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x67bf84 | 139 |
| expr_279 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xd8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67bf84 | 140 |
| expr_281 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67bf84 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000124, 8), (const, 0x8de, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x67bf8c | 142 |
| expr_285 | ExprNode | None (ram, 0x67bfe0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x67bf8c | 143 |
| expr_287 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000194, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x67bf8c | 144 |
| expr_289 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | call | 0x67bf98 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x328f40, 8), (const, 0x988, 8), (stack, 0xffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x67bf98 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x155, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67bf98 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x155, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67bf98 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x155, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67bf98 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x155, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67bf98 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x155, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67bf98 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x155, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67bf98 | 152 |
| expr_305 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x155, 4) | — | — |
| stmt_306 | StmtNode | call | 0x67bfa4 | 153 |
| expr_307 | ExprNode | None (ram, 0x321cf0, 8), (unique, 0x1000017c, 8), (stack, 0xffffffffffffff90,... | — | — |
| stmt_308 | StmtNode | assignment | 0x67bfa4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x160, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67bfa4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x160, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67bfa4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x160, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67bfa4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x160, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67bfa4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x160, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67bfa4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x160, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67bfa4 | 160 |
| expr_321 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67bfa4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x67bfa8 | 162 |
| expr_325 | ExprNode | None (ram, 0x67bfe0, 1) | — | — |
| stmt_326 | StmtNode | call | 0x67bfb4 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x328f40, 8), (const, 0x9c8, 8), (stack, 0xffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x67bfb4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x149, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67bfb4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x149, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67bfb4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x149, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67bfb4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x149, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67bfb4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x149, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67bfb4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x149, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67bfb4 | 170 |
| expr_341 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x149, 4) | — | — |
| stmt_342 | StmtNode | call | 0x67bfc0 | 171 |
| expr_343 | ExprNode | None (ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67bfc0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67bfc0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67bfc0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67bfc0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67bfc0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67bfc0 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x14e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67bfc0 | 178 |
| expr_357 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x14e, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x67bfc4 | 179 |
| expr_359 | ExprNode | None (ram, 0x67bfe0, 1) | — | — |
| stmt_360 | StmtNode | call | 0x67bfd0 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x328f40, 8), (const, 0x988, 8), (stack, 0xffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x67bfd0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x138, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67bfd0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x138, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67bfd0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x138, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67bfd0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67bfd0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x138, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67bfd0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x138, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67bfd0 | 187 |
| expr_375 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x138, 4) | — | — |
| stmt_376 | StmtNode | call | 0x67bfdc | 188 |
| expr_377 | ExprNode | None (ram, 0x32b250, 8), (unique, 0x10000184, 8), (stack, 0xffffffffffffff90,... | — | — |
| stmt_378 | StmtNode | assignment | 0x67bfdc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x143, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67bfdc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x143, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67bfdc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x143, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67bfdc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x143, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67bfdc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x143, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67bfdc | 194 |
| expr_389 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x143, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67bfdc | 195 |
| expr_391 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x143, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67bfdc | 196 |
| expr_393 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | load | 0x67bfe0 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x67bfe0 | 198 |
| expr_397 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x67bfe0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x67bfe0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x67bfe0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x67bfe0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x67bfe0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x67bfe0 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc738, 8) (unique, 0x1000016c, 8), (ram, 0xcdc738, 8), (ram, 0xcdc73... | — | — |
| stmt_410 | StmtNode | assignment | 0x67bfe0 | 205 |
| expr_411 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)... | — | — |
| stmt_412 | StmtNode | assignment | 0x67bfe0 | 206 |
| expr_413 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x67bfe0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x67bfe0 | 208 |
| expr_417 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67bfe0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x67bfe0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x67bfe8 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x67bfe8 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | call | 0x67bfec | 213 |
| expr_427 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x67bfec | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67bfec | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67bfec | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67bfec | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67bfec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67bfec | 219 |
| expr_439 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67bfec | 220 |
| expr_441 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xe3, 4) | — | — |
| stmt_442 | StmtNode | call | 0x67bff4 | 221 |
| expr_443 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x67bff4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67bff4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67bff4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67bff4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67bff4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67bff4 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67bff4 | 228 |
| expr_457 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xe6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67bff4 | 229 |
| expr_459 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40a0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x67bffc | 230 |
| expr_461 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67c004 | 231 |
| expr_463 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x67c004 | 232 |
| expr_465 | ExprNode | None (ram, 0x67becc, 1), (unique, 0x2400, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x67c008 | 233 |
| expr_467 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_468 | StmtNode | load | 0x67c008 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x67c008 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x67c008 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x67c008 | 237 |
| expr_475 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x67c008 | 238 |
| expr_477 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x67c010 | 239 |
| expr_479 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_480 | StmtNode | branch | 0x67c014 | 240 |
| expr_481 | ExprNode | None (ram, 0x67c038, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67be88 | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x67be8c | (unique, 0x10000174, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x10000174, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 2 | 0x67be8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x67be8c | (unique, 0xc200, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8) | inferred |
| 4 | 0x67be90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 5 | 0x67be9c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 6 | 0x67be9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x30, 4) | inferred |
| 7 | 0x67be9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x30, 4) | inferred |
| 8 | 0x67be9c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x30, 4) | inferred |
| 9 | 0x67be9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x30, 4) | inferred |
| 10 | 0x67be9c | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x30, 4) | inferred |
| 11 | 0x67be9c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x30, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x30, 4) | inferred |
| 12 | 0x67be9c | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x30, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x30, 4) | inferred |
| 13 | 0x67bea8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 14 | 0x67bea8 | if ((unique, 0x2400, 1)) goto (ram, 0x67c008, 1) |  | (ram, 0x67c008, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x67bec4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x67becc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x67becc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 18 | 0x67becc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 19 | 0x67becc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 20 | 0x67becc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 21 | 0x67becc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 22 | 0x67becc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 23 | 0x67becc | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 24 | 0x67becc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 25 | 0x67bed4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 26 | 0x67bed4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x55, 4) | inferred |
| 27 | 0x67bed4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | inferred |
| 28 | 0x67bed4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x55, 4) | inferred |
| 29 | 0x67bed4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x55, 4) | inferred |
| 30 | 0x67bed4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 31 | 0x67bed4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x55, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x55, 4) | inferred |
| 32 | 0x67bed4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x55, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x55, 4) | inferred |
| 33 | 0x67bed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 34 | 0x67bee0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 35 | 0x67bee0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x67bee0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x67bee0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x67bee0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | inferred |
| 39 | 0x67bee0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x67bee0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x67bee0 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x5f, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x67bee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 43 | 0x67beec | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 44 | 0x67beec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x69, 4) | inferred |
| 45 | 0x67beec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | inferred |
| 46 | 0x67beec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x69, 4) | inferred |
| 47 | 0x67beec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x69, 4) | inferred |
| 48 | 0x67beec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | inferred |
| 49 | 0x67beec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x69, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x69, 4) | inferred |
| 50 | 0x67beec | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x69, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x69, 4) | inferred |
| 51 | 0x67bef4 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff94, 4) - (const, 0x122, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x122, 4) | exact |
| 52 | 0x67befc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 53 | 0x67befc | if ((unique, 0x1d00, 1)) goto (ram, 0x67bf38, 1) |  | (ram, 0x67bf38, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x67bf00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 55 | 0x67bf08 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x9, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x9, 4) | inferred |
| 56 | 0x67bf08 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x85, 4) | inferred |
| 57 | 0x67bf08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x85, 4) | inferred |
| 58 | 0x67bf08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x85, 4) | inferred |
| 59 | 0x67bf08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x85, 4) | inferred |
| 60 | 0x67bf08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x85, 4) | inferred |
| 61 | 0x67bf08 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x85, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x85, 4) | inferred |
| 62 | 0x67bf08 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x85, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x85, 4) | inferred |
| 63 | 0x67bf10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 64 | 0x67bf18 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff94, 4) - (const, 0x122, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x122, 4) | exact |
| 65 | 0x67bf1c | (ram, 0x327d80, 8)((unique, 0x78c00, 4), (unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x327d80, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8), (co... | inferred |
| 66 | 0x67bf1c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x96, 4) | inferred |
| 67 | 0x67bf1c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x96, 4) | inferred |
| 68 | 0x67bf1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x96, 4) | inferred |
| 69 | 0x67bf1c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | inferred |
| 70 | 0x67bf1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | inferred |
| 71 | 0x67bf1c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x96, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x96, 4) | inferred |
| 72 | 0x67bf1c | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x96, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x96, 4) | inferred |
| 73 | 0x67bf30 | (ram, 0x32bd90, 8)((unique, 0x100000ec, 8), (stack, 0xffffffffffffff94, 4), (const, 0x2, 4), (ram, 0xd88618, 8)) |  | (ram, 0x32bd90, 8), (unique, 0x100000ec, 8), (stack, 0xffffffffffff... | inferred |
| 74 | 0x67bf30 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x67bf30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x67bf30 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | inferred |
| 77 | 0x67bf30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | inferred |
| 78 | 0x67bf30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4) | inferred |
| 79 | 0x67bf30 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9f, 4) | inferred |
| 80 | 0x67bf30 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x9f, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x9f, 4) | inferred |
| 81 | 0x67bf30 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xaf66b8, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xaf66b8, 8) | inferred |
| 82 | 0x67bf38 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 83 | 0x67bf38 | if ((unique, 0x31500, 1)) goto (ram, 0x67bf4c, 1) |  | (ram, 0x67bf4c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x67bf38 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 85 | 0x67bf38 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 86 | 0x67bf38 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 87 | 0x67bf38 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 88 | 0x67bf38 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 89 | 0x67bf38 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 90 | 0x67bf38 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 91 | 0x67bf40 | (ram, 0x322000, 8)((stack, 0xffffffffffffff94, 4), (const, 0x10, 4)) |  | (ram, 0x322000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x10, 4) | inferred |
| 92 | 0x67bf40 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4) | inferred |
| 93 | 0x67bf40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa7, 4) | inferred |
| 94 | 0x67bf40 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa7, 4) | inferred |
| 95 | 0x67bf40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa7, 4) | inferred |
| 96 | 0x67bf40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | inferred |
| 97 | 0x67bf40 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa7, 4) | inferred |
| 98 | 0x67bf40 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xa7, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xa7, 4) | inferred |
| 99 | 0x67bf48 | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 100 | 0x67bf48 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xaa, 4) | inferred |
| 101 | 0x67bf48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xaa, 4) | inferred |
| 102 | 0x67bf48 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xaa, 4) | inferred |
| 103 | 0x67bf48 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | inferred |
| 104 | 0x67bf48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | inferred |
| 105 | 0x67bf48 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xaa, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xaa, 4) | inferred |
| 106 | 0x67bf48 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xaa, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xaa, 4) | inferred |
| 107 | 0x67bf4c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 108 | 0x67bf4c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 109 | 0x67bf4c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 110 | 0x67bf4c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 111 | 0x67bf4c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 112 | 0x67bf4c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 113 | 0x67bf4c | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 114 | 0x67bf50 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff90, 4) - (const, 0x12, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12, 4) | exact |
| 115 | 0x67bf54 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 116 | 0x67bf58 | if ((register, 0x105, 1)) goto (ram, 0x67bf90, 1) |  | (ram, 0x67bf90, 1), (register, 0x105, 1) | inferred |
| 117 | 0x67bf5c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff90, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x6, 4) | inferred |
| 118 | 0x67bf60 | if ((register, 0x108, 1)) goto (ram, 0x67bfac, 1) |  | (ram, 0x67bfac, 1), (register, 0x108, 1) | inferred |
| 119 | 0x67bf64 | (unique, 0x31300, 1) = int_equal((stack, 0xffffffffffffff90, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | inferred |
| 120 | 0x67bf64 | if ((unique, 0x31300, 1)) goto (ram, 0x67bfc8, 1) |  | (ram, 0x67bfc8, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x67bf70 | (register, 0x4000, 8) = (ram, 0x328f40, 8)((const, 0x998, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x328f40, 8), (const, 0x998, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 122 | 0x67bf70 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xce, 4) | inferred |
| 123 | 0x67bf70 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 124 | 0x67bf70 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 125 | 0x67bf70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 126 | 0x67bf70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xce, 4) | inferred |
| 127 | 0x67bf70 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xce, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xce, 4) | inferred |
| 128 | 0x67bf70 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xce, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xce, 4) | inferred |
| 129 | 0x67bf80 | (ram, 0x31bae0, 8)((unique, 0x1000018c, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31bae0, 8), (unique, 0x1000018c, 8), (const, 0x0, 4), (cons... | inferred |
| 130 | 0x67bf80 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd5, 4) | inferred |
| 131 | 0x67bf80 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | inferred |
| 132 | 0x67bf80 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | inferred |
| 133 | 0x67bf80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | inferred |
| 134 | 0x67bf80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4) | inferred |
| 135 | 0x67bf80 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd5, 4) | inferred |
| 136 | 0x67bf80 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xd5, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xd5, 4) | inferred |
| 137 | 0x67bf80 | (unique, 0x1000018c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x67bf84 | *((unique, 0xbc00, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1) | exact |
| 139 | 0x67bf84 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xd8, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xd8, 4) | inferred |
| 140 | 0x67bf84 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x67bf84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8de, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000124, 8), (const, 0x8de, 8) | inferred |
| 142 | 0x67bf8c | branch((ram, 0x67bfe0, 1)) |  | (ram, 0x67bfe0, 1) | inferred |
| 143 | 0x67bf8c | (unique, 0x1000016c, 8) = copy((unique, 0x10000194, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000194, 8) | inferred |
| 144 | 0x67bf8c | (unique, 0x10000194, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x67bf98 | (register, 0x4000, 8) = (ram, 0x328f40, 8)((const, 0x988, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x328f40, 8), (const, 0x988, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 146 | 0x67bf98 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x155, 4) | inferred |
| 147 | 0x67bf98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x155, 4) | inferred |
| 148 | 0x67bf98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x155, 4) | inferred |
| 149 | 0x67bf98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x155, 4) | inferred |
| 150 | 0x67bf98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x155, 4) | inferred |
| 151 | 0x67bf98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x155, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x155, 4) | inferred |
| 152 | 0x67bf98 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x155, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x155, 4) | inferred |
| 153 | 0x67bfa4 | (ram, 0x321cf0, 8)((unique, 0x1000017c, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4)) |  | (ram, 0x321cf0, 8), (unique, 0x1000017c, 8), (stack, 0xffffffffffff... | inferred |
| 154 | 0x67bfa4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x160, 4) | inferred |
| 155 | 0x67bfa4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x160, 4) | inferred |
| 156 | 0x67bfa4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x160, 4) | inferred |
| 157 | 0x67bfa4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x160, 4) | inferred |
| 158 | 0x67bfa4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x160, 4) | inferred |
| 159 | 0x67bfa4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x160, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x160, 4) | inferred |
| 160 | 0x67bfa4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x160, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x160, 4) | inferred |
| 161 | 0x67bfa4 | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x67bfa8 | branch((ram, 0x67bfe0, 1)) |  | (ram, 0x67bfe0, 1) | inferred |
| 163 | 0x67bfb4 | (register, 0x4000, 8) = (ram, 0x328f40, 8)((const, 0x9c8, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x328f40, 8), (const, 0x9c8, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 164 | 0x67bfb4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x149, 4) | inferred |
| 165 | 0x67bfb4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x149, 4) | inferred |
| 166 | 0x67bfb4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x149, 4) | inferred |
| 167 | 0x67bfb4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x149, 4) | inferred |
| 168 | 0x67bfb4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x149, 4) | inferred |
| 169 | 0x67bfb4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x149, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x149, 4) | inferred |
| 170 | 0x67bfb4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x149, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x149, 4) | inferred |
| 171 | 0x67bfc0 | (ram, 0x327000, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x67bfc0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4) | inferred |
| 173 | 0x67bfc0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14e, 4) | inferred |
| 174 | 0x67bfc0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14e, 4) | inferred |
| 175 | 0x67bfc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | inferred |
| 176 | 0x67bfc0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14e, 4) | inferred |
| 177 | 0x67bfc0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x14e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x14e, 4) | inferred |
| 178 | 0x67bfc0 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x14e, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x14e, 4) | inferred |
| 179 | 0x67bfc4 | branch((ram, 0x67bfe0, 1)) |  | (ram, 0x67bfe0, 1) | inferred |
| 180 | 0x67bfd0 | (register, 0x4000, 8) = (ram, 0x328f40, 8)((const, 0x988, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x328f40, 8), (const, 0x988, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 181 | 0x67bfd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x138, 4) | inferred |
| 182 | 0x67bfd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x138, 4) | inferred |
| 183 | 0x67bfd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x138, 4) | inferred |
| 184 | 0x67bfd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | inferred |
| 185 | 0x67bfd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x138, 4) | inferred |
| 186 | 0x67bfd0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x138, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x138, 4) | inferred |
| 187 | 0x67bfd0 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x138, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x138, 4) | inferred |
| 188 | 0x67bfdc | (ram, 0x32b250, 8)((unique, 0x10000184, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4)) |  | (ram, 0x32b250, 8), (unique, 0x10000184, 8), (stack, 0xffffffffffff... | inferred |
| 189 | 0x67bfdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x143, 4) | inferred |
| 190 | 0x67bfdc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x143, 4) | inferred |
| 191 | 0x67bfdc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x143, 4) | inferred |
| 192 | 0x67bfdc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x143, 4) | inferred |
| 193 | 0x67bfdc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x143, 4) | inferred |
| 194 | 0x67bfdc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x143, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x143, 4) | inferred |
| 195 | 0x67bfdc | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x143, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x143, 4) | inferred |
| 196 | 0x67bfdc | (unique, 0x10000184, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x67bfe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 198 | 0x67bfe0 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 199 | 0x67bfe0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 200 | 0x67bfe0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 201 | 0x67bfe0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 202 | 0x67bfe0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 203 | 0x67bfe0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 204 | 0x67bfe0 | (ram, 0xcdc738, 8) = phi((unique, 0x1000016c, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (unique, 0x1000016c, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (r... | inferred |
| 205 | 0x67bfe0 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0... | inferred |
| 206 | 0x67bfe0 | (unique, 0x1000013c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x67bfe0 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 208 | 0x67bfe0 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 209 | 0x67bfe0 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 210 | 0x67bfe0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 211 | 0x67bfe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x67bfe8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 213 | 0x67bfec | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 214 | 0x67bfec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4) | inferred |
| 215 | 0x67bfec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe3, 4) | inferred |
| 216 | 0x67bfec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe3, 4) | inferred |
| 217 | 0x67bfec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | inferred |
| 218 | 0x67bfec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4) | inferred |
| 219 | 0x67bfec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe3, 4) | inferred |
| 220 | 0x67bfec | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xe3, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xe3, 4) | inferred |
| 221 | 0x67bff4 | (ram, 0x32b1e0, 8)((unique, 0x1000019c, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000019c, 8) | inferred |
| 222 | 0x67bff4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4) | inferred |
| 223 | 0x67bff4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe6, 4) | inferred |
| 224 | 0x67bff4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe6, 4) | inferred |
| 225 | 0x67bff4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe6, 4) | inferred |
| 226 | 0x67bff4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4) | inferred |
| 227 | 0x67bff4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe6, 4) | inferred |
| 228 | 0x67bff4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xe6, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xe6, 4) | inferred |
| 229 | 0x67bff4 | (unique, 0x1000019c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000019c, 8) | (register, 0x40a0, 8) | inferred |
| 230 | 0x67bffc | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 231 | 0x67c004 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 232 | 0x67c004 | if ((unique, 0x2400, 1)) goto (ram, 0x67becc, 1) |  | (ram, 0x67becc, 1), (unique, 0x2400, 1) | inferred |
| 233 | 0x67c008 | (unique, 0x100001a4, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x100001a4, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 234 | 0x67c008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x67c008 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 236 | 0x67c008 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 237 | 0x67c008 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 238 | 0x67c008 | (unique, 0xc200, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8) | inferred |
| 239 | 0x67c010 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 240 | 0x67c014 | if ((register, 0x108, 1)) goto (ram, 0x67c038, 1) |  | (ram, 0x67c038, 1), (register, 0x108, 1) | inferred |
| 241 | 0x67c034 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 242 | 0x67c034 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 243 | 0x67c034 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 244 | 0x67c034 | (ram, 0xd88618, 8) = copy((ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8) | inferred |
| 245 | 0x67c038 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 246 | 0x67c038 | return  |  | (const, 0x1, 4) | inferred |
| 247 | 0x67c038 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x130, 4) | inferred |
| 248 | 0x67c038 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x130, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x130, 4) | inferred |
| 249 | 0x67c038 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 250 | 0x67c038 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x130, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x130, 4) | inferred |
| 251 | 0x67c038 | (ram, 0xd88618, 8) = copy((ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x67be6c\n0x67bea8"]
    BB1["Block 1\n0x67beac\n0x67bec8"]
    BB2["Block 2\n0x67becc\n0x67befc"]
    BB3["Block 3\n0x67bf00\n0x67bf34"]
    BB4["Block 4\n0x67bf38\n0x67bf38"]
    BB5["Block 5\n0x67bf3c\n0x67bf48"]
    BB6["Block 6\n0x67bf4c\n0x67bf58"]
    BB7["Block 7\n0x67bf90\n0x67bfa8"]
    BB8["Block 8\n0x67bf5c\n0x67bf60"]
    BB9["Block 9\n0x67bfac\n0x67bfc4"]
    BB10["Block 10\n0x67bf64\n0x67bf64"]
    BB11["Block 11\n0x67bfc8\n0x67bfdc"]
    BB12["Block 12\n0x67bf68\n0x67bf8c"]
    BB13["Block 13\n0x67bfe0\n0x67c004"]
    BB14["Block 14\n0x67c008\n0x67c014"]
    BB15["Block 15\n0x67c038\n0x67c038"]
    BB16["Block 16\n0x67c018\n0x67c034"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67be6c | 0x67bea8 | 0 | 2 |
| 1 | 0x67beac | 0x67bec8 | 1 | 1 |
| 2 | 0x67becc | 0x67befc | 2 | 2 |
| 3 | 0x67bf00 | 0x67bf34 | 1 | 1 |
| 4 | 0x67bf38 | 0x67bf38 | 2 | 2 |
| 5 | 0x67bf3c | 0x67bf48 | 1 | 1 |
| 6 | 0x67bf4c | 0x67bf58 | 2 | 2 |
| 7 | 0x67bf90 | 0x67bfa8 | 1 | 1 |
| 8 | 0x67bf5c | 0x67bf60 | 1 | 2 |
| 9 | 0x67bfac | 0x67bfc4 | 1 | 1 |
| 10 | 0x67bf64 | 0x67bf64 | 1 | 2 |
| 11 | 0x67bfc8 | 0x67bfdc | 1 | 1 |
| 12 | 0x67bf68 | 0x67bf8c | 1 | 1 |
| 13 | 0x67bfe0 | 0x67c004 | 4 | 2 |
| 14 | 0x67c008 | 0x67c014 | 2 | 2 |
| 15 | 0x67c038 | 0x67c038 | 1 | 0 |
| 16 | 0x67c018 | 0x67c034 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x67be6c\n0x67beab"]
    BB1["Block 1\n0x67beac\n0x67becb"]
    BB2["Block 2\n0x67becc\n0x67beff"]
    BB3["Block 3\n0x67bf00\n0x67bf37"]
    BB4["Block 4\n0x67bf38\n0x67bf3b"]
    BB5["Block 5\n0x67bf3c\n0x67bf4b"]
    BB6["Block 6\n0x67bf4c\n0x67bf5b"]
    BB7["Block 7\n0x67bf5c\n0x67bf63"]
    BB8["Block 8\n0x67bf64\n0x67bf67"]
    BB9["Block 9\n0x67bf68\n0x67bf8f"]
    BB10["Block 10\n0x67bf90\n0x67bfab"]
    BB11["Block 11\n0x67bfac\n0x67bfc7"]
    BB12["Block 12\n0x67bfc8\n0x67bfdf"]
    BB13["Block 13\n0x67bfe0\n0x67c007"]
    BB14["Block 14\n0x67c008\n0x67c017"]
    BB15["Block 15\n0x67c018\n0x67c037"]
    BB16["Block 16\n0x67c038\n0x67c03b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67be6c | 0x67beab | 16 |
| 1 | 0x67beac | 0x67becb | 8 |
| 2 | 0x67becc | 0x67beff | 13 |
| 3 | 0x67bf00 | 0x67bf37 | 14 |
| 4 | 0x67bf38 | 0x67bf3b | 1 |
| 5 | 0x67bf3c | 0x67bf4b | 4 |
| 6 | 0x67bf4c | 0x67bf5b | 4 |
| 7 | 0x67bf5c | 0x67bf63 | 2 |
| 8 | 0x67bf64 | 0x67bf67 | 1 |
| 9 | 0x67bf68 | 0x67bf8f | 10 |
| 10 | 0x67bf90 | 0x67bfab | 7 |
| 11 | 0x67bfac | 0x67bfc7 | 7 |
| 12 | 0x67bfc8 | 0x67bfdf | 6 |
| 13 | 0x67bfe0 | 0x67c007 | 10 |
| 14 | 0x67c008 | 0x67c017 | 4 |
| 15 | 0x67c018 | 0x67c037 | 8 |
| 16 | 0x67c038 | 0x67c03b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x327d80, 8) |
| call_arg | callee: (ram, 0x32bd90, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x328f40, 8) |
| call_arg | callee: (ram, 0x31bae0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328f40, 8) |
| call_arg | callee: (ram, 0x321cf0, 8) |
| call_arg | callee: (ram, 0x328f40, 8) |
| call_arg | callee: (ram, 0x327000, 8) |
| call_arg | callee: (ram, 0x328f40, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPedPool["LoadPedPool"]
    Load_caller["Load"]
    Load_caller --> LoadPedPool
    None_callee[""]
    LoadPedPool -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadPedPool -->|"call"| _LoadDataFromWorkBuffer_callee
    RequestSpecialChar_callee["RequestSpecialChar"]
    LoadPedPool -->|"call"| RequestSpecialChar_callee
    AddToResourceManager_callee["AddToResourceManager"]
    LoadPedPool -->|"call"| AddToResourceManager_callee
    RequestModel_callee["RequestModel"]
    LoadPedPool -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadPedPool -->|"call"| LoadAllRequestedModels_callee
    operator_new_callee["operator_new"]
    LoadPedPool -->|"call"| operator_new_callee
    CPlayerPed_callee["CPlayerPed"]
    LoadPedPool -->|"call"| CPlayerPed_callee
    operator_new_callee["operator_new"]
    LoadPedPool -->|"call"| operator_new_callee
    CEmergencyPed_callee["CEmergencyPed"]
    LoadPedPool -->|"call"| CEmergencyPed_callee
    operator_new_callee["operator_new"]
    LoadPedPool -->|"call"| operator_new_callee
    CCopPed_callee["CCopPed"]
    LoadPedPool -->|"call"| CCopPed_callee
    operator_new_callee["operator_new"]
    LoadPedPool -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    LoadPedPool -->|"call"| CCivilianPed_callee
    None_callee[""]
    LoadPedPool --->|"indirect"| None_callee
    Add_callee["Add"]
    LoadPedPool -->|"call"| Add_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadPedPool -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67be88` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67be9c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bed4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bee0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67beec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bf08` | No | Yes | _LoadDataFromWorkBuffer |
| `RequestSpecialChar` | `CStreaming` | `0x327d80` | `0x67bf1c` | No | Yes | RequestSpecialChar |
| `AddToResourceManager` | `CScriptResourceManager` | `0x32bd90` | `0x67bf30` | No | Yes | AddToResourceManager |
| `RequestModel` | `CStreaming` | `0x322000` | `0x67bf40` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x67bf48` | No | Yes | LoadAllRequestedModels |
| `operator_new` | `CPed` | `0x328f40` | `0x67bf70` | No | Yes | operator_new |
| `CPlayerPed` | `CPlayerPed` | `0x31bae0` | `0x67bf80` | No | Yes | CPlayerPed |
| `operator_new` | `CPed` | `0x328f40` | `0x67bf98` | No | Yes | operator_new |
| `CEmergencyPed` | `CEmergencyPed` | `0x321cf0` | `0x67bfa4` | No | Yes | CEmergencyPed |
| `operator_new` | `CPed` | `0x328f40` | `0x67bfb4` | No | Yes | operator_new |
| `CCopPed` | `CCopPed` | `0x327000` | `0x67bfc0` | No | Yes | CCopPed |
| `operator_new` | `CPed` | `0x328f40` | `0x67bfd0` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x67bfdc` | No | Yes | CCivilianPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67bfec` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x67bff4` | No | Yes | Add |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67c038` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0d0` | — | — | INDIRECTION | No | Yes |
| `0x8df5e8` | — | — | DATA | No | Yes |
| `0x67bd58` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

