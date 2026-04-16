# Function: `ShutdownThisScript`

> **Qualified Name:** `CRunningScript::ShutdownThisScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3734` |
| **Signature** | `void ShutdownThisScript(CRunningScript * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x4f3734` .. `0x4f38b3` |

## Function Metadata

**Comment:**

script.cpp:3646
DWARF DIE: 6057bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ShutdownThisScript(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f3734
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ShutdownThisScript(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStreamedScriptWithThisStartAddress @ 0x32b670 | CStreamedScripts
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x318fc0 | CScriptedBrainTaskStore
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: StorageType * | StorageType
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: uint8 * | uint8
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:3646
   DWARF DIE: 6057bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ShutdownThisScript(CRunningScript * this) */

void __thiscall CRunningScript::ShutdownThisScript(CRunningScript *this)

{
  uint8 *puVar1;
  Int32 *pIVar2;
  uint uVar3;
  uint uVar4;
  Int32 IVar5;
  CTask *pTask;
  StorageType *pauVar6;
  CPed *pPed;
  
                    /* Unresolved local var: Int32 StreamedScriptIndex@[???]
                       Unresolved local var: int32 * pLocalVariable@[???]
                       Unresolved local var: UInt8 CurrentNumberOfUsers@[???] */
  this->bActive = '\0';
  if (this->bIsThisAStreamedScript != '\0') {
    IVar5 = CStreamedScripts::GetStreamedScriptWithThisStartAddress
                      (&CTheScripts::StreamedScripts,this->BaseAddressOfThisScript);
                    /* Begin: inline UInt8 GetNumUsersOfStreamedScript(CStreamedScripts * this,
                       int32 StreamedScriptIndex) */
    CTheScripts::StreamedScripts.ScriptStructures[IVar5].NumberOfUsers =
         CTheScripts::StreamedScripts.ScriptStructures[IVar5].NumberOfUsers + 0xff;
  }
  if ((byte)this->ScriptBrainType < 6) {
    if ((1 << (ulong)((int)this->ScriptBrainType & 0x1f) & 0x2dU) == 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar2 = this->Locals;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar2 = CTheScripts::LocalVariablesForCurrentMission;
      }
      uVar3 = *pIVar2;
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (int)uVar3) {
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
        uVar4 = uVar3 >> 8;
        if (((uint)CPools::ms_pObjectPool->m_aFlags[uVar4] == (uVar3 & 0xff)) &&
           (pauVar6 = CPools::ms_pObjectPool->m_aStorage, pauVar6 + uVar4 != (StorageType *)0x0)) {
          *(uint *)(pauVar6[uVar4] + 0x1a4) =
               *(uint *)(pauVar6[uVar4] + 0x1a4) & 0xffcfffff | 0x100000;
        }
      }
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar2 = this->Locals;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar2 = CTheScripts::LocalVariablesForCurrentMission;
      }
      uVar3 = *pIVar2;
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (int)uVar3) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
        uVar4 = uVar3 >> 8;
        if ((uint)CPools::ms_pPedPool->m_aFlags[uVar4] == (uVar3 & 0xff)) {
          pPed = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar4);
          if ((pPed != (CPed *)0x0) &&
             (puVar1 = CPools::ms_pPedPool->m_aStorage[uVar4] + 0x58c,
             *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffff7fffff,
             this->ScriptBrainType == '\x05')) {
            pTask = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleFinishBrain(CTaskSimpleFinishBrain * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)pTask);
            pTask->_vptr_CTask = (_func_int **)&PTR__CTask_0092bce8;
            CScriptedBrainTaskStore::SetTask(pPed,pTask);
            return;
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4f3744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f3748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4f3748` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4f3748` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4f3748` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f374c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x4f374c` | **CBRANCH** | `` | `(ram, 0x4f3778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f3754` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4f3754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f3760` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b670, 8), (unique, 0x10000057, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x4f3760` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f3760` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f3760` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f3768` | **INT_SEXT** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4f3768` | **INT_SEXT** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4f376c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x4f376c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f376c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f376c` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000ff, 8), (unique, 0x100001bf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f376c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f3770` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 22 | `0x4f3774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 23 | `0x4f3774` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f3774` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f3774` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f3774` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f3774` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000010f, 8), (unique, 0x100001c7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4f3774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f3778` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4f3778` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4f3778` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4f3778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f3780` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001ef, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 34 | `0x4f3780` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4f3780` | **CAST** | `(unique, 0x100001ef, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 36 | `0x4f3788` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 37 | `0x4f3788` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4f3788` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 39 | `0x4f3788` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4f3790` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2d, 4)` | Bitwise AND |
| 41 | `0x4f3794` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x4f3794` | **CBRANCH** | `` | `(ram, 0x4f3840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4f3798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4f3798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f37a0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4f37a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4f37a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x4f37ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4f37ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001df, 8), (unique, 0x100001e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4f37ac` | **COPY** | `(unique, 0x100001df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x4f37ac` | **COPY** | `(unique, 0x100001e7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 52 | `0x4f37b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 53 | `0x4f37b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000204, 4)` | Signed integer less-than (<) |
| 54 | `0x4f37b4` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4f37b4` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 56 | `0x4f37c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x4f37c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4f37c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4f37c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4f37c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4f37c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4f37cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4f37cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x4f37d0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 65 | `0x4f37d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 66 | `0x4f37d0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4f37d4` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4f37d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 69 | `0x4f37d8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f37e0` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4f37e0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 72 | `0x4f37e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x4f37e4` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4f37f0` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4f37f0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f37f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4f37f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 78 | `0x4f37f4` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x4f37f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffff7fffff, 8)` | Bitwise AND |
| 80 | `0x4f37fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4048, 8)` | Store value to memory address |
| 81 | `0x4f37fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f37fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f37fc` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x4f3800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x4f3800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4f3804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 87 | `0x4f3808` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4f3810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 89 | `0x4f3810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f3810` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f3818` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000220, 8)` | Direct function call |
| 92 | `0x4f3818` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f3818` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f3818` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x4f3830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x10000228, 8)` | Store value to memory address |
| 96 | `0x4f3830` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f3830` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4f3830` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x92bce8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4f3830` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4f3830` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 101 | `0x4f383c` | **CALL** | `` | `(ram, 0x318fc0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x4f383c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x4f383c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f383c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 105 | `0x4f383c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f383c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 107 | `0x4f3840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x4f3840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4f3848` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f384c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f3850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x4f3854` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4f3854` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cf, 8), (unique, 0x100001d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4f3854` | **COPY** | `(unique, 0x100001cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x4f3854` | **COPY** | `(unique, 0x100001d7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 116 | `0x4f3858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 117 | `0x4f385c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001f0, 4)` | Signed integer less-than (<) |
| 118 | `0x4f385c` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4f385c` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 120 | `0x4f386c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x4f386c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x4f386c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4f386c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x4f386c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4f3870` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x4f3870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4f3874` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4f3874` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x4f3878` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 130 | `0x4f3878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 131 | `0x4f3878` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x4f387c` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4f3880` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 134 | `0x4f3880` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4f3888` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4f388c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x4f388c` | **CBRANCH** | `` | `(ram, 0x4f38a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4f3898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 139 | `0x4f3898` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4f3898` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4f3898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4f3898` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 143 | `0x4f389c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| 144 | `0x4f38a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 145 | `0x4f38a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 146 | `0x4f38a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f38a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f38a4` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4f38a4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4f38a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4f38a4` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 152 | `0x4f38a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4f38a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4f38b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x4f38b0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 156 | `0x4f38b0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x40a0, 8) | ? | — | 151 | 653 | 502 |
| pTask | (register, 0x4000, 8) | ? | — | 185 | 656 | 471 |
| pauVar6 | (register, 0x4048, 8) | ? | — | 299 | 632 | 333 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 273 | 643 | 370 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 121 | 639 | 518 |
| IVar5 | (register, 0x4000, 4) | ? | — | 36 | 636 | 600 |
| pIVar2 | (unique, 0x3b500, 8) | ? | — | 261 | 356 | 95 |
| pIVar2 | (unique, 0x3b500, 8) | ? | — | 109 | 358 | 249 |
| pIVar2 | (unique, 0x100001cf, 8) | ? | — | 356 | 644 | 288 |
| pIVar2 | (unique, 0x100001d7, 8) | ? | — | 356 | 645 | 289 |
| pIVar2 | (unique, 0x100001df, 8) | ? | — | 358 | 646 | 288 |
| pIVar2 | (unique, 0x100001e7, 8) | ? | — | 358 | 647 | 289 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 261 | 649 | 388 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 109 | 652 | 543 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 623 | 655 | 32 |
| this | (register, 0x4000, 8) | ? | — | 595 | 608 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (unique, 0x3b500, 8) | 0x4f3854 | LOAD@0x4f3858 |
| pIVar2 | (unique, 0x3b500, 8) | 0x4f37ac | LOAD@0x4f37b0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f3734 | — |
| block_1 | BlockNode | B1 | 0x4f3750 | — |
| block_2 | BlockNode | B2 | 0x4f3778 | — |
| block_3 | BlockNode | B3 | 0x4f3784 | — |
| block_4 | BlockNode | B4 | 0x4f3840 | — |
| block_5 | BlockNode | B5 | 0x4f3854 | — |
| block_6 | BlockNode | B6 | 0x4f3854 | — |
| block_7 | BlockNode | B7 | 0x4f3860 | — |
| block_8 | BlockNode | B8 | 0x4f3880 | — |
| block_9 | BlockNode | B9 | 0x4f3890 | — |
| block_10 | BlockNode | B10 | 0x4f3798 | — |
| block_11 | BlockNode | B11 | 0x4f37ac | — |
| block_12 | BlockNode | B12 | 0x4f37ac | — |
| block_13 | BlockNode | B13 | 0x4f37b8 | — |
| block_14 | BlockNode | B14 | 0x4f37d8 | — |
| block_15 | BlockNode | B15 | 0x4f37e8 | — |
| block_16 | BlockNode | B16 | 0x4f38a8 | — |
| block_17 | BlockNode | B17 | 0x4f380c | — |
| stmt_0 | StmtNode | load | 0x4f3744 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f3744 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x117, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4f3748 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f3748 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f3748 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f3748 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f374c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4f374c | 7 |
| expr_15 | ExprNode | None (ram, 0x4f3778, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4f3754 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f3754 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4f3760 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32b670, 8), (unique, 0x10000057, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x4f3760 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f3760 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f3760 | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f3768 | 14 |
| expr_29 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f3768 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4f376c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f376c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f376c | 18 |
| expr_37 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f376c | 19 |
| expr_39 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000ff, 8), (unique, 0x100001bf, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x4f376c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f3770 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4f3774 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f3774 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f3774 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f3774 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f3774 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f3774 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000010f, 8), (unique, 0x100001c7, 8), (co... | — | — |
| stmt_56 | StmtNode | assignment | 0x4f3774 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4f3778 | 29 |
| expr_59 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f3778 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f3778 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f3778 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f3780 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001ef, 1), (const, 0x6, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4f3780 | 34 |
| expr_69 | ExprNode | None (ram, 0x4f38a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f3780 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ef, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f3788 | 36 |
| expr_73 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f3788 | 37 |
| expr_75 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f3788 | 38 |
| expr_77 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f3788 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f3790 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f3794 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4f3794 | 42 |
| expr_85 | ExprNode | None (ram, 0x4f3840, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4f3798 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f3798 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f37a0 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f37a4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f37a8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4f37ac | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f37ac | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f37ac | 50 |
| expr_101 | ExprNode | (unique, 0x100001df, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f37ac | 51 |
| expr_103 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4f37b0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f37b4 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000204, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4f37b4 | 54 |
| expr_109 | ExprNode | None (ram, 0x4f38a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f37b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000204, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f37c4 | 56 |
| expr_113 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f37c4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f37c4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f37c4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4f37c8 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f37c8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f37cc | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | load | 0x4f37cc | 63 |
| expr_127 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f37d0 | 64 |
| expr_129 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f37d0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f37d0 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x4f37d4 | 67 |
| expr_135 | ExprNode | None (ram, 0x4f38a8, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4f37d8 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f37d8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c7, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f37e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000208, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x4f37e0 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000208, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f37e4 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4f37e4 | 73 |
| expr_147 | ExprNode | None (ram, 0x4f38a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f37f0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x4f37f0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f37f0 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x58c, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4f37f4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f37f4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f37f8 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffff7fffff, 8) | — | — |
| stmt_160 | StmtNode | store | 0x4f37fc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f37fc | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f37fc | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f37fc | 83 |
| expr_167 | ExprNode | (unique, 0x10000218, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4f3800 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f3800 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f3804 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x4f3808 | 87 |
| expr_175 | ExprNode | None (ram, 0x4f38a8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | call | 0x4f3810 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f3810 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f3810 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb9, 4) | — | — |
| stmt_182 | StmtNode | call | 0x4f3818 | 91 |
| expr_183 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000220, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f3818 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f3818 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f3818 | 94 |
| expr_189 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4f3830 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x10000228, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f3830 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xca, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f3830 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xca, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f3830 | 98 |
| expr_197 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x92bce8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f3830 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f3830 | 100 |
| expr_201 | ExprNode | (unique, 0x10000228, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_202 | StmtNode | call | 0x4f383c | 101 |
| expr_203 | ExprNode | None (ram, 0x318fc0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x4f383c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f383c | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f383c | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f383c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f383c | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4f3840 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f3840 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f3848 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f384c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f3850 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x4f3854 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f3854 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f3854 | 114 |
| expr_229 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f3854 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4050, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4f3858 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f385c | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100001f0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4f385c | 118 |
| expr_237 | ExprNode | None (ram, 0x4f38a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f385c | 119 |
| expr_239 | ExprNode | (unique, 0x100001f0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f386c | 120 |
| expr_241 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f386c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f386c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f386c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f386c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4f3870 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f3870 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f3874 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_256 | StmtNode | load | 0x4f3874 | 128 |
| expr_257 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f3878 | 129 |
| expr_259 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f3878 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f3878 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x4f387c | 132 |
| expr_265 | ExprNode | None (ram, 0x4f38a8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4f3880 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f3880 | 134 |
| expr_269 | ExprNode | (unique, 0x100000f7, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f3888 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x4f388c | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4f388c | 137 |
| expr_275 | ExprNode | None (ram, 0x4f38a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x4f3898 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f3898 | 139 |
| expr_279 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x4f3898 | 140 |
| expr_281 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f3898 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x1a4, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f3898 | 142 |
| expr_285 | ExprNode | (unique, 0x100001f4, 8) (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f389c | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f38a0 | 144 |
| expr_289 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x100000, 4) | — | — |
| stmt_290 | StmtNode | store | 0x4f38a4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x59b00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f38a4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f38a4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f38a4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_298 | StmtNode | assignment | 0x4f38a4 | 149 |
| expr_299 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f38a4 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x1a4, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f38a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f38a8 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_306 | StmtNode | assignment | 0x4f38a8 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_308 | StmtNode | return | 0x4f38b0 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f38b0 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f38b0 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f3744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4f3744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x117, 8) | inferred |
| 2 | 0x4f3748 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x4f3748 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x4f3748 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x4f3748 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 6 | 0x4f374c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4f374c | if ((unique, 0x31500, 1)) goto (ram, 0x4f3778, 1) |  | (ram, 0x4f3778, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4f3754 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4f3754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4f3760 | (register, 0x4000, 4) = (ram, 0x32b670, 8)((unique, 0x10000057, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32b670, 8), (unique, 0x10000057, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x4f3760 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x24, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x24, 4) | inferred |
| 12 | 0x4f3760 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x24, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x24, 4) | inferred |
| 13 | 0x4f3760 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 14 | 0x4f3768 | (unique, 0x100001bf, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001bf, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x4f3768 | (unique, 0x100001c7, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001c7, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x4f376c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x4f376c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 18 | 0x4f376c | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f376c | (unique, 0x1000011f, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0x100001bf, 8), (const, 0x28, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000ff, 8), (unique, 0x100001bf, 8), (const, 0x28, 8) | inferred |
| 20 | 0x4f376c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4f3770 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 22 | 0x4f3774 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 23 | 0x4f3774 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x36, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x36, 4) | inferred |
| 24 | 0x4f3774 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x36, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x36, 4) | inferred |
| 25 | 0x4f3774 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 26 | 0x4f3774 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4f3774 | (unique, 0x1000012f, 8) = ptradd((unique, 0x1000010f, 8), (unique, 0x100001c7, 8), (const, 0x28, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000010f, 8), (unique, 0x100001c7, 8), (const, 0x28, 8) | inferred |
| 28 | 0x4f3774 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4f3778 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4f3778 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 31 | 0x4f3778 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 32 | 0x4f3778 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 33 | 0x4f3780 | (unique, 0x1d00, 1) = int_less((unique, 0x100001ef, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x100001ef, 1), (const, 0x6, 1) | inferred |
| 34 | 0x4f3780 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x4f3780 | (unique, 0x100001ef, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100001ef, 1) | (unique, 0x4ab00, 1) | inferred |
| 36 | 0x4f3788 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x4f3788 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 38 | 0x4f3788 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 39 | 0x4f3788 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 40 | 0x4f3790 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2d, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2d, 4) | inferred |
| 41 | 0x4f3794 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 42 | 0x4f3794 | if ((unique, 0x31500, 1)) goto (ram, 0x4f3840, 1) |  | (ram, 0x4f3840, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x4f3798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4f3798 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 45 | 0x4f37a0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 46 | 0x4f37a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 47 | 0x4f37a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x4f37ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4f37ac | (unique, 0x3b500, 8) = phi((unique, 0x100001df, 8), (unique, 0x100001e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | inferred |
| 50 | 0x4f37ac | (unique, 0x100001df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001df, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4f37ac | (unique, 0x100001e7, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001e7, 8) | (register, 0x4050, 8) | inferred |
| 52 | 0x4f37b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 53 | 0x4f37b4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000204, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000204, 4) | inferred |
| 54 | 0x4f37b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x4f37b4 | (unique, 0x10000204, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000204, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x4f37c4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 57 | 0x4f37c4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 58 | 0x4f37c4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 59 | 0x4f37c4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 60 | 0x4f37c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4f37c8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4f37cc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4f37cc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x4f37d0 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 65 | 0x4f37d0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 66 | 0x4f37d0 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 67 | 0x4f37d4 | if ((register, 0x108, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4f37d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 69 | 0x4f37d8 | (unique, 0x100000c7, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4f37e0 | (unique, 0x10000208, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (unique, 0x10000208, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 71 | 0x4f37e0 | (register, 0x40a0, 8) = cast((unique, 0x10000208, 8)) | (register, 0x40a0, 8) | (unique, 0x10000208, 8) | inferred |
| 72 | 0x4f37e4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4f37e4 | if ((unique, 0x31600, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x4f37f0 | (unique, 0x1000014f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)) | (unique, 0x1000014f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 75 | 0x4f37f0 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4f37f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000157, 8), (const, 0x58c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x58c, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4f37f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 78 | 0x4f37f4 | (unique, 0x10000210, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x4f37f8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffff7fffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffff7fffff, 8) | inferred |
| 80 | 0x4f37fc | *((unique, 0x10000218, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4048, 8) | exact |
| 81 | 0x4f37fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa7, 4) | inferred |
| 82 | 0x4f37fc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa7, 4) | inferred |
| 83 | 0x4f37fc | (unique, 0x10000218, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000218, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x4f3800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x4f3800 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 86 | 0x4f3804 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 87 | 0x4f3808 | if ((register, 0x108, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x4f3810 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 89 | 0x4f3810 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb9, 4) | inferred |
| 90 | 0x4f3810 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb9, 4) | inferred |
| 91 | 0x4f3818 | (ram, 0x32b7f0, 8)((unique, 0x10000220, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000220, 8) | inferred |
| 92 | 0x4f3818 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbc, 4) | inferred |
| 93 | 0x4f3818 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbc, 4) | inferred |
| 94 | 0x4f3818 | (unique, 0x10000220, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x4f3830 | *((unique, 0x100000d7, 8)) = (unique, 0x10000228, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x10000228, 8) | exact |
| 96 | 0x4f3830 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xca, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xca, 4) | inferred |
| 97 | 0x4f3830 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xca, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xca, 4) | inferred |
| 98 | 0x4f3830 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x92bce8, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x92bce8, 8) | inferred |
| 99 | 0x4f3830 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4f3830 | (unique, 0x10000228, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x10000228, 8) | (unique, 0x1000004f, 8) | inferred |
| 101 | 0x4f383c | (ram, 0x318fc0, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) |  | (ram, 0x318fc0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x4f383c | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x4f383c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd8, 4) | inferred |
| 104 | 0x4f383c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 105 | 0x4f383c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd8, 4) | inferred |
| 106 | 0x4f383c | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 107 | 0x4f3840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x4f3840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 109 | 0x4f3848 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 110 | 0x4f384c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 111 | 0x4f3850 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 112 | 0x4f3854 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4f3854 | (unique, 0x3b500, 8) = phi((unique, 0x100001cf, 8), (unique, 0x100001d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | inferred |
| 114 | 0x4f3854 | (unique, 0x100001cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001cf, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x4f3854 | (unique, 0x100001d7, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001d7, 8) | (register, 0x4050, 8) | inferred |
| 116 | 0x4f3858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 117 | 0x4f385c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001f0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100001f0, 4) | inferred |
| 118 | 0x4f385c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x4f385c | (unique, 0x100001f0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001f0, 4) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x4f386c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 121 | 0x4f386c | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 122 | 0x4f386c | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 123 | 0x4f386c | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 124 | 0x4f386c | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 125 | 0x4f3870 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x4f3870 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 127 | 0x4f3874 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 128 | 0x4f3874 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x4f3878 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 130 | 0x4f3878 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 131 | 0x4f3878 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 132 | 0x4f387c | if ((register, 0x108, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x4f3880 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 134 | 0x4f3880 | (unique, 0x100000f7, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4f3888 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 136 | 0x4f388c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4f388c | if ((unique, 0x31600, 1)) goto (ram, 0x4f38a8, 1) |  | (ram, 0x4f38a8, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x4f3898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 139 | 0x4f3898 | (unique, 0x1000018f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x1000018f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 140 | 0x4f3898 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4f3898 | (unique, 0xc000, 8) = ptradd((unique, 0x10000197, 8), (const, 0x1a4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x1a4, 8), (const, 0x1, 8) | inferred |
| 142 | 0x4f3898 | (unique, 0x100001f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f4, 8) | (unique, 0xc000, 8) | inferred |
| 143 | 0x4f389c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffcfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | inferred |
| 144 | 0x4f38a0 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x100000, 4) | inferred |
| 145 | 0x4f38a4 | *((unique, 0x100001fc, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x59b00, 4) | exact |
| 146 | 0x4f38a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13c, 4) | inferred |
| 147 | 0x4f38a4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | inferred |
| 148 | 0x4f38a4 | (unique, 0x100001a7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x100001a7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 149 | 0x4f38a4 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4f38a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001af, 8), (const, 0x1a4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x1a4, 8), (const, 0x1, 8) | inferred |
| 151 | 0x4f38a4 | (unique, 0x100001fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001fc, 8) | (unique, 0xc000, 8) | inferred |
| 152 | 0x4f38a8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 153 | 0x4f38a8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 154 | 0x4f38b0 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x4f38b0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 156 | 0x4f38b0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3734\n0x4f374c"]
    BB1["Block 1\n0x4f3750\n0x4f3774"]
    BB2["Block 2\n0x4f3778\n0x4f3780"]
    BB3["Block 3\n0x4f3784\n0x4f3794"]
    BB4["Block 4\n0x4f3840\n0x4f3854"]
    BB5["Block 5\n0x4f3854\n0x4f3854"]
    BB6["Block 6\n0x4f3854\n0x4f385c"]
    BB7["Block 7\n0x4f3860\n0x4f387c"]
    BB8["Block 8\n0x4f3880\n0x4f388c"]
    BB9["Block 9\n0x4f3890\n0x4f38a4"]
    BB10["Block 10\n0x4f3798\n0x4f37ac"]
    BB11["Block 11\n0x4f37ac\n0x4f37ac"]
    BB12["Block 12\n0x4f37ac\n0x4f37b4"]
    BB13["Block 13\n0x4f37b8\n0x4f37d4"]
    BB14["Block 14\n0x4f37d8\n0x4f37e4"]
    BB15["Block 15\n0x4f37e8\n0x4f3808"]
    BB16["Block 16\n0x4f38a8\n0x4f38b0"]
    BB17["Block 17\n0x4f380c\n0x4f383c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3734 | 0x4f374c | 0 | 2 |
| 1 | 0x4f3750 | 0x4f3774 | 1 | 1 |
| 2 | 0x4f3778 | 0x4f3780 | 2 | 2 |
| 3 | 0x4f3784 | 0x4f3794 | 1 | 2 |
| 4 | 0x4f3840 | 0x4f3854 | 1 | 2 |
| 5 | 0x4f3854 | 0x4f3854 | 1 | 1 |
| 6 | 0x4f3854 | 0x4f385c | 2 | 2 |
| 7 | 0x4f3860 | 0x4f387c | 1 | 2 |
| 8 | 0x4f3880 | 0x4f388c | 1 | 2 |
| 9 | 0x4f3890 | 0x4f38a4 | 1 | 1 |
| 10 | 0x4f3798 | 0x4f37ac | 1 | 2 |
| 11 | 0x4f37ac | 0x4f37ac | 1 | 1 |
| 12 | 0x4f37ac | 0x4f37b4 | 2 | 2 |
| 13 | 0x4f37b8 | 0x4f37d4 | 1 | 2 |
| 14 | 0x4f37d8 | 0x4f37e4 | 1 | 2 |
| 15 | 0x4f37e8 | 0x4f3808 | 1 | 2 |
| 16 | 0x4f38a8 | 0x4f38b0 | 9 | 0 |
| 17 | 0x4f380c | 0x4f383c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3734\n0x4f374f"]
    BB1["Block 1\n0x4f3750\n0x4f3777"]
    BB2["Block 2\n0x4f3778\n0x4f3783"]
    BB3["Block 3\n0x4f3784\n0x4f3797"]
    BB4["Block 4\n0x4f3798\n0x4f37b7"]
    BB5["Block 5\n0x4f37b8\n0x4f37d7"]
    BB6["Block 6\n0x4f37d8\n0x4f37e7"]
    BB7["Block 7\n0x4f37e8\n0x4f380b"]
    BB8["Block 8\n0x4f380c\n0x4f383f"]
    BB9["Block 9\n0x4f3840\n0x4f385f"]
    BB10["Block 10\n0x4f3860\n0x4f387f"]
    BB11["Block 11\n0x4f3880\n0x4f388f"]
    BB12["Block 12\n0x4f3890\n0x4f38a7"]
    BB13["Block 13\n0x4f38a8\n0x4f38b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f3734 | 0x4f374f | 7 |
| 1 | 0x4f3750 | 0x4f3777 | 10 |
| 2 | 0x4f3778 | 0x4f3783 | 3 |
| 3 | 0x4f3784 | 0x4f3797 | 5 |
| 4 | 0x4f3798 | 0x4f37b7 | 8 |
| 5 | 0x4f37b8 | 0x4f37d7 | 8 |
| 6 | 0x4f37d8 | 0x4f37e7 | 4 |
| 7 | 0x4f37e8 | 0x4f380b | 9 |
| 8 | 0x4f380c | 0x4f383f | 13 |
| 9 | 0x4f3840 | 0x4f385f | 8 |
| 10 | 0x4f3860 | 0x4f387f | 8 |
| 11 | 0x4f3880 | 0x4f388f | 4 |
| 12 | 0x4f3890 | 0x4f38a7 | 6 |
| 13 | 0x4f38a8 | 0x4f38b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b670, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| call_arg | callee: (ram, 0x318fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100001fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownThisScript["ShutdownThisScript"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> ShutdownThisScript
    ShutdownThisScript_caller["ShutdownThisScript"]
    ShutdownThisScript_caller --> ShutdownThisScript
    GetStreamedScriptWithThisStartAddress_callee["GetStreamedScriptWithThisStartAddress"]
    ShutdownThisScript -->|"call"| GetStreamedScriptWithThisStartAddress_callee
    operator_new_callee["operator_new"]
    ShutdownThisScript -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ShutdownThisScript -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ShutdownThisScript -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `ShutdownThisScript` | `CRunningScript` | `0x32fb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStreamedScriptWithThisStartAddress` | `CStreamedScripts` | `0x32b670` | `0x4f3760` | No | Yes | GetStreamedScriptWithThisStartAddress |
| `operator_new` | `CTask` | `0x32c460` | `0x4f3810` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x4f3818` | No | Yes | CTaskSimple |
| `SetTask` | `CScriptedBrainTaskStore` | `0x318fc0` | `0x4f383c` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e40` | — | — | DATA | No | Yes |
| `0x32fb2c` | CRunningScript::ShutdownThisScript | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x8729c8` | — | — | INDIRECTION | No | Yes |
| `0x8b8928` | — | — | DATA | No | Yes |
| `0x4f4b14` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRunningScript::ShutdownThisScript | CRunningScript | WRITE | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

