# Function: `InitializeEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed3f8` |
| **Signature** | `ALenum InitializeEffect(ALCdevice * Device, ALeffectslot * EffectSlot, ALeffect * effect)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x3ed3f8` .. `0x3ed72b` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:483
DWARF DIE: 202850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed3f8
 * Signature: ALenum InitializeEffect(ALCdevice * Device, ALeffectslot * EffectSlot, ALeffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: fegetround @ 0x32dd90 | <EXTERNAL>
 * CALLEE: fesetround @ 0x31e5f0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ReverbCreate @ 0x3eddf4 | (global)
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: _func_void_ALCdevice_ptr * | _func_void_ALCdevice_ptr
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: BackendFuncs * * | BackendFuncs
 * TYPE: uint | uint
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: ALeffect * | ALeffect
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alAuxEffectSlot.c:483
   DWARF DIE: 202850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum InitializeEffect(ALCdevice *Device,ALeffectslot *EffectSlot,ALeffect *effect)

{
  ALeffectState **ppAVar1;
  BackendFuncs **ppBVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  ALboolean AVar6;
  int iVar7;
  ALCdevice *pAVar8;
  _func_void_ALCdevice_ptr *p_Var9;
  ALeffectState *pAVar10;
  
                    /* Unresolved local var: ALenum newtype@[???]
                       Unresolved local var: ALenum err@[???]
                       Unresolved local var: ALeffectState * State@[???] */
  ppBVar2 = &Device->Funcs;
  if (effect == (ALeffect *)0x0) {
    (*(*ppBVar2)->Lock)(Device);
switchD_003ed458_caseD_0:
    if ((EffectSlot->effect).type == 0) {
      if (effect == (ALeffect *)0x0) {
        memset(EffectSlot,0,0xe0);
        goto LAB_003ed644;
      }
      goto LAB_003ed634;
    }
                    /* Begin: inline ALeffectState * NoneCreate(void) */
    pAVar8 = calloc(1,0x20);
    if (pAVar8 != (ALCdevice *)0x0) {
      *(code **)pAVar8 = NoneDestroy;
      *(code **)&pAVar8->Type = NoneDeviceUpdate;
      *(code **)((pAVar8->Mutex).__private + 1) = NoneUpdate;
      *(code **)((pAVar8->Mutex).__private + 3) = NoneProcess;
      goto LAB_003ed508;
    }
  }
  else {
    uVar3 = effect->type;
    (*(*ppBVar2)->Lock)(Device);
    switch(uVar3) {
    case 0:
      goto switchD_003ed458_caseD_0;
    case 1:
      goto switchD_003ed458_caseD_1;
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
switchD_003ed458_caseD_2:
      if (((uVar3 | 1) == 0x9001) && (((EffectSlot->effect).type & 0xfffffffeU) != 0x9000)) {
                    /* Begin: inline ALeffectState * DedicatedCreate(void)
                       Unresolved local var: ALdedicatedState * state@[???]
                       Unresolved local var: ALsizei s@[???] */
        pAVar8 = malloc(0x48);
        if (pAVar8 != (ALCdevice *)0x0) {
          *(code **)pAVar8 = DedicatedDestroy;
          *(code **)&pAVar8->Type = DedicatedDeviceUpdate;
          *(code **)((pAVar8->Mutex).__private + 1) = DedicatedUpdate;
          *(code **)((pAVar8->Mutex).__private + 3) = DedicatedProcess;
          (pAVar8->Mutex).__private[7] = 0;
          (pAVar8->Mutex).__private[8] = 0;
          (pAVar8->Mutex).__private[5] = 0;
          (pAVar8->Mutex).__private[6] = 0;
          pAVar8->UpdateSize = 0;
          pAVar8->NumUpdates = 0;
          *(undefined8 *)((pAVar8->Mutex).__private + 9) = 0;
          pAVar8->FmtChans = 0;
          goto LAB_003ed508;
        }
        goto LAB_003ed700;
      }
      goto LAB_003ed634;
    case 4:
      if ((EffectSlot->effect).type == 4) goto LAB_003ed634;
                    /* Begin: inline ALeffectState * EchoCreate(void)
                       Unresolved local var: ALechoState * state@[???] */
      pAVar8 = malloc(0x90);
      if (pAVar8 == (ALCdevice *)0x0) goto LAB_003ed700;
      (pAVar8->BufferMap).lock.read_lock = 0;
      (pAVar8->BufferMap).lock.read_entry_lock = 0;
      (pAVar8->BufferMap).lock.write_lock = 0;
      (pAVar8->Mutex).__private[7] = 0;
      (pAVar8->Mutex).__private[8] = 0;
      *(undefined8 *)((pAVar8->Mutex).__private + 9) = 0;
      *(code **)pAVar8 = EchoDestroy;
      *(code **)&pAVar8->Type = EchoDeviceUpdate;
      *(code **)((pAVar8->Mutex).__private + 1) = EchoUpdate;
      *(code **)((pAVar8->Mutex).__private + 3) = EchoProcess;
      (pAVar8->Mutex).__private[5] = 0;
      (pAVar8->Mutex).__private[6] = 0;
      goto LAB_003ed508;
    case 9:
      if ((EffectSlot->effect).type == 9) goto LAB_003ed634;
                    /* Begin: inline ALeffectState * ModulatorCreate(void)
                       Unresolved local var: ALmodulatorState * state@[???] */
      pAVar8 = malloc(0x58);
      if (pAVar8 != (ALCdevice *)0x0) {
        *(code **)pAVar8 = ModulatorDestroy;
        *(code **)&pAVar8->Type = ModulatorDeviceUpdate;
        *(code **)((pAVar8->Mutex).__private + 1) = ModulatorUpdate;
        *(code **)((pAVar8->Mutex).__private + 3) = ModulatorProcess;
        (pAVar8->Mutex).__private[6] = 0;
        (pAVar8->Mutex).__private[7] = 1;
        pAVar8->LastError = 0;
        pAVar8->MaxNoOfSources = 0;
        goto LAB_003ed508;
      }
      goto LAB_003ed700;
    }
    if (uVar3 != 0x8000) goto switchD_003ed458_caseD_2;
switchD_003ed458_caseD_1:
    iVar7 = (EffectSlot->effect).type;
    if ((iVar7 == 1) || (iVar7 == 0x8000)) {
LAB_003ed634:
      memcpy(EffectSlot,effect,0xe0);
LAB_003ed644:
      (*(*ppBVar2)->Unlock)(Device);
      EffectSlot->NeedsUpdate = 1;
      return 0;
    }
    pAVar8 = (ALCdevice *)ReverbCreate();
    if (pAVar8 != (ALCdevice *)0x0) {
LAB_003ed508:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: FPUCtl oldMode@[???]
                       Begin: inline void SetMixerFPUMode(FPUCtl * ctl) */
      iVar7 = fegetround();
      fesetround(3);
      AVar6 = (**(code **)&pAVar8->Type)((ALeffectState *)pAVar8,Device);
      if (AVar6 != '\0') {
        ppAVar1 = &EffectSlot->EffectState;
        do {
                    /* Begin: inline void * ExchangePtr(XchgPtr * ptr, void * newval) */
          pAVar10 = *ppAVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ppAVar1,0x10);
          if (bVar5) {
            *ppAVar1 = (ALeffectState *)pAVar8;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (effect == (ALeffect *)0x0) {
          memset(EffectSlot,0,0xe0);
        }
        else {
          memcpy(EffectSlot,effect,0xe0);
        }
        EffectSlot->NeedsUpdate = 0;
        (*EffectSlot->EffectState->Update)(EffectSlot->EffectState,Device,EffectSlot);
        (*(*ppBVar2)->Unlock)(Device);
                    /* Begin: inline void RestoreFPUMode(FPUCtl * ctl) */
        fesetround(iVar7);
        (*pAVar10->Destroy)(pAVar10);
        return 0;
      }
                    /* Begin: inline void RestoreFPUMode(FPUCtl * ctl) */
      fesetround(iVar7);
      (*(*ppBVar2)->Unlock)(Device);
      p_Var9 = *(_func_void_ALCdevice_ptr **)pAVar8;
      goto LAB_003ed70c;
    }
  }
LAB_003ed700:
  p_Var9 = (*ppBVar2)->Unlock;
  pAVar8 = Device;
LAB_003ed70c:
  (*p_Var9)(pAVar8);
  return 0xa005;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ed424` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ed428` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3ed428` | **CBRANCH** | `` | `(ram, 0x3ed4b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ed42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3ed430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 5 | `0x3ed430` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ed438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3ed438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ed43c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x3ed458` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x3ed45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 11 | `0x3ed45c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ed45c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ed460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x3ed464` | **CBRANCH** | `` | `(ram, 0x3ed634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ed46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x90, 8)` | Direct function call |
| 16 | `0x3ed474` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3ed474` | **CBRANCH** | `` | `(ram, 0x3ed700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ed498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x3ed498` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ed498` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ed498` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ed498` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ed498` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ed498` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ed498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3ed49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3ed49c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ed49c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x100001ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ed49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ed4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x3ed4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000693, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x3ed4a0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ed4a0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ed4a0` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x100003a1, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3ed4a0` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ed4a0` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3ed4a0` | **PTRADD** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3ed4a0` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ed4a0` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ed4a0` | **PTRADD** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3ed4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000583, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x3ed4a0` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 43 | `0x3ed4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8), (unique, 0x1000011c, 8)` | Store value to memory address |
| 44 | `0x3ed4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (unique, 0x10000124, 8)` | Store value to memory address |
| 45 | `0x3ed4a4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x403400, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ed4a4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x403438, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ed4a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ed4a4` | **CAST** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x3ed4a4` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 50 | `0x3ed4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8), (unique, 0x1000012c, 8)` | Store value to memory address |
| 51 | `0x3ed4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 52 | `0x3ed4a8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x4034f8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ed4a8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x403650, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ed4a8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ed4a8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ed4a8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ed4a8` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ed4a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3ed4a8` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x100003c1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3ed4a8` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 61 | `0x3ed4a8` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 62 | `0x3ed4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x3ed4ac` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ed4ac` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ed4ac` | **PTRADD** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3ed4ac` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ed4ac` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ed4ac` | **PTRADD** | `(unique, 0x100005b3, 8)` | `(unique, 0x100005ab, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3ed4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x3ed4b0` | **BRANCH** | `` | `(ram, 0x3ed508, 1)` | Unconditional jump to target address |
| 71 | `0x3ed4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 72 | `0x3ed4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3ed4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ed4c0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x3ed4c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 76 | `0x3ed4c4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3ed4c4` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3ed4c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x3ed4c8` | **CBRANCH** | `` | `(ram, 0x3ed558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3ed4d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Direct function call |
| 81 | `0x3ed4dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3ed4dc` | **CBRANCH** | `` | `(ram, 0x3ed700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3ed500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 84 | `0x3ed500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8), (unique, 0x10000104, 8)` | Store value to memory address |
| 85 | `0x3ed500` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x3edde0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ed500` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x3edde4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ed500` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ed500` | **CAST** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x3ed500` | **CAST** | `(unique, 0x100006f3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 90 | `0x3ed504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8), (unique, 0x1000010c, 8)` | Store value to memory address |
| 91 | `0x3ed504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000703, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 92 | `0x3ed504` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x3eddec, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ed504` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x3eddf0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ed504` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ed504` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ed504` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3ed504` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3ed504` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3ed504` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x100003f9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3ed504` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 101 | `0x3ed504` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 102 | `0x3ed508` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dd90, 8)` | Direct function call |
| 103 | `0x3ed508` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3ed514` | **CALL** | `` | `(ram, 0x31e5f0, 8), (const, 0x3, 4)` | Direct function call |
| 105 | `0x3ed518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8)` | Load value from memory address |
| 106 | `0x3ed518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3ed518` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 108 | `0x3ed524` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (unique, 0x10000713, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 109 | `0x3ed524` | **CAST** | `(unique, 0x10000713, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 110 | `0x3ed52c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x3ed52c` | **CBRANCH** | `` | `(ram, 0x3ed604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ed530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3ed534` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 114 | `0x3ed538` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x3ed538` | **CALLOTHER** | `(unique, 0x1000071b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x3ed538` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3ed538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000071c, 8)` | Store value to memory address |
| 118 | `0x3ed538` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x3ed538` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3ed538` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000071b, 1)` | Type cast without changing bit representation |
| 121 | `0x3ed538` | **CAST** | `(unique, 0x1000071c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 122 | `0x3ed53c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x3ed53c` | **CBRANCH** | `` | `(ram, 0x3ed534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3ed540` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x3ed540` | **CBRANCH** | `` | `(ram, 0x3ed664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3ed550` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 127 | `0x3ed554` | **BRANCH** | `` | `(ram, 0x3ed674, 1)` | Unconditional jump to target address |
| 128 | `0x3ed558` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x3ed558` | **CBRANCH** | `` | `(ram, 0x3ed634, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3ed568` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 131 | `0x3ed56c` | **BRANCH** | `` | `(ram, 0x3ed644, 1)` | Unconditional jump to target address |
| 132 | `0x3ed570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Integer inequality comparison (!=) |
| 133 | `0x3ed574` | **CBRANCH** | `` | `(ram, 0x3ed59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3ed578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 135 | `0x3ed578` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3ed578` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3ed57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 138 | `0x3ed580` | **CBRANCH** | `` | `(ram, 0x3ed634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3ed584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| 140 | `0x3ed588` | **CBRANCH** | `` | `(ram, 0x3ed634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ed58c` | **CALL** | `(unique, 0x100006e3, 8)` | `(ram, 0x3eddf4, 8)` | Direct function call |
| 142 | `0x3ed58c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e3, 8)` | Type cast without changing bit representation |
| 143 | `0x3ed594` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x3ed594` | **CBRANCH** | `` | `(ram, 0x3ed508, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3ed59c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 146 | `0x3ed5a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x9001, 4)` | Integer equality comparison (==) |
| 147 | `0x3ed5a8` | **CBRANCH** | `` | `(ram, 0x3ed634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3ed5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 149 | `0x3ed5ac` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3ed5ac` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3ed5b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 152 | `0x3ed5b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x9000, 4)` | Integer inequality comparison (!=) |
| 153 | `0x3ed5b8` | **CBRANCH** | `` | `(ram, 0x3ed634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3ed5c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x48, 8)` | Direct function call |
| 155 | `0x3ed5c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x3ed5c8` | **CBRANCH** | `` | `(ram, 0x3ed700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3ed5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8), (unique, 0x1000015c, 8)` | Store value to memory address |
| 158 | `0x3ed5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 159 | `0x3ed5f0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x414280, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3ed5f0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0x414284, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ed5f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3ed5f0` | **CAST** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 163 | `0x3ed5f0` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 164 | `0x3ed5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 165 | `0x3ed5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 166 | `0x3ed5f4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x41428c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3ed5f4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x4142e0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3ed5f4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3ed5f4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3ed5f4` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3ed5f4` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3ed5f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000419, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3ed5f4` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000429, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3ed5f4` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 175 | `0x3ed5f4` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 176 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006db, 8), (const, 0x0, 8)` | Store value to memory address |
| 180 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3ed5f8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000449, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3ed5f8` | **PTRADD** | `(unique, 0x100005cb, 8)` | `(unique, 0x100005c3, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3ed5f8` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3ed5f8` | **PTRADD** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3ed5f8` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x1000060b, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3ed5f8` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x3ed5f8` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 201 | `0x3ed5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x3ed5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3ed600` | **BRANCH** | `` | `(ram, 0x3ed508, 1)` | Unconditional jump to target address |
| 204 | `0x3ed608` | **CALL** | `` | `(ram, 0x31e5f0, 8), (register, 0x4000, 4)` | Direct function call |
| 205 | `0x3ed60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 206 | `0x3ed614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x3ed614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3ed618` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 209 | `0x3ed61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 210 | `0x3ed61c` | **CAST** | `(unique, 0x10000724, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 211 | `0x3ed624` | **BRANCH** | `` | `(ram, 0x3ed70c, 1)` | Unconditional jump to target address |
| 212 | `0x3ed628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 213 | `0x3ed628` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3ed628` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3ed62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 216 | `0x3ed630` | **CBRANCH** | `` | `(ram, 0x3ed6b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3ed640` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 218 | `0x3ed644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 219 | `0x3ed64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x3ed64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3ed650` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 222 | `0x3ed65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 223 | `0x3ed65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3ed670` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 225 | `0x3ed674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x3ed674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3ed678` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x3ed678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3ed684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x3ed684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3ed688` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 232 | `0x3ed68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 233 | `0x3ed694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x3ed694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3ed698` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 236 | `0x3ed6a0` | **CALL** | `` | `(ram, 0x31e5f0, 8), (register, 0x4000, 4)` | Direct function call |
| 237 | `0x3ed6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 238 | `0x3ed6a4` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3ed6ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 240 | `0x3ed6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x58, 8)` | Direct function call |
| 241 | `0x3ed6c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x3ed6c4` | **CBRANCH** | `` | `(ram, 0x3ed700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3ed6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000673, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 244 | `0x3ed6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067b, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 245 | `0x3ed6ec` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x4037f0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3ed6ec` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x4037f4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3ed6ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3ed6ec` | **CAST** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 249 | `0x3ed6ec` | **CAST** | `(unique, 0x1000067b, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 250 | `0x3ed6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x1000014c, 8)` | Store value to memory address |
| 251 | `0x3ed6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068b, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 252 | `0x3ed6f0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x4037fc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3ed6f0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x4038f8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3ed6f0` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3ed6f0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3ed6f0` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3ed6f0` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3ed6f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000471, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3ed6f0` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000481, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3ed6f0` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 261 | `0x3ed6f0` | **CAST** | `(unique, 0x1000068b, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 262 | `0x3ed6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x3ed6f4` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3ed6f4` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3ed6f4` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3ed6f4` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3ed6f4` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3ed6f4` | **PTRADD** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3ed6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x1, 4)` | Store value to memory address |
| 270 | `0x3ed6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x3ed6f8` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3ed6f8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3ed6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x3ed6fc` | **BRANCH** | `` | `(ram, 0x3ed508, 1)` | Unconditional jump to target address |
| 275 | `0x3ed700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 276 | `0x3ed708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x3ed708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3ed708` | **COPY** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 279 | `0x3ed70c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 280 | `0x3ed70c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000066b, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ed70c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ed728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 283 | `0x3ed728` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 284 | `0x3ed728` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x3ed728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 286 | `0x3ed728` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x3ed728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar10 | (register, 0x40c0, 8) | ? | — | 206 | 2026 | 1820 |
| pAVar8 | (unique, 0x1000066b, 8) | ? | — | 1259 | 2153 | 894 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 149 | 1259 | 1110 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 139 | 2168 | 2029 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 335 | 2163 | 1828 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 412 | 2169 | 1757 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 488 | 2154 | 1666 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 561 | 2159 | 1598 |
| pAVar8 | (register, 0x40b0, 8) | ? | — | 1259 | 2177 | 918 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 149 | 1375 | 1226 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 146 | 1375 | 1229 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 278 | 1375 | 1097 |
| AVar6 | (register, 0x4000, 1) | ? | — | 194 | 197 | 3 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 111 | 130 | 19 |
| iVar7 | (register, 0x4000, 4) | ? | — | 181 | 268 | 87 |
| cVar4 | (unique, 0x71800, 1) | ? | — | 214 | 910 | 696 |
| cVar4 | (unique, 0x71800, 1) | ? | — | 207 | 910 | 703 |
| cVar4 | (unique, 0x71800, 1) | ? | — | 212 | 910 | 698 |
| bVar5 | (unique, 0x71b00, 1) | ? | — | 210 | 2175 | 1965 |
| ppBVar2 | (unique, 0x24100, 8) | ? | — | 51 | 1975 | 1924 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 53 | 302 | 249 |
| Device | (register, 0x4000, 8) | ? | — | 60 | 2153 | 2093 |
| EffectSlot | (register, 0x4008, 8) | ? | — | 224 | 2023 | 1799 |
| ppAVar1 | (unique, 0x23700, 8) | ? | — | 206 | 2002 | 1796 |
| effect | (register, 0x4010, 8) | ? | — | 48 | 1976 | 1928 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |
| EffectSlot | ALeffectslot * | 1 |
| effect | ALeffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar7 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar8 | (register, 0x4000, 8) | 0x3ed70c | CALLIND@0x3ed70c |
| pAVar8 | (register, 0x40b0, 8) | 0x3ed508 | PTRSUB@0x3ed518, CAST@0x3ed524, CAST@0x3ed538, CAST@0x3ed61c, MULTIEQUAL@0x3ed70c |
| p_Var9 | (register, 0x4040, 8) | 0x3ed70c | CALLIND@0x3ed70c |
| cVar4 | (unique, 0x71800, 1) | 0x3ed538 | INT_NOTEQUAL@0x3ed53c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 130

## Decompiler AST

Nodes: 613 | Edges: 612

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed3f8 | — |
| block_1 | BlockNode | B1 | 0x3ed4b4 | — |
| block_2 | BlockNode | B2 | 0x3ed42c | — |
| block_3 | BlockNode | B3 | 0x3ed570 | — |
| block_4 | BlockNode | B4 | 0x3ed628 | — |
| block_5 | BlockNode | B5 | 0x3ed6b8 | — |
| block_6 | BlockNode | B6 | 0x3ed6c8 | — |
| block_7 | BlockNode | B7 | 0x3ed45c | — |
| block_8 | BlockNode | B8 | 0x3ed468 | — |
| block_9 | BlockNode | B9 | 0x3ed478 | — |
| block_10 | BlockNode | B10 | 0x3ed59c | — |
| block_11 | BlockNode | B11 | 0x3ed5ac | — |
| block_12 | BlockNode | B12 | 0x3ed5bc | — |
| block_13 | BlockNode | B13 | 0x3ed5cc | — |
| block_14 | BlockNode | B14 | 0x3ed578 | — |
| block_15 | BlockNode | B15 | 0x3ed584 | — |
| block_16 | BlockNode | B16 | 0x3ed58c | — |
| block_17 | BlockNode | B17 | 0x3ed4c4 | — |
| block_18 | BlockNode | B18 | 0x3ed558 | — |
| block_19 | BlockNode | B19 | 0x3ed634 | — |
| block_20 | BlockNode | B20 | 0x3ed55c | — |
| block_21 | BlockNode | B21 | 0x3ed644 | — |
| block_22 | BlockNode | B22 | 0x3ed4cc | — |
| block_23 | BlockNode | B23 | 0x3ed4e0 | — |
| block_24 | BlockNode | B24 | 0x3ed508 | — |
| block_25 | BlockNode | B25 | 0x3ed530 | — |
| block_26 | BlockNode | B26 | 0x3ed534 | — |
| block_27 | BlockNode | B27 | 0x3ed538 | — |
| block_28 | BlockNode | B28 | 0x3ed538 | — |
| block_29 | BlockNode | B29 | 0x3ed540 | — |
| block_30 | BlockNode | B30 | 0x3ed664 | — |
| block_31 | BlockNode | B31 | 0x3ed544 | — |
| block_32 | BlockNode | B32 | 0x3ed674 | — |
| block_33 | BlockNode | B33 | 0x3ed604 | — |
| block_34 | BlockNode | B34 | 0x3ed700 | — |
| block_35 | BlockNode | B35 | 0x3ed70c | — |
| stmt_0 | StmtNode | assignment | 0x3ed424 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ed428 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ed428 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ed4b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3ed42c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3ed430 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ed430 | 5 |
| expr_11 | ExprNode | (unique, 0x10000184, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ed438 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ed438 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3ed43c | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ed458 | 9 |
| expr_19 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | load | 0x3ed45c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ed45c | 11 |
| expr_23 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ed45c | 12 |
| expr_25 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ed460 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3ed464 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ed634, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3ed46c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ed474 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ed474 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ed700, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x3ed498 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ed498 | 19 |
| expr_39 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ed498 | 20 |
| expr_41 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ed498 | 21 |
| expr_43 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000533, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ed498 | 22 |
| expr_45 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ed498 | 23 |
| expr_47 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x10000543, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ed498 | 24 |
| expr_49 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3ed498 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3ed49c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ed49c | 27 |
| expr_55 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ed49c | 28 |
| expr_57 | ExprNode | (unique, 0x10000381, 8) (unique, 0x100001ac, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ed49c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000381, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3ed4a0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x3ed4a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000693, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ed4a0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ed4a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ed4a0 | 34 |
| expr_69 | ExprNode | (unique, 0x74100, 8) (unique, 0x100003a1, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ed4a0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ed4a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000563, 8) (unique, 0x1000055b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ed4a0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x3ed4a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000573, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ed4a0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ed4a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000057b, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_82 | StmtNode | store | 0x3ed4a0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000583, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ed4a0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000693, 8) (unique, 0x74100, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3ed4a4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069b, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3ed4a4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a3, 8), (unique, 0x10000124, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ed4a4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0x403400, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ed4a4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0x403438, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ed4a4 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ed4a4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000069b, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ed4a4 | 49 |
| expr_99 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x74100, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3ed4a8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ab, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3ed4a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x10000134, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ed4a8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0x4034f8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ed4a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0x403650, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ed4a8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ed4a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ed4a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ed4a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ed4a8 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ed4a8 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (unique, 0x100003c1, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ed4a8 | 60 |
| expr_121 | ExprNode | (unique, 0x100006ab, 8) (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ed4a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x74100, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3ed4ac | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ed4ac | 63 |
| expr_127 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ed4ac | 64 |
| expr_129 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000058b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ed4ac | 65 |
| expr_131 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x10000593, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | assignment | 0x3ed4ac | 66 |
| expr_133 | ExprNode | (unique, 0x100005a3, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ed4ac | 67 |
| expr_135 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ed4ac | 68 |
| expr_137 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x100005ab, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_138 | StmtNode | store | 0x3ed4ac | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b3, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3ed4b0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ed508, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3ed4b4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3ed4bc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ed4bc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3ed4c0 | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3ed4c4 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ed4c4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ed4c4 | 77 |
| expr_155 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ed4c8 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3ed4c8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3ed558, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x3ed4d4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ed4dc | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3ed4dc | 82 |
| expr_165 | ExprNode | None (ram, 0x3ed700, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | store | 0x3ed500 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3ed500 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f3, 8), (unique, 0x10000104, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ed500 | 85 |
| expr_171 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x3edde0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ed500 | 86 |
| expr_173 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x3edde4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ed500 | 87 |
| expr_175 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ed500 | 88 |
| expr_177 | ExprNode | (unique, 0x100006eb, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ed500 | 89 |
| expr_179 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x74100, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3ed504 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fb, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3ed504 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000703, 8), (unique, 0x10000114, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ed504 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x3eddec, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ed504 | 93 |
| expr_187 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x3eddf0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ed504 | 94 |
| expr_189 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ed504 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ed504 | 96 |
| expr_193 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ed504 | 97 |
| expr_195 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ed504 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ed504 | 99 |
| expr_199 | ExprNode | (unique, 0x74100, 8) (unique, 0x100003f9, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ed504 | 100 |
| expr_201 | ExprNode | (unique, 0x100006fb, 8) (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ed504 | 101 |
| expr_203 | ExprNode | (unique, 0x10000703, 8) (unique, 0x74100, 8) | — | — |
| stmt_204 | StmtNode | call | 0x3ed508 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32dd90, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ed508 | 103 |
| expr_207 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_208 | StmtNode | call | 0x3ed514 | 104 |
| expr_209 | ExprNode | None (ram, 0x31e5f0, 8), (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | load | 0x3ed518 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000070b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ed518 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ed518 | 107 |
| expr_215 | ExprNode | (unique, 0x1000070b, 8) (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3ed524 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (unique, 0x10000713, 8), (regist... | — | — |
| stmt_218 | StmtNode | assignment | 0x3ed524 | 109 |
| expr_219 | ExprNode | (unique, 0x10000713, 8) (register, 0x40b0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ed52c | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x3ed52c | 111 |
| expr_223 | ExprNode | None (ram, 0x3ed604, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ed530 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3ed534 | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ed538 | 114 |
| expr_229 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | call | 0x3ed538 | 115 |
| expr_231 | ExprNode | (unique, 0x1000071b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x3ed538 | 116 |
| expr_233 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_234 | StmtNode | store | 0x3ed538 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000071c, 8) | — | — |
| stmt_236 | StmtNode | call | 0x3ed538 | 118 |
| expr_237 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ed538 | 119 |
| expr_239 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ed538 | 120 |
| expr_241 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000071b, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ed538 | 121 |
| expr_243 | ExprNode | (unique, 0x1000071c, 8) (register, 0x40b0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ed53c | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x3ed53c | 123 |
| expr_247 | ExprNode | None (ram, 0x3ed534, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ed540 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3ed540 | 125 |
| expr_251 | ExprNode | None (ram, 0x3ed664, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | call | 0x3ed550 | 126 |
| expr_253 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_254 | StmtNode | branch | 0x3ed554 | 127 |
| expr_255 | ExprNode | None (ram, 0x3ed674, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ed558 | 128 |
| expr_257 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3ed558 | 129 |
| expr_259 | ExprNode | None (ram, 0x3ed634, 1), (unique, 0x31400, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3ed568 | 130 |
| expr_261 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0xe0... | — | — |
| stmt_262 | StmtNode | branch | 0x3ed56c | 131 |
| expr_263 | ExprNode | None (ram, 0x3ed644, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ed570 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3ed574 | 133 |
| expr_267 | ExprNode | None (ram, 0x3ed59c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3ed578 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ed578 | 135 |
| expr_271 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ed578 | 136 |
| expr_273 | ExprNode | (unique, 0x10000409, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ed57c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3ed580 | 138 |
| expr_277 | ExprNode | None (ram, 0x3ed634, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ed584 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3ed588 | 140 |
| expr_281 | ExprNode | None (ram, 0x3ed634, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | call | 0x3ed58c | 141 |
| expr_283 | ExprNode | (unique, 0x100006e3, 8) (ram, 0x3eddf4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ed58c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (unique, 0x100006e3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ed594 | 143 |
| expr_287 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3ed594 | 144 |
| expr_289 | ExprNode | None (ram, 0x3ed508, 1), (unique, 0x31400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ed59c | 145 |
| expr_291 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ed5a4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x9001, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3ed5a8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3ed634, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | load | 0x3ed5ac | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ed5ac | 149 |
| expr_299 | ExprNode | (unique, 0x10000264, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ed5ac | 150 |
| expr_301 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ed5b0 | 151 |
| expr_303 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ed5b4 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x9000, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3ed5b8 | 153 |
| expr_307 | ExprNode | None (ram, 0x3ed634, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | call | 0x3ed5c0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x48, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ed5c8 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3ed5c8 | 156 |
| expr_313 | ExprNode | None (ram, 0x3ed700, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | store | 0x3ed5f0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006bb, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3ed5f0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c3, 8), (unique, 0x10000164, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ed5f0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0x414280, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ed5f0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0x414284, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ed5f0 | 161 |
| expr_323 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ed5f0 | 162 |
| expr_325 | ExprNode | (unique, 0x100006bb, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ed5f0 | 163 |
| expr_327 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x74100, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3ed5f4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006cb, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3ed5f4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d3, 8), (unique, 0x10000174, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ed5f4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0x41428c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ed5f4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0x4142e0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ed5f4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ed5f4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ed5f4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ed5f4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ed5f4 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000419, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ed5f4 | 173 |
| expr_347 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000429, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ed5f4 | 174 |
| expr_349 | ExprNode | (unique, 0x100006cb, 8) (unique, 0xef00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ed5f4 | 175 |
| expr_351 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x74100, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3ed5f8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cb, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3ed5f8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | store | 0x3ed5f8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061b, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | store | 0x3ed5f8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006db, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ed5f8 | 180 |
| expr_361 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ed5f8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ed5f8 | 182 |
| expr_365 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000449, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ed5f8 | 183 |
| expr_367 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ed5f8 | 184 |
| expr_369 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ed5f8 | 185 |
| expr_371 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100005c3, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_372 | StmtNode | assignment | 0x3ed5f8 | 186 |
| expr_373 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ed5f8 | 187 |
| expr_375 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100005d3, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ed5f8 | 188 |
| expr_377 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100005db, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_378 | StmtNode | store | 0x3ed5f8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ed5f8 | 190 |
| expr_381 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ed5f8 | 191 |
| expr_383 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100005eb, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ed5f8 | 192 |
| expr_385 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100005f3, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_386 | StmtNode | assignment | 0x3ed5f8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000603, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ed5f8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ed5f8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000613, 8) (unique, 0x1000060b, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_392 | StmtNode | store | 0x3ed5f8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ed5f8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ed5f8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000623, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3ed5f8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ed5f8 | 200 |
| expr_401 | ExprNode | (unique, 0x100006db, 8) (unique, 0x282300, 8) | — | — |
| stmt_402 | StmtNode | store | 0x3ed5fc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ed5fc | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x3ed600 | 203 |
| expr_407 | ExprNode | None (ram, 0x3ed508, 1) | — | — |
| stmt_408 | StmtNode | call | 0x3ed608 | 204 |
| expr_409 | ExprNode | None (ram, 0x31e5f0, 8), (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3ed60c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_412 | StmtNode | load | 0x3ed614 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ed614 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_416 | StmtNode | call | 0x3ed618 | 208 |
| expr_417 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3ed61c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ed61c | 210 |
| expr_421 | ExprNode | (unique, 0x10000724, 8) (register, 0x40b0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x3ed624 | 211 |
| expr_423 | ExprNode | None (ram, 0x3ed70c, 1) | — | — |
| stmt_424 | StmtNode | load | 0x3ed628 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ed628 | 213 |
| expr_427 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ed628 | 214 |
| expr_429 | ExprNode | (unique, 0x10000469, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ed62c | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x3ed630 | 216 |
| expr_433 | ExprNode | None (ram, 0x3ed6b8, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | call | 0x3ed640 | 217 |
| expr_435 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_436 | StmtNode | load | 0x3ed644 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3ed64c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ed64c | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_442 | StmtNode | call | 0x3ed650 | 221 |
| expr_443 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3ed65c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ed65c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_448 | StmtNode | call | 0x3ed670 | 224 |
| expr_449 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0xe0... | — | — |
| stmt_450 | StmtNode | store | 0x3ed674 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ed674 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3ed678 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ed678 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3ed684 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ed684 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | call | 0x3ed688 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ed424 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 1 | 0x3ed428 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ed428 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed4b4, 1) |  | (ram, 0x3ed4b4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3ed42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3ed430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 5 | 0x3ed430 | (unique, 0x10000184, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3ed438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3ed438 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 8 | 0x3ed43c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3ed458 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 10 | 0x3ed45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 11 | 0x3ed45c | (unique, 0x10000194, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3ed45c | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3ed460 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 14 | 0x3ed464 | if ((register, 0x108, 1)) goto (ram, 0x3ed634, 1) |  | (ram, 0x3ed634, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3ed46c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x90, 8) | inferred |
| 16 | 0x3ed474 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ed474 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed700, 1) |  | (ram, 0x3ed700, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3ed498 | *((unique, 0x1000053b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 4) | exact |
| 19 | 0x3ed498 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 20 | 0x3ed498 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x14, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x14, 8) | inferred |
| 21 | 0x3ed498 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x8, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3ed498 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 23 | 0x3ed498 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x14, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x14, 8) | inferred |
| 24 | 0x3ed498 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0xc, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0xc, 8) | inferred |
| 25 | 0x3ed498 | *((unique, 0x10000553, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4) | exact |
| 26 | 0x3ed49c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x3ed49c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 28 | 0x3ed49c | (unique, 0x10000381, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x14, 8)) | (unique, 0x10000381, 8) | (unique, 0x100001ac, 8), (const, 0x14, 8) | inferred |
| 29 | 0x3ed49c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3ed4a0 | *((unique, 0x1000056b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4) | exact |
| 31 | 0x3ed4a0 | *((unique, 0x10000693, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000693, 8), (const, 0x0, 8) | exact |
| 32 | 0x3ed4a0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x3ed4a0 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3ed4a0 | (unique, 0x74100, 8) = ptradd((unique, 0x100003a1, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x100003a1, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3ed4a0 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 36 | 0x3ed4a0 | (unique, 0x10000563, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3ed4a0 | (unique, 0x1000056b, 8) = ptradd((unique, 0x10000563, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3ed4a0 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x3ed4a0 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3ed4a0 | (unique, 0x10000583, 8) = ptradd((unique, 0x1000057b, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000057b, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3ed4a0 | *((unique, 0x10000583, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000583, 8), (const, 0x0, 4) | exact |
| 42 | 0x3ed4a0 | (unique, 0x10000693, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000693, 8) | (unique, 0x74100, 8) | inferred |
| 43 | 0x3ed4a4 | *((unique, 0x1000069b, 8)) = (unique, 0x1000011c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000069b, 8), (unique, 0x1000011c, 8) | exact |
| 44 | 0x3ed4a4 | *((unique, 0x100006a3, 8)) = (unique, 0x10000124, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a3, 8), (unique, 0x10000124, 8) | exact |
| 45 | 0x3ed4a4 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x403400, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x403400, 8) | inferred |
| 46 | 0x3ed4a4 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x403438, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x403438, 8) | inferred |
| 47 | 0x3ed4a4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3ed4a4 | (unique, 0x1000069b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069b, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x3ed4a4 | (unique, 0x100006a3, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006a3, 8) | (unique, 0x74100, 8) | inferred |
| 50 | 0x3ed4a8 | *((unique, 0x100006ab, 8)) = (unique, 0x1000012c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ab, 8), (unique, 0x1000012c, 8) | exact |
| 51 | 0x3ed4a8 | *((unique, 0x100006b3, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x10000134, 8) | exact |
| 52 | 0x3ed4a8 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x4034f8, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x4034f8, 8) | inferred |
| 53 | 0x3ed4a8 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x403650, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x403650, 8) | inferred |
| 54 | 0x3ed4a8 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 55 | 0x3ed4a8 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 56 | 0x3ed4a8 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3ed4a8 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3ed4a8 | (unique, 0xef00, 8) = ptradd((unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x3ed4a8 | (unique, 0x74100, 8) = ptradd((unique, 0x100003c1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x100003c1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 60 | 0x3ed4a8 | (unique, 0x100006ab, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006ab, 8) | (unique, 0xef00, 8) | inferred |
| 61 | 0x3ed4a8 | (unique, 0x100006b3, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006b3, 8) | (unique, 0x74100, 8) | inferred |
| 62 | 0x3ed4ac | *((unique, 0x1000059b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x0, 4) | exact |
| 63 | 0x3ed4ac | (unique, 0x1000058b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 64 | 0x3ed4ac | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3ed4ac | (unique, 0x1000059b, 8) = ptradd((unique, 0x10000593, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3ed4ac | (unique, 0x100005a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 67 | 0x3ed4ac | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3ed4ac | (unique, 0x100005b3, 8) = ptradd((unique, 0x100005ab, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100005ab, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 69 | 0x3ed4ac | *((unique, 0x100005b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b3, 8), (const, 0x0, 4) | exact |
| 70 | 0x3ed4b0 | branch((ram, 0x3ed508, 1)) |  | (ram, 0x3ed508, 1) | inferred |
| 71 | 0x3ed4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 72 | 0x3ed4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3ed4bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 74 | 0x3ed4c0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x3ed4c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 76 | 0x3ed4c4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3ed4c4 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3ed4c8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3ed4c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed558, 1) |  | (ram, 0x3ed558, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x3ed4d4 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 81 | 0x3ed4dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3ed4dc | if ((unique, 0x31600, 1)) goto (ram, 0x3ed700, 1) |  | (ram, 0x3ed700, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x3ed500 | *((unique, 0x100006eb, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x100000fc, 8) | exact |
| 84 | 0x3ed500 | *((unique, 0x100006f3, 8)) = (unique, 0x10000104, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f3, 8), (unique, 0x10000104, 8) | exact |
| 85 | 0x3ed500 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x3edde0, 8) | inferred |
| 86 | 0x3ed500 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde4, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x3edde4, 8) | inferred |
| 87 | 0x3ed500 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3ed500 | (unique, 0x100006eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006eb, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x3ed500 | (unique, 0x100006f3, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006f3, 8) | (unique, 0x74100, 8) | inferred |
| 90 | 0x3ed504 | *((unique, 0x100006fb, 8)) = (unique, 0x1000010c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fb, 8), (unique, 0x1000010c, 8) | exact |
| 91 | 0x3ed504 | *((unique, 0x10000703, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x10000703, 8), (unique, 0x10000114, 8) | exact |
| 92 | 0x3ed504 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddec, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x3eddec, 8) | inferred |
| 93 | 0x3ed504 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddf0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x3eddf0, 8) | inferred |
| 94 | 0x3ed504 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 95 | 0x3ed504 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 96 | 0x3ed504 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3ed504 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3ed504 | (unique, 0xef00, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 99 | 0x3ed504 | (unique, 0x74100, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x100003f9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3ed504 | (unique, 0x100006fb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006fb, 8) | (unique, 0xef00, 8) | inferred |
| 101 | 0x3ed504 | (unique, 0x10000703, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000703, 8) | (unique, 0x74100, 8) | inferred |
| 102 | 0x3ed508 | (register, 0x4000, 4) = (ram, 0x32dd90, 8)() | (register, 0x4000, 4) | (ram, 0x32dd90, 8) | inferred |
| 103 | 0x3ed508 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 104 | 0x3ed514 | (ram, 0x31e5f0, 8)((const, 0x3, 4)) |  | (ram, 0x31e5f0, 8), (const, 0x3, 4) | inferred |
| 105 | 0x3ed518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070b, 8) | exact |
| 106 | 0x3ed518 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3ed518 | (unique, 0x1000070b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000070b, 8) | (unique, 0xc200, 8) | inferred |
| 108 | 0x3ed524 | (register, 0x4000, 1) = (register, 0x4040, 8)((unique, 0x10000713, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (unique, 0x10000713, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3ed524 | (unique, 0x10000713, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000713, 8) | (register, 0x40b0, 8) | inferred |
| 110 | 0x3ed52c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 111 | 0x3ed52c | if ((unique, 0x31500, 1)) goto (ram, 0x3ed604, 1) |  | (ram, 0x3ed604, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x3ed530 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 113 | 0x3ed534 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 114 | 0x3ed538 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x3ed538 | (unique, 0x1000071b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000071b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 116 | 0x3ed538 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 117 | 0x3ed538 | *((unique, 0x23700, 8)) = (unique, 0x1000071c, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000071c, 8) | exact |
| 118 | 0x3ed538 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 119 | 0x3ed538 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 120 | 0x3ed538 | (unique, 0x71b00, 1) = cast((unique, 0x1000071b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000071b, 1) | inferred |
| 121 | 0x3ed538 | (unique, 0x1000071c, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000071c, 8) | (register, 0x40b0, 8) | inferred |
| 122 | 0x3ed53c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 123 | 0x3ed53c | if ((unique, 0x31300, 1)) goto (ram, 0x3ed534, 1) |  | (ram, 0x3ed534, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x3ed540 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3ed540 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed664, 1) |  | (ram, 0x3ed664, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x3ed550 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (register, 0x4010, 8), (const, 0xe0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 127 | 0x3ed554 | branch((ram, 0x3ed674, 1)) |  | (ram, 0x3ed674, 1) | inferred |
| 128 | 0x3ed558 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3ed558 | if ((unique, 0x31400, 1)) goto (ram, 0x3ed634, 1) |  | (ram, 0x3ed634, 1), (unique, 0x31400, 1) | inferred |
| 130 | 0x3ed568 | (ram, 0x31fff0, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0xe0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 131 | 0x3ed56c | branch((ram, 0x3ed644, 1)) |  | (ram, 0x3ed644, 1) | inferred |
| 132 | 0x3ed570 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 133 | 0x3ed574 | if ((register, 0x108, 1)) goto (ram, 0x3ed59c, 1) |  | (ram, 0x3ed59c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x3ed578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 135 | 0x3ed578 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3ed578 | (unique, 0x10000409, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3ed57c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 138 | 0x3ed580 | if ((register, 0x108, 1)) goto (ram, 0x3ed634, 1) |  | (ram, 0x3ed634, 1), (register, 0x108, 1) | inferred |
| 139 | 0x3ed584 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 140 | 0x3ed588 | if ((register, 0x108, 1)) goto (ram, 0x3ed634, 1) |  | (ram, 0x3ed634, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3ed58c | (unique, 0x100006e3, 8) = (ram, 0x3eddf4, 8)() | (unique, 0x100006e3, 8) | (ram, 0x3eddf4, 8) | inferred |
| 142 | 0x3ed58c | (register, 0x4000, 8) = cast((unique, 0x100006e3, 8)) | (register, 0x4000, 8) | (unique, 0x100006e3, 8) | inferred |
| 143 | 0x3ed594 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3ed594 | if ((unique, 0x31400, 1)) goto (ram, 0x3ed508, 1) |  | (ram, 0x3ed508, 1), (unique, 0x31400, 1) | inferred |
| 145 | 0x3ed59c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 146 | 0x3ed5a4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x9001, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x9001, 4) | inferred |
| 147 | 0x3ed5a8 | if ((register, 0x108, 1)) goto (ram, 0x3ed634, 1) |  | (ram, 0x3ed634, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3ed5ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 149 | 0x3ed5ac | (unique, 0x10000264, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3ed5ac | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3ed5b0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 152 | 0x3ed5b4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x9000, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x9000, 4) | inferred |
| 153 | 0x3ed5b8 | if ((register, 0x108, 1)) goto (ram, 0x3ed634, 1) |  | (ram, 0x3ed634, 1), (register, 0x108, 1) | inferred |
| 154 | 0x3ed5c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x48, 8) | inferred |
| 155 | 0x3ed5c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3ed5c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed700, 1) |  | (ram, 0x3ed700, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x3ed5f0 | *((unique, 0x100006bb, 8)) = (unique, 0x1000015c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006bb, 8), (unique, 0x1000015c, 8) | exact |
| 158 | 0x3ed5f0 | *((unique, 0x100006c3, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c3, 8), (unique, 0x10000164, 8) | exact |
| 159 | 0x3ed5f0 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x414280, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x414280, 8) | inferred |
| 160 | 0x3ed5f0 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0x414284, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0x414284, 8) | inferred |
| 161 | 0x3ed5f0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3ed5f0 | (unique, 0x100006bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x3ed5f0 | (unique, 0x100006c3, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006c3, 8) | (unique, 0x74100, 8) | inferred |
| 164 | 0x3ed5f4 | *((unique, 0x100006cb, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006cb, 8), (unique, 0x1000016c, 8) | exact |
| 165 | 0x3ed5f4 | *((unique, 0x100006d3, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x100006d3, 8), (unique, 0x10000174, 8) | exact |
| 166 | 0x3ed5f4 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x41428c, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x41428c, 8) | inferred |
| 167 | 0x3ed5f4 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x4142e0, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x4142e0, 8) | inferred |
| 168 | 0x3ed5f4 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 169 | 0x3ed5f4 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 170 | 0x3ed5f4 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3ed5f4 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3ed5f4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000419, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000419, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 173 | 0x3ed5f4 | (unique, 0x74100, 8) = ptradd((unique, 0x10000429, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x10000429, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 174 | 0x3ed5f4 | (unique, 0x100006cb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006cb, 8) | (unique, 0xef00, 8) | inferred |
| 175 | 0x3ed5f4 | (unique, 0x100006d3, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006d3, 8) | (unique, 0x74100, 8) | inferred |
| 176 | 0x3ed5f8 | *((unique, 0x100005cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cb, 8), (const, 0x0, 4) | exact |
| 177 | 0x3ed5f8 | *((unique, 0x100005fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x0, 4) | exact |
| 178 | 0x3ed5f8 | *((unique, 0x1000061b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061b, 8), (const, 0x0, 4) | exact |
| 179 | 0x3ed5f8 | *((unique, 0x100006db, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006db, 8), (const, 0x0, 8) | exact |
| 180 | 0x3ed5f8 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 181 | 0x3ed5f8 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 182 | 0x3ed5f8 | (unique, 0x282300, 8) = ptradd((unique, 0x10000449, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x282300, 8) | (unique, 0x10000449, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 183 | 0x3ed5f8 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 184 | 0x3ed5f8 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3ed5f8 | (unique, 0x100005cb, 8) = ptradd((unique, 0x100005c3, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100005c3, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 186 | 0x3ed5f8 | (unique, 0x100005d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 187 | 0x3ed5f8 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3ed5f8 | (unique, 0x100005e3, 8) = ptradd((unique, 0x100005db, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005db, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 189 | 0x3ed5f8 | *((unique, 0x100005e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 4) | exact |
| 190 | 0x3ed5f8 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 191 | 0x3ed5f8 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 192 | 0x3ed5f8 | (unique, 0x100005fb, 8) = ptradd((unique, 0x100005f3, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 193 | 0x3ed5f8 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 194 | 0x3ed5f8 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3ed5f8 | (unique, 0x10000613, 8) = ptradd((unique, 0x1000060b, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000060b, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 196 | 0x3ed5f8 | *((unique, 0x10000613, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 4) | exact |
| 197 | 0x3ed5f8 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 198 | 0x3ed5f8 | (unique, 0x10000623, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000623, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 199 | 0x3ed5f8 | *((unique, 0x10000623, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 4) | exact |
| 200 | 0x3ed5f8 | (unique, 0x100006db, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100006db, 8) | (unique, 0x282300, 8) | inferred |
| 201 | 0x3ed5fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 202 | 0x3ed5fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 203 | 0x3ed600 | branch((ram, 0x3ed508, 1)) |  | (ram, 0x3ed508, 1) | inferred |
| 204 | 0x3ed608 | (ram, 0x31e5f0, 8)((register, 0x4000, 4)) |  | (ram, 0x31e5f0, 8), (register, 0x4000, 4) | inferred |
| 205 | 0x3ed60c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 206 | 0x3ed614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x3ed614 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 208 | 0x3ed618 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x3ed61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 210 | 0x3ed61c | (unique, 0x10000724, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000724, 8) | (register, 0x40b0, 8) | inferred |
| 211 | 0x3ed624 | branch((ram, 0x3ed70c, 1)) |  | (ram, 0x3ed70c, 1) | inferred |
| 212 | 0x3ed628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 213 | 0x3ed628 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3ed628 | (unique, 0x10000469, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3ed62c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 216 | 0x3ed630 | if ((register, 0x108, 1)) goto (ram, 0x3ed6b8, 1) |  | (ram, 0x3ed6b8, 1), (register, 0x108, 1) | inferred |
| 217 | 0x3ed640 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (register, 0x4010, 8), (const, 0xe0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 218 | 0x3ed644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 219 | 0x3ed64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x3ed64c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 221 | 0x3ed650 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x3ed65c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 223 | 0x3ed65c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 224 | 0x3ed670 | (ram, 0x31fff0, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0xe0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 225 | 0x3ed674 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 226 | 0x3ed674 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 227 | 0x3ed678 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x3ed678 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 229 | 0x3ed684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x3ed684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 231 | 0x3ed688 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 232 | 0x3ed68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 233 | 0x3ed694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x3ed694 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 235 | 0x3ed698 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x3ed6a0 | (ram, 0x31e5f0, 8)((register, 0x4000, 4)) |  | (ram, 0x31e5f0, 8), (register, 0x4000, 4) | inferred |
| 237 | 0x3ed6a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 238 | 0x3ed6a4 | (unique, 0x10000314, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 239 | 0x3ed6ac | (register, 0x4040, 8)((register, 0x40c0, 8)) |  | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 240 | 0x3ed6bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x58, 8) | inferred |
| 241 | 0x3ed6c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3ed6c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed700, 1) |  | (ram, 0x3ed700, 1), (unique, 0x31600, 1) | inferred |
| 243 | 0x3ed6ec | *((unique, 0x10000673, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000673, 8), (unique, 0x1000013c, 8) | exact |
| 244 | 0x3ed6ec | *((unique, 0x1000067b, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x1000067b, 8), (unique, 0x10000144, 8) | exact |
| 245 | 0x3ed6ec | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x4037f0, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x4037f0, 8) | inferred |
| 246 | 0x3ed6ec | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x4037f4, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x4037f4, 8) | inferred |
| 247 | 0x3ed6ec | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3ed6ec | (unique, 0x10000673, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x3ed6ec | (unique, 0x1000067b, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000067b, 8) | (unique, 0x74100, 8) | inferred |
| 250 | 0x3ed6f0 | *((unique, 0x10000683, 8)) = (unique, 0x1000014c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x1000014c, 8) | exact |
| 251 | 0x3ed6f0 | *((unique, 0x1000068b, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (unique, 0x1000068b, 8), (unique, 0x10000154, 8) | exact |
| 252 | 0x3ed6f0 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x4037fc, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x4037fc, 8) | inferred |
| 253 | 0x3ed6f0 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x4038f8, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x4038f8, 8) | inferred |
| 254 | 0x3ed6f0 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 255 | 0x3ed6f0 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 256 | 0x3ed6f0 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3ed6f0 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3ed6f0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000471, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000471, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 259 | 0x3ed6f0 | (unique, 0x74100, 8) = ptradd((unique, 0x10000481, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x10000481, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 260 | 0x3ed6f0 | (unique, 0x10000683, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000683, 8) | (unique, 0xef00, 8) | inferred |
| 261 | 0x3ed6f0 | (unique, 0x1000068b, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000068b, 8) | (unique, 0x74100, 8) | inferred |
| 262 | 0x3ed6f4 | *((unique, 0x1000063b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063b, 8), (const, 0x0, 4) | exact |
| 263 | 0x3ed6f4 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 264 | 0x3ed6f4 | (unique, 0x10000633, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 265 | 0x3ed6f4 | (unique, 0x1000063b, 8) = ptradd((unique, 0x10000633, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000633, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 266 | 0x3ed6f4 | (unique, 0x10000643, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 267 | 0x3ed6f4 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3ed6f4 | (unique, 0x10000653, 8) = ptradd((unique, 0x1000064b, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 269 | 0x3ed6f4 | *((unique, 0x10000653, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x1, 4) | exact |
| 270 | 0x3ed6f8 | *((unique, 0x1000065b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065b, 8), (const, 0x0, 4) | exact |
| 271 | 0x3ed6f8 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 272 | 0x3ed6f8 | (unique, 0x10000663, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000663, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 273 | 0x3ed6f8 | *((unique, 0x10000663, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 4) | exact |
| 274 | 0x3ed6fc | branch((ram, 0x3ed508, 1)) |  | (ram, 0x3ed508, 1) | inferred |
| 275 | 0x3ed700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 276 | 0x3ed708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x3ed708 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 278 | 0x3ed708 | (unique, 0x1000066b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000066b, 8) | (register, 0x4000, 8) | inferred |
| 279 | 0x3ed70c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x3ed70c | (register, 0x4000, 8) = phi((unique, 0x1000066b, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (unique, 0x1000066b, 8), (register, 0x40b0, 8) | inferred |
| 281 | 0x3ed70c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 282 | 0x3ed728 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 283 | 0x3ed728 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 284 | 0x3ed728 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x3ed728 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 286 | 0x3ed728 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x3ed728 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed3f8\n0x3ed428"]
    BB1["Block 1\n0x3ed4b4\n0x3ed4c0"]
    BB2["Block 2\n0x3ed42c\n0x3ed458"]
    BB3["Block 3\n0x3ed570\n0x3ed574"]
    BB4["Block 4\n0x3ed628\n0x3ed630"]
    BB5["Block 5\n0x3ed6b8\n0x3ed6c4"]
    BB6["Block 6\n0x3ed6c8\n0x3ed6fc"]
    BB7["Block 7\n0x3ed45c\n0x3ed464"]
    BB8["Block 8\n0x3ed468\n0x3ed474"]
    BB9["Block 9\n0x3ed478\n0x3ed4b0"]
    BB10["Block 10\n0x3ed59c\n0x3ed5a8"]
    BB11["Block 11\n0x3ed5ac\n0x3ed5b8"]
    BB12["Block 12\n0x3ed5bc\n0x3ed5c8"]
    BB13["Block 13\n0x3ed5cc\n0x3ed600"]
    BB14["Block 14\n0x3ed578\n0x3ed580"]
    BB15["Block 15\n0x3ed584\n0x3ed588"]
    BB16["Block 16\n0x3ed58c\n0x3ed594"]
    BB17["Block 17\n0x3ed4c4\n0x3ed4c8"]
    BB18["Block 18\n0x3ed558\n0x3ed558"]
    BB19["Block 19\n0x3ed634\n0x3ed640"]
    BB20["Block 20\n0x3ed55c\n0x3ed56c"]
    BB21["Block 21\n0x3ed644\n0x3ed728"]
    BB22["Block 22\n0x3ed4cc\n0x3ed4dc"]
    BB23["Block 23\n0x3ed4e0\n0x3ed504"]
    BB24["Block 24\n0x3ed508\n0x3ed52c"]
    BB25["Block 25\n0x3ed530\n0x3ed530"]
    BB26["Block 26\n0x3ed534\n0x3ed538"]
    BB27["Block 27\n0x3ed538\n0x3ed538"]
    BB28["Block 28\n0x3ed538\n0x3ed53c"]
    BB29["Block 29\n0x3ed540\n0x3ed540"]
    BB30["Block 30\n0x3ed664\n0x3ed670"]
    BB31["Block 31\n0x3ed544\n0x3ed554"]
    BB32["Block 32\n0x3ed674\n0x3ed728"]
    BB33["Block 33\n0x3ed604\n0x3ed624"]
    BB34["Block 34\n0x3ed700\n0x3ed708"]
    BB35["Block 35\n0x3ed70c\n0x3ed728"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB24
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB34
    BB9 -->|"fallthrough"| BB24
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed3f8 | 0x3ed428 | 0 | 2 |
| 1 | 0x3ed4b4 | 0x3ed4c0 | 1 | 1 |
| 2 | 0x3ed42c | 0x3ed458 | 1 | 6 |
| 3 | 0x3ed570 | 0x3ed574 | 1 | 2 |
| 4 | 0x3ed628 | 0x3ed630 | 1 | 2 |
| 5 | 0x3ed6b8 | 0x3ed6c4 | 1 | 2 |
| 6 | 0x3ed6c8 | 0x3ed6fc | 1 | 1 |
| 7 | 0x3ed45c | 0x3ed464 | 1 | 2 |
| 8 | 0x3ed468 | 0x3ed474 | 1 | 2 |
| 9 | 0x3ed478 | 0x3ed4b0 | 1 | 1 |
| 10 | 0x3ed59c | 0x3ed5a8 | 2 | 2 |
| 11 | 0x3ed5ac | 0x3ed5b8 | 1 | 2 |
| 12 | 0x3ed5bc | 0x3ed5c8 | 1 | 2 |
| 13 | 0x3ed5cc | 0x3ed600 | 1 | 1 |
| 14 | 0x3ed578 | 0x3ed580 | 2 | 2 |
| 15 | 0x3ed584 | 0x3ed588 | 1 | 2 |
| 16 | 0x3ed58c | 0x3ed594 | 1 | 2 |
| 17 | 0x3ed4c4 | 0x3ed4c8 | 2 | 2 |
| 18 | 0x3ed558 | 0x3ed558 | 1 | 2 |
| 19 | 0x3ed634 | 0x3ed640 | 7 | 1 |
| 20 | 0x3ed55c | 0x3ed56c | 1 | 1 |
| 21 | 0x3ed644 | 0x3ed728 | 2 | 0 |
| 22 | 0x3ed4cc | 0x3ed4dc | 1 | 2 |
| 23 | 0x3ed4e0 | 0x3ed504 | 1 | 1 |
| 24 | 0x3ed508 | 0x3ed52c | 5 | 2 |
| 25 | 0x3ed530 | 0x3ed530 | 1 | 1 |
| 26 | 0x3ed534 | 0x3ed538 | 2 | 2 |
| 27 | 0x3ed538 | 0x3ed538 | 1 | 1 |
| 28 | 0x3ed538 | 0x3ed53c | 2 | 2 |
| 29 | 0x3ed540 | 0x3ed540 | 1 | 2 |
| 30 | 0x3ed664 | 0x3ed670 | 1 | 1 |
| 31 | 0x3ed544 | 0x3ed554 | 1 | 1 |
| 32 | 0x3ed674 | 0x3ed728 | 2 | 0 |
| 33 | 0x3ed604 | 0x3ed624 | 1 | 1 |
| 34 | 0x3ed700 | 0x3ed708 | 5 | 1 |
| 35 | 0x3ed70c | 0x3ed728 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed3f8\n0x3ed42b"]
    BB1["Block 1\n0x3ed42c\n0x3ed447"]
    BB2["Block 2\n0x3ed448\n0x3ed457"]
    BB3["Block 3\n0x3ed458\n0x3ed45b"]
    BB4["Block 4\n0x3ed45c\n0x3ed467"]
    BB5["Block 5\n0x3ed468\n0x3ed477"]
    BB6["Block 6\n0x3ed478\n0x3ed4b3"]
    BB7["Block 7\n0x3ed4b4\n0x3ed4c3"]
    BB8["Block 8\n0x3ed4c4\n0x3ed4cb"]
    BB9["Block 9\n0x3ed4cc\n0x3ed4df"]
    BB10["Block 10\n0x3ed4e0\n0x3ed507"]
    BB11["Block 11\n0x3ed508\n0x3ed52f"]
    BB12["Block 12\n0x3ed530\n0x3ed533"]
    BB13["Block 13\n0x3ed534\n0x3ed53f"]
    BB14["Block 14\n0x3ed540\n0x3ed543"]
    BB15["Block 15\n0x3ed544\n0x3ed557"]
    BB16["Block 16\n0x3ed558\n0x3ed55b"]
    BB17["Block 17\n0x3ed55c\n0x3ed56f"]
    BB18["Block 18\n0x3ed570\n0x3ed577"]
    BB19["Block 19\n0x3ed578\n0x3ed583"]
    BB20["Block 20\n0x3ed584\n0x3ed58b"]
    BB21["Block 21\n0x3ed58c\n0x3ed597"]
    BB22["Block 22\n0x3ed598\n0x3ed59b"]
    BB23["Block 23\n0x3ed59c\n0x3ed5ab"]
    BB24["Block 24\n0x3ed5ac\n0x3ed5bb"]
    BB25["Block 25\n0x3ed5bc\n0x3ed5cb"]
    BB26["Block 26\n0x3ed5cc\n0x3ed603"]
    BB27["Block 27\n0x3ed604\n0x3ed627"]
    BB28["Block 28\n0x3ed628\n0x3ed633"]
    BB29["Block 29\n0x3ed634\n0x3ed643"]
    BB30["Block 30\n0x3ed644\n0x3ed663"]
    BB31["Block 31\n0x3ed664\n0x3ed673"]
    BB32["Block 32\n0x3ed674\n0x3ed6b7"]
    BB33["Block 33\n0x3ed6b8\n0x3ed6c7"]
    BB34["Block 34\n0x3ed6c8\n0x3ed6ff"]
    BB35["Block 35\n0x3ed700\n0x3ed70b"]
    BB36["Block 36\n0x3ed70c\n0x3ed713"]
    BB37["Block 37\n0x3ed714\n0x3ed72b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB28
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB35
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB11
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB11
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed3f8 | 0x3ed42b | 13 |
| 1 | 0x3ed42c | 0x3ed447 | 7 |
| 2 | 0x3ed448 | 0x3ed457 | 4 |
| 3 | 0x3ed458 | 0x3ed45b | 1 |
| 4 | 0x3ed45c | 0x3ed467 | 3 |
| 5 | 0x3ed468 | 0x3ed477 | 4 |
| 6 | 0x3ed478 | 0x3ed4b3 | 15 |
| 7 | 0x3ed4b4 | 0x3ed4c3 | 4 |
| 8 | 0x3ed4c4 | 0x3ed4cb | 2 |
| 9 | 0x3ed4cc | 0x3ed4df | 5 |
| 10 | 0x3ed4e0 | 0x3ed507 | 10 |
| 11 | 0x3ed508 | 0x3ed52f | 10 |
| 12 | 0x3ed530 | 0x3ed533 | 1 |
| 13 | 0x3ed534 | 0x3ed53f | 3 |
| 14 | 0x3ed540 | 0x3ed543 | 1 |
| 15 | 0x3ed544 | 0x3ed557 | 5 |
| 16 | 0x3ed558 | 0x3ed55b | 1 |
| 17 | 0x3ed55c | 0x3ed56f | 5 |
| 18 | 0x3ed570 | 0x3ed577 | 2 |
| 19 | 0x3ed578 | 0x3ed583 | 3 |
| 20 | 0x3ed584 | 0x3ed58b | 2 |
| 21 | 0x3ed58c | 0x3ed597 | 3 |
| 22 | 0x3ed598 | 0x3ed59b | 1 |
| 23 | 0x3ed59c | 0x3ed5ab | 4 |
| 24 | 0x3ed5ac | 0x3ed5bb | 4 |
| 25 | 0x3ed5bc | 0x3ed5cb | 4 |
| 26 | 0x3ed5cc | 0x3ed603 | 14 |
| 27 | 0x3ed604 | 0x3ed627 | 9 |
| 28 | 0x3ed628 | 0x3ed633 | 3 |
| 29 | 0x3ed634 | 0x3ed643 | 4 |
| 30 | 0x3ed644 | 0x3ed663 | 8 |
| 31 | 0x3ed664 | 0x3ed673 | 4 |
| 32 | 0x3ed674 | 0x3ed6b7 | 17 |
| 33 | 0x3ed6b8 | 0x3ed6c7 | 4 |
| 34 | 0x3ed6c8 | 0x3ed6ff | 14 |
| 35 | 0x3ed700 | 0x3ed70b | 3 |
| 36 | 0x3ed70c | 0x3ed713 | 2 |
| 37 | 0x3ed714 | 0x3ed72b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 0 | 17 |
| 17 | 18 |
| 0 | 19 |
| 18 | 20 |
| 0 | 21 |
| 17 | 22 |
| 22 | 23 |
| 0 | 24 |
| 24 | 25 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 24 | 33 |
| 0 | 34 |
| 0 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 17, 14, 10, 7, 4, 3 | out_edges=6 |
| jump_table_candidate | 2 | 0x3ed458 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |
| parameter | EffectSlot | ALeffectslot * |
| parameter | effect | ALeffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000053b, 8) |
| global_write | addr: (unique, 0x10000553, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000056b, 8) |
| global_write | addr: (unique, 0x10000693, 8) |
| global_write | addr: (unique, 0x10000583, 8) |
| global_write | addr: (unique, 0x1000069b, 8) |
| global_write | addr: (unique, 0x100006a3, 8) |
| global_write | addr: (unique, 0x100006ab, 8) |
| global_write | addr: (unique, 0x100006b3, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |
| global_write | addr: (unique, 0x100005b3, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0x100006eb, 8) |
| global_write | addr: (unique, 0x100006f3, 8) |
| global_write | addr: (unique, 0x100006fb, 8) |
| global_write | addr: (unique, 0x10000703, 8) |
| call_arg | callee: (ram, 0x32dd90, 8) |
| call_arg | callee: (ram, 0x31e5f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3eddf4, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    InitializeEffect["InitializeEffect"]
    alAuxiliaryEffectSloti_caller["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSloti_caller --> InitializeEffect
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> InitializeEffect
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    malloc_callee["malloc"]
    InitializeEffect -->|"call"| malloc_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    calloc_callee["calloc"]
    InitializeEffect -->|"call"| calloc_callee
    fegetround_callee["fegetround"]
    InitializeEffect -->|"call"| fegetround_callee
    fesetround_callee["fesetround"]
    InitializeEffect -->|"call"| fesetround_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    None_callee[""]
    InitializeEffect -->|"call"| None_callee
    None_callee[""]
    InitializeEffect -->|"call"| None_callee
    memcpy_callee["memcpy"]
    InitializeEffect -->|"call"| memcpy_callee
    memset_callee["memset"]
    InitializeEffect -->|"call"| memset_callee
    ReverbCreate_callee["ReverbCreate"]
    InitializeEffect -->|"call"| ReverbCreate_callee
    malloc_callee["malloc"]
    InitializeEffect -->|"call"| malloc_callee
    fesetround_callee["fesetround"]
    InitializeEffect -->|"call"| fesetround_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    InitializeEffect -->|"call"| memcpy_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    memset_callee["memset"]
    InitializeEffect -->|"call"| memset_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    fesetround_callee["fesetround"]
    InitializeEffect -->|"call"| fesetround_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
    malloc_callee["malloc"]
    InitializeEffect -->|"call"| malloc_callee
    None_callee[""]
    InitializeEffect --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alAuxiliaryEffectSloti` | `—` | `0x3ed228` |
| `alcOpenDevice` | `—` | `0x3fcff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed43c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ed46c` | No | Yes | malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed4c0` | Yes | No |  |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3ed4d4` | No | Yes | calloc |
| `fegetround` | `<EXTERNAL>` | `0x32dd90` | `0x3ed508` | No | Yes | fegetround |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x3ed514` | No | Yes | fesetround |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed524` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed538` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed538` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ed550` | No | Yes | memcpy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ed568` | No | Yes | memset |
| `ReverbCreate` | `—` | `0x3eddf4` | `0x3ed58c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ed5c0` | No | Yes | malloc |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x3ed608` | No | Yes | fesetround |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed618` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ed640` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed650` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ed670` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed688` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed698` | Yes | No |  |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x3ed6a0` | No | Yes | fesetround |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed6ac` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ed6bc` | No | Yes | malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ed70c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c160` | — | — | INDIRECTION | No | Yes |
| `0x89d138` | — | — | DATA | No | Yes |
| `0x3ed394` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd94c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | InitializeEffect | — | WRITE | Yes | Yes |
