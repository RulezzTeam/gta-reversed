# Function: `SetPanelDamage`

> **Qualified Name:** `CAutomobile::SetPanelDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7731c0` |
| **Signature** | `void SetPanelDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x7731c0` .. `0x7733bb` |

## Function Metadata

**Comment:**

Automobile.cpp:3548
DWARF DIE: 10d0202
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPanelDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7731c0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetPanelDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: GetCarNodeIndexFromPanel @ 0x320690 | CDamageManager
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: CarWindscreenShatters @ 0x31f2a0 | CGlass
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetPanel @ 0x322c70 | CBouncingPanel
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ePanels | ePanels
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBouncingPanel * | CBouncingPanel
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3548
   DWARF DIE: 10d0202
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPanelDamage(CAutomobile * this, ePanels PanelID, bool
   bDontSpawnStuff) */

void __thiscall CAutomobile::SetPanelDamage(CAutomobile *this,ePanels PanelID,bool bDontSpawnStuff)

{
  CBouncingPanel *this_00;
  uint32 uVar1;
  uint index;
  int iVar2;
  RwFrame *pFrame;
  uint uVar3;
  
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: uint8 Status@[???] */
  uVar1 = CDamageManager::GetPanelStatus(&this->Damage,PanelID);
  index = CDamageManager::GetCarNodeIndexFromPanel(PanelID);
  pFrame = this->m_aCarNodes[(int)index];
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
  if ((pFrame == (RwFrame *)0x0) ||
     ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                       [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                       _vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(index & 0x1f)) == 0)) {
    return;
  }
  uVar3 = uVar1 & 0xff;
  if (uVar3 == 1) {
    if (PanelID != WINDSCREEN_PANEL) goto LAB_00773364;
    CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x5b,0.0);
LAB_007732dc:
    pFrame = this->m_aCarNodes[(int)index];
  }
  else {
    if (uVar3 == 3) {
      if (bDontSpawnStuff) {
        if (PanelID == WINDSCREEN_PANEL) {
          CGlass::CarWindscreenShatters(&this->super_CVehicle,false);
        }
      }
      else {
        SpawnFlyingComponent(this,index,5);
      }
      pFrame = this->m_aCarNodes[(int)index];
      uVar1 = 0;
      goto LAB_0077336c;
    }
    if (uVar3 != 2) {
      return;
    }
    if ((*(byte *)((long)&((this->super_CVehicle).pHandling)->mFlags + 3) >> 4 & 1) != 0) {
      return;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline int16 GetCompIndex(CBouncingPanel * this) */
    uVar3 = (uint)this->BouncingPanels[0].m_nComponentIndex;
    if (uVar3 == 0xffffffff) {
      this_00 = this->BouncingPanels;
joined_r0x00773338:
      if ((0x12 < index) || ((1 << (ulong)(index & 0x1f) & 0x4c000U) == 0)) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
        iVar2 = rand();
        CBouncingPanel::SetPanel(this_00,(int16)index,1,(float)iVar2 * -4.656613e-10 * 0.3 + -0.2);
        goto LAB_007732dc;
      }
    }
    else if (index != uVar3) {
      uVar3 = (uint)this->BouncingPanels[1].m_nComponentIndex;
      if (uVar3 == 0xffffffff) {
        this_00 = this->BouncingPanels + 1;
      }
      else {
        if (index == uVar3) goto LAB_00773364;
        uVar3 = (uint)this->BouncingPanels[2].m_nComponentIndex;
        if (uVar3 == 0xffffffff) {
          this_00 = this->BouncingPanels + 2;
        }
        else {
          if ((index == uVar3) || (*(short *)&(this->ChassisDoor).m_fOpenAngle != -1))
          goto LAB_00773364;
          this_00 = (CBouncingPanel *)&this->ChassisDoor;
        }
      }
      goto joined_r0x00773338;
    }
  }
LAB_00773364:
  uVar1 = 2;
LAB_0077336c:
  CVehicle::SetComponentVisibility(&this->super_CVehicle,pFrame,uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7731d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7731e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 2 | `0x7731f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320690, 8), (register, 0x4008, 4)` | Direct function call |
| 3 | `0x7731f8` | **INT_SEXT** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000025a, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7731f8` | **INT_SEXT** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000026e, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7731f8` | **CAST** | `(unique, 0x1000025a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x7731f8` | **CAST** | `(unique, 0x1000026e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x7731fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7731fc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7731fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x773200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x773200` | **CBRANCH** | `` | `(ram, 0x7732b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x773208` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x773208` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x773208` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x773208` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x773208` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x773208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x773210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x773210` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x773210` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x773218` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x773218` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x773218` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x77321c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 25 | `0x77321c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x77321c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x773220` | **INT_ADD** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x35c, 8)` | Integer addition |
| 28 | `0x773220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x773220` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 30 | `0x773220` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 31 | `0x773224` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 32 | `0x773228` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x773228` | **CBRANCH** | `` | `(ram, 0x7732b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x77322c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 35 | `0x773230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 36 | `0x773234` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x773234` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ff, 8), (unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x773238` | **CBRANCH** | `` | `(ram, 0x7732c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x77323c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 40 | `0x773240` | **CBRANCH** | `` | `(ram, 0x7732e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x773244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 42 | `0x773248` | **CBRANCH** | `` | `(ram, 0x7732b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x77324c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x77324c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77324c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x773250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x773250` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x773250` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x3, 8)` | Integer addition |
| 49 | `0x773250` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 50 | `0x773250` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 51 | `0x773254` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000081, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x773254` | **CBRANCH** | `` | `(ram, 0x7732b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x773254` | **INT_RIGHT** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x773254` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x773258` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 56 | `0x773258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x773258` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77325c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 59 | `0x77325c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x773260` | **CBRANCH** | `` | `(ram, 0x773320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x773264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 62 | `0x773268` | **CBRANCH** | `` | `(ram, 0x773364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x77326c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 64 | `0x77326c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x77326c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77326c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x773270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 68 | `0x773270` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x773274` | **CBRANCH** | `` | `(ram, 0x773330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x773278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 71 | `0x77327c` | **CBRANCH** | `` | `(ram, 0x773364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x773280` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 73 | `0x773280` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x773280` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x773280` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000157, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x773284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 77 | `0x773284` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x773288` | **CBRANCH** | `` | `(ram, 0x773340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x77328c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 80 | `0x773290` | **CBRANCH** | `` | `(ram, 0x773364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x773294` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 82 | `0x773294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x773294` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x773294` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 85 | `0x773298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 86 | `0x77329c` | **CBRANCH** | `` | `(ram, 0x773364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7732a0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7732a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 89 | `0x7732c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x7732c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x7732c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x7732c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 93 | `0x7732c8` | **CBRANCH** | `` | `(ram, 0x773364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7732cc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7732cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7732d8` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5b, 4), (const, 0...` | Direct function call |
| 97 | `0x7732dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x7732e0` | **BRANCH** | `` | `(ram, 0x773364, 1)` | Unconditional jump to target address |
| 99 | `0x7732e4` | **CBRANCH** | `` | `(ram, 0x773300, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7732e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 101 | `0x7732ec` | **CBRANCH** | `` | `(ram, 0x773310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7732f8` | **CALL** | `` | `(ram, 0x31f2a0, 8), (unique, 0x10000272, 8), (const, 0x0, 1)` | Direct function call |
| 103 | `0x7732f8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7732fc` | **BRANCH** | `` | `(ram, 0x773310, 1)` | Unconditional jump to target address |
| 105 | `0x77330c` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 106 | `0x773310` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 107 | `0x773318` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x77331c` | **BRANCH** | `` | `(ram, 0x77336c, 1)` | Unconditional jump to target address |
| 109 | `0x773320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x773330` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x773330` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x773338` | **INT_LESS** | `(unique, 0x10000239, 1)` | `(const, 0x12, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 113 | `0x773338` | **CBRANCH** | `` | `(ram, 0x77334c, 1), (unique, 0x10000239, 1)` | Conditional branch based on boolean condition |
| 114 | `0x773338` | **MULTIEQUAL** | `(unique, 0x10000231, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x773340` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x773340` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x773354` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 118 | `0x773354` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x773354` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 120 | `0x77335c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4c000, 4)` | Bitwise AND |
| 121 | `0x773360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x773360` | **CBRANCH** | `` | `(ram, 0x773380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x773364` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x773364` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 125 | `0x77336c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x77336c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x77337c` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x1000029a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 128 | `0x77337c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x77337c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x773380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 131 | `0x77339c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 132 | `0x7733a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xb0000000, 4)` | Floating-point multiplication |
| 133 | `0x7733a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 134 | `0x7733a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 135 | `0x7733b4` | **CALL** | `` | `(ram, 0x322c70, 8), (unique, 0x10000231, 8), (register, 0x4008, 2), (...` | Direct function call |
| 136 | `0x7733b4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x7733b8` | **BRANCH** | `` | `(ram, 0x7732dc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 445 | 1422 | 977 |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 416 | 416 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 246 | 268 | 22 |
| PanelID | (register, 0x4008, 4) | ? | — | 39 | 451 | 412 |
| index | (register, 0x4000, 4) | ? | — | 43 | 1416 | 1373 |
| uVar1 | (register, 0x4000, 4) | ? | — | 39 | 84 | 45 |
| uVar1 | (register, 0x4010, 4) | ? | — | 312 | 1238 | 926 |
| uVar1 | (register, 0x4010, 4) | ? | — | 1238 | 1239 | 1 |
| uVar1 | (register, 0x4010, 4) | ? | — | 1237 | 1238 | 1 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1396 | 1398 | 2 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1397 | 1398 | 1 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1377 | 1398 | 21 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1398 | 1421 | 23 |
| this_00 | (unique, 0x10000231, 8) | ? | — | 284 | 1398 | 1114 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 84 | 120 | 36 |
| uVar3 | (register, 0x4040, 4) | ? | — | 145 | 846 | 701 |
| uVar3 | (register, 0x4040, 4) | ? | — | 169 | 852 | 683 |
| uVar3 | (register, 0x4040, 4) | ? | — | 193 | 858 | 665 |
| pFrame | (register, 0x4008, 8) | ? | — | 312 | 824 | 512 |
| pFrame | (register, 0x4008, 8) | ? | — | 824 | 825 | 1 |
| pFrame | (register, 0x4008, 8) | ? | — | 436 | 824 | 388 |
| pFrame | (register, 0x4008, 8) | ? | — | 56 | 825 | 769 |
| pFrame | (register, 0x4008, 8) | ? | — | 287 | 825 | 538 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bDontSpawnStuff | bool | 1 |
| PanelID | ePanels | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4010, 4) | 0x77336c | CALL@0x77337c |
| this_00 | (unique, 0x10000231, 8) | 0x773338 | CALL@0x7733b4 |
| pFrame | (register, 0x4008, 8) | 0x77336c | CALL@0x77337c |
| pFrame | (register, 0x4008, 8) | 0x773364 | MULTIEQUAL@0x77336c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 82

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7731c0 | — |
| block_1 | BlockNode | B1 | 0x773204 | — |
| block_2 | BlockNode | B2 | 0x7732b0 | — |
| block_3 | BlockNode | B3 | 0x77322c | — |
| block_4 | BlockNode | B4 | 0x7732c4 | — |
| block_5 | BlockNode | B5 | 0x7732cc | — |
| block_6 | BlockNode | B6 | 0x77323c | — |
| block_7 | BlockNode | B7 | 0x7732e4 | — |
| block_8 | BlockNode | B8 | 0x773300 | — |
| block_9 | BlockNode | B9 | 0x7732e8 | — |
| block_10 | BlockNode | B10 | 0x7732f0 | — |
| block_11 | BlockNode | B11 | 0x773310 | — |
| block_12 | BlockNode | B12 | 0x773244 | — |
| block_13 | BlockNode | B13 | 0x7732b0 | — |
| block_14 | BlockNode | B14 | 0x77324c | — |
| block_15 | BlockNode | B15 | 0x7732b0 | — |
| block_16 | BlockNode | B16 | 0x773258 | — |
| block_17 | BlockNode | B17 | 0x773320 | — |
| block_18 | BlockNode | B18 | 0x773264 | — |
| block_19 | BlockNode | B19 | 0x77326c | — |
| block_20 | BlockNode | B20 | 0x773330 | — |
| block_21 | BlockNode | B21 | 0x773278 | — |
| block_22 | BlockNode | B22 | 0x773280 | — |
| block_23 | BlockNode | B23 | 0x773340 | — |
| block_24 | BlockNode | B24 | 0x77328c | — |
| block_25 | BlockNode | B25 | 0x773294 | — |
| block_26 | BlockNode | B26 | 0x7732a0 | — |
| block_27 | BlockNode | B27 | 0x773338 | — |
| block_28 | BlockNode | B28 | 0x77334c | — |
| block_29 | BlockNode | B29 | 0x773380 | — |
| block_30 | BlockNode | B30 | 0x7732dc | — |
| block_31 | BlockNode | B31 | 0x773364 | — |
| block_32 | BlockNode | B32 | 0x77336c | — |
| stmt_0 | StmtNode | assignment | 0x7731d8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7731e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | call | 0x7731f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x320690, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7731f8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000025a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7731f8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000026e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7731f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000025a, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7731f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000026e, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7731fc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7731fc | 8 |
| expr_17 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7731fc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (unique, 0x100000b7, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x773200 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x773200 | 11 |
| expr_23 | ExprNode | None (ram, 0x7732b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x773208 | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x773208 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x773208 | 14 |
| expr_29 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x773208 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x773208 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x773208 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023d, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | load | 0x773210 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x773210 | 19 |
| expr_39 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x773210 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x773218 | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x773218 | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x773218 | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x77321c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77321c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77321c | 26 |
| expr_53 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x773220 | 27 |
| expr_55 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x35c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x773220 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x773220 | 29 |
| expr_59 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x773220 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x773224 | 31 |
| expr_63 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x773228 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x773228 | 33 |
| expr_67 | ExprNode | None (ram, 0x7732b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x77322c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x773230 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x773234 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x773234 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ff, 8), (unique, 0x100000bf, 8), (const... | — | — |
| stmt_76 | StmtNode | branch | 0x773238 | 38 |
| expr_77 | ExprNode | None (ram, 0x7732c4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x77323c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x773240 | 40 |
| expr_81 | ExprNode | None (ram, 0x7732e4, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x773244 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x773248 | 42 |
| expr_85 | ExprNode | None (ram, 0x7732b0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x77324c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77324c | 44 |
| expr_89 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77324c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x4a8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x773250 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x773250 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x773250 | 48 |
| expr_97 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x773250 | 49 |
| expr_99 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x773250 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000282, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x773254 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000081, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x773254 | 52 |
| expr_105 | ExprNode | None (ram, 0x7732b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x773254 | 53 |
| expr_107 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x773254 | 54 |
| expr_109 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000080, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | load | 0x773258 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x773258 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x773258 | 57 |
| expr_115 | ExprNode | (unique, 0x10000137, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77325c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77325c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x773260 | 60 |
| expr_121 | ExprNode | None (ram, 0x773320, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x773264 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x773268 | 62 |
| expr_125 | ExprNode | None (ram, 0x773364, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x77326c | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77326c | 64 |
| expr_129 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77326c | 65 |
| expr_131 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77326c | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x773270 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x773270 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x773274 | 69 |
| expr_139 | ExprNode | None (ram, 0x773330, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x773278 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x77327c | 71 |
| expr_143 | ExprNode | None (ram, 0x773364, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x773280 | 72 |
| expr_145 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x773280 | 73 |
| expr_147 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x773280 | 74 |
| expr_149 | ExprNode | (unique, 0x10000167, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x773280 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000157, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x773284 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x773284 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x773288 | 78 |
| expr_157 | ExprNode | None (ram, 0x773340, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x77328c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x773290 | 80 |
| expr_161 | ExprNode | None (ram, 0x773364, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x773294 | 81 |
| expr_163 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x773294 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x773294 | 83 |
| expr_167 | ExprNode | (unique, 0x10000177, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x773294 | 84 |
| expr_169 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000177, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x773298 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x77329c | 86 |
| expr_173 | ExprNode | None (ram, 0x773364, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7732a0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7732a0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000292, 8) | — | — |
| stmt_178 | StmtNode | return | 0x7732c0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | return | 0x7732c0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x7732c0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7732c4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7732c8 | 93 |
| expr_187 | ExprNode | None (ram, 0x773364, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7732cc | 94 |
| expr_189 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7732cc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000187, 8), (const, 0x198, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7732d8 | 96 |
| expr_193 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5b, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | load | 0x7732dc | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x7732e0 | 98 |
| expr_197 | ExprNode | None (ram, 0x773364, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x7732e4 | 99 |
| expr_199 | ExprNode | None (ram, 0x773300, 1), (register, 0x4010, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7732e8 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7732ec | 101 |
| expr_203 | ExprNode | None (ram, 0x773310, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | call | 0x7732f8 | 102 |
| expr_205 | ExprNode | None (ram, 0x31f2a0, 8), (unique, 0x10000272, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7732f8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x7732fc | 104 |
| expr_209 | ExprNode | None (ram, 0x773310, 1) | — | — |
| stmt_210 | StmtNode | call | 0x77330c | 105 |
| expr_211 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_212 | StmtNode | load | 0x773310 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x773318 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x77331c | 108 |
| expr_217 | ExprNode | None (ram, 0x77336c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x773320 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x773330 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x773330 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019f, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x773338 | 112 |
| expr_225 | ExprNode | (unique, 0x10000239, 1) (const, 0x12, 4), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x773338 | 113 |
| expr_227 | ExprNode | None (ram, 0x77334c, 1), (unique, 0x10000239, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x773338 | 114 |
| expr_229 | ExprNode | (unique, 0x10000231, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x773340 | 115 |
| expr_231 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x773340 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x773354 | 117 |
| expr_235 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x773354 | 118 |
| expr_237 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x773354 | 119 |
| expr_239 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x77335c | 120 |
| expr_241 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x4c000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x773360 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x773360 | 122 |
| expr_245 | ExprNode | None (ram, 0x773380, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x773364 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x773364 | 124 |
| expr_249 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x77336c | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77336c | 126 |
| expr_253 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_254 | StmtNode | call | 0x77337c | 127 |
| expr_255 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x1000029a, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_256 | StmtNode | return | 0x77337c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77337c | 129 |
| expr_259 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x773380 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x77339c | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7733a0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0xb0000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7733a8 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7733a8 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_270 | StmtNode | call | 0x7733b4 | 135 |
| expr_271 | ExprNode | None (ram, 0x322c70, 8), (unique, 0x10000231, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_272 | StmtNode | assignment | 0x7733b4 | 136 |
| expr_273 | ExprNode | (register, 0x4008, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7733b8 | 137 |
| expr_275 | ExprNode | None (ram, 0x7732dc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7731d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x7731e4 | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 2 | 0x7731f0 | (register, 0x4000, 4) = (ram, 0x320690, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x320690, 8), (register, 0x4008, 4) | inferred |
| 3 | 0x7731f8 | (unique, 0x100000b7, 8) = int_sext((unique, 0x1000025a, 4)) | (unique, 0x100000b7, 8) | (unique, 0x1000025a, 4) | inferred |
| 4 | 0x7731f8 | (unique, 0x100000bf, 8) = int_sext((unique, 0x1000026e, 4)) | (unique, 0x100000bf, 8) | (unique, 0x1000026e, 4) | inferred |
| 5 | 0x7731f8 | (unique, 0x1000025a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000025a, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x7731f8 | (unique, 0x1000026e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000026e, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x7731fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7731fc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 9 | 0x7731fc | (unique, 0xc200, 8) = ptradd((unique, 0x100000cf, 8), (unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x773200 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x773200 | if ((unique, 0x31600, 1)) goto (ram, 0x7732b0, 1) |  | (ram, 0x7732b0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x773208 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x773208 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x773208 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x773208 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 16 | 0x773208 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x773208 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023d, 8), (const, 0x32, 8) | inferred |
| 18 | 0x773210 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x773210 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x773210 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x773218 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x773218 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x773218 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x77321c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 25 | 0x77321c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 26 | 0x77321c | (unique, 0x100001f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x773220 | (unique, 0x10000266, 8) = (unique, 0x1000025e, 8) + (const, 0x35c, 8) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x35c, 8) | exact |
| 28 | 0x773220 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x773220 | (unique, 0x1000025e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000025e, 8) | (register, 0x4048, 8) | inferred |
| 30 | 0x773220 | (unique, 0xc000, 8) = cast((unique, 0x10000266, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8) | inferred |
| 31 | 0x773224 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 32 | 0x773228 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 33 | 0x773228 | if ((unique, 0x31500, 1)) goto (ram, 0x7732b0, 1) |  | (ram, 0x7732b0, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x77322c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 35 | 0x773230 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 36 | 0x773234 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 37 | 0x773234 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ff, 8), (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 38 | 0x773238 | if ((register, 0x108, 1)) goto (ram, 0x7732c4, 1) |  | (ram, 0x7732c4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x77323c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 40 | 0x773240 | if ((register, 0x108, 1)) goto (ram, 0x7732e4, 1) |  | (ram, 0x7732e4, 1), (register, 0x108, 1) | inferred |
| 41 | 0x773244 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 42 | 0x773248 | if ((register, 0x108, 1)) goto (ram, 0x7732b0, 1) |  | (ram, 0x7732b0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x77324c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x77324c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77324c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x4a8, 8) | inferred |
| 46 | 0x773250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x773250 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 48 | 0x773250 | (unique, 0x10000282, 8) = (unique, 0x1000027a, 8) + (const, 0x3, 8) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x3, 8) | exact |
| 49 | 0x773250 | (unique, 0x1000027a, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000011f, 8) | inferred |
| 50 | 0x773250 | (unique, 0xbc00, 8) = cast((unique, 0x10000282, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000282, 8) | inferred |
| 51 | 0x773254 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000081, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000081, 1), (const, 0x0, 1) | inferred |
| 52 | 0x773254 | if ((unique, 0x30c00, 1)) goto (ram, 0x7732b0, 1) |  | (ram, 0x7732b0, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x773254 | (unique, 0x10000080, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 54 | 0x773254 | (unique, 0x10000081, 1) = int_and((unique, 0x10000080, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1), (const, 0x1, 1) | inferred |
| 55 | 0x773258 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 56 | 0x773258 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 57 | 0x773258 | (unique, 0x10000137, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77325c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x77325c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 60 | 0x773260 | if ((register, 0x108, 1)) goto (ram, 0x773320, 1) |  | (ram, 0x773320, 1), (register, 0x108, 1) | inferred |
| 61 | 0x773264 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x773268 | if ((register, 0x108, 1)) goto (ram, 0x773364, 1) |  | (ram, 0x773364, 1), (register, 0x108, 1) | inferred |
| 63 | 0x77326c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 64 | 0x77326c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 65 | 0x77326c | (unique, 0x1000014f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x77326c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 67 | 0x773270 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 68 | 0x773270 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 69 | 0x773274 | if ((register, 0x108, 1)) goto (ram, 0x773330, 1) |  | (ram, 0x773330, 1), (register, 0x108, 1) | inferred |
| 70 | 0x773278 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 71 | 0x77327c | if ((register, 0x108, 1)) goto (ram, 0x773364, 1) |  | (ram, 0x773364, 1), (register, 0x108, 1) | inferred |
| 72 | 0x773280 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 73 | 0x773280 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 74 | 0x773280 | (unique, 0x10000167, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x773280 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000157, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000157, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 76 | 0x773284 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 77 | 0x773284 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 78 | 0x773288 | if ((register, 0x108, 1)) goto (ram, 0x773340, 1) |  | (ram, 0x773340, 1), (register, 0x108, 1) | inferred |
| 79 | 0x77328c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 80 | 0x773290 | if ((register, 0x108, 1)) goto (ram, 0x773364, 1) |  | (ram, 0x773364, 1), (register, 0x108, 1) | inferred |
| 81 | 0x773294 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 82 | 0x773294 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 83 | 0x773294 | (unique, 0x10000177, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x773294 | (unique, 0x1000028a, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000177, 8) | inferred |
| 85 | 0x773298 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 86 | 0x77329c | if ((register, 0x108, 1)) goto (ram, 0x773364, 1) |  | (ram, 0x773364, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7732a0 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 88 | 0x7732a0 | (unique, 0x23700, 8) = cast((unique, 0x10000292, 8)) | (unique, 0x23700, 8) | (unique, 0x10000292, 8) | inferred |
| 89 | 0x7732c0 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x7732c0 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x7732c0 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x7732c4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 93 | 0x7732c8 | if ((register, 0x108, 1)) goto (ram, 0x773364, 1) |  | (ram, 0x773364, 1), (register, 0x108, 1) | inferred |
| 94 | 0x7732cc | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7732cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8), (const, 0x198, 8) | inferred |
| 96 | 0x7732d8 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x5b, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5b, 4), (const,... | inferred |
| 97 | 0x7732dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x7732e0 | branch((ram, 0x773364, 1)) |  | (ram, 0x773364, 1) | inferred |
| 99 | 0x7732e4 | if ((register, 0x4010, 1)) goto (ram, 0x773300, 1) |  | (ram, 0x773300, 1), (register, 0x4010, 1) | inferred |
| 100 | 0x7732e8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 101 | 0x7732ec | if ((register, 0x108, 1)) goto (ram, 0x773310, 1) |  | (ram, 0x773310, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7732f8 | (ram, 0x31f2a0, 8)((unique, 0x10000272, 8), (const, 0x0, 1)) |  | (ram, 0x31f2a0, 8), (unique, 0x10000272, 8), (const, 0x0, 1) | inferred |
| 103 | 0x7732f8 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x7732fc | branch((ram, 0x773310, 1)) |  | (ram, 0x773310, 1) | inferred |
| 105 | 0x77330c | (ram, 0x772b74, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x5, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 106 | 0x773310 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 107 | 0x773318 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x77331c | branch((ram, 0x77336c, 1)) |  | (ram, 0x77336c, 1) | inferred |
| 109 | 0x773320 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 110 | 0x773330 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 111 | 0x773330 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 112 | 0x773338 | (unique, 0x10000239, 1) = int_less((const, 0x12, 4), (register, 0x4000, 4)) | (unique, 0x10000239, 1) | (const, 0x12, 4), (register, 0x4000, 4) | inferred |
| 113 | 0x773338 | if ((unique, 0x10000239, 1)) goto (ram, 0x77334c, 1) |  | (ram, 0x77334c, 1), (unique, 0x10000239, 1) | inferred |
| 114 | 0x773338 | (unique, 0x10000231, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x10000231, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 115 | 0x773340 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 116 | 0x773340 | (unique, 0x23700, 8) = ptradd((unique, 0x100001af, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 117 | 0x773354 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 118 | 0x773354 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 119 | 0x773354 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 120 | 0x77335c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x4c000, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x4c000, 4) | inferred |
| 121 | 0x773360 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 122 | 0x773360 | if ((unique, 0x31500, 1)) goto (ram, 0x773380, 1) |  | (ram, 0x773380, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x773364 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 124 | 0x773364 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 125 | 0x77336c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x77336c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 127 | 0x77337c | (ram, 0x31aae0, 8)((unique, 0x1000029a, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x1000029a, 8), (register, 0x4008, 8),... | inferred |
| 128 | 0x77337c | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x77337c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x773380 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 131 | 0x77339c | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 132 | 0x7733a0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0xb0000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xb0000000, 4) | inferred |
| 133 | 0x7733a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 134 | 0x7733a8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 135 | 0x7733b4 | (ram, 0x322c70, 8)((unique, 0x10000231, 8), (register, 0x4008, 2), (const, 0x1, 2), (register, 0x5000, 4)) |  | (ram, 0x322c70, 8), (unique, 0x10000231, 8), (register, 0x4008, 2),... | inferred |
| 136 | 0x7733b4 | (register, 0x4008, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x7733b8 | branch((ram, 0x7732dc, 1)) |  | (ram, 0x7732dc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7731c0\n0x773200"]
    BB1["Block 1\n0x773204\n0x773228"]
    BB2["Block 2\n0x7732b0\n0x7732c0"]
    BB3["Block 3\n0x77322c\n0x773238"]
    BB4["Block 4\n0x7732c4\n0x7732c8"]
    BB5["Block 5\n0x7732cc\n0x7732d8"]
    BB6["Block 6\n0x77323c\n0x773240"]
    BB7["Block 7\n0x7732e4\n0x7732e4"]
    BB8["Block 8\n0x773300\n0x77330c"]
    BB9["Block 9\n0x7732e8\n0x7732ec"]
    BB10["Block 10\n0x7732f0\n0x7732fc"]
    BB11["Block 11\n0x773310\n0x77331c"]
    BB12["Block 12\n0x773244\n0x773248"]
    BB13["Block 13\n0x7732b0\n0x7732c0"]
    BB14["Block 14\n0x77324c\n0x773254"]
    BB15["Block 15\n0x7732b0\n0x7732c0"]
    BB16["Block 16\n0x773258\n0x773260"]
    BB17["Block 17\n0x773320\n0x773328"]
    BB18["Block 18\n0x773264\n0x773268"]
    BB19["Block 19\n0x77326c\n0x773274"]
    BB20["Block 20\n0x773330\n0x773338"]
    BB21["Block 21\n0x773278\n0x77327c"]
    BB22["Block 22\n0x773280\n0x773288"]
    BB23["Block 23\n0x773340\n0x773348"]
    BB24["Block 24\n0x77328c\n0x773290"]
    BB25["Block 25\n0x773294\n0x77329c"]
    BB26["Block 26\n0x7732a0\n0x7732a8"]
    BB27["Block 27\n0x773338\n0x773338"]
    BB28["Block 28\n0x77334c\n0x773360"]
    BB29["Block 29\n0x773380\n0x7733b8"]
    BB30["Block 30\n0x7732dc\n0x7732e0"]
    BB31["Block 31\n0x773364\n0x773368"]
    BB32["Block 32\n0x77336c\n0x77337c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB31
    BB5 -->|"fallthrough"| BB30
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7731c0 | 0x773200 | 0 | 2 |
| 1 | 0x773204 | 0x773228 | 1 | 2 |
| 2 | 0x7732b0 | 0x7732c0 | 2 | 0 |
| 3 | 0x77322c | 0x773238 | 1 | 2 |
| 4 | 0x7732c4 | 0x7732c8 | 1 | 2 |
| 5 | 0x7732cc | 0x7732d8 | 1 | 1 |
| 6 | 0x77323c | 0x773240 | 1 | 2 |
| 7 | 0x7732e4 | 0x7732e4 | 1 | 2 |
| 8 | 0x773300 | 0x77330c | 1 | 1 |
| 9 | 0x7732e8 | 0x7732ec | 1 | 2 |
| 10 | 0x7732f0 | 0x7732fc | 1 | 1 |
| 11 | 0x773310 | 0x77331c | 3 | 1 |
| 12 | 0x773244 | 0x773248 | 1 | 2 |
| 13 | 0x7732b0 | 0x7732c0 | 1 | 0 |
| 14 | 0x77324c | 0x773254 | 1 | 2 |
| 15 | 0x7732b0 | 0x7732c0 | 1 | 0 |
| 16 | 0x773258 | 0x773260 | 1 | 2 |
| 17 | 0x773320 | 0x773328 | 1 | 1 |
| 18 | 0x773264 | 0x773268 | 1 | 2 |
| 19 | 0x77326c | 0x773274 | 1 | 2 |
| 20 | 0x773330 | 0x773338 | 1 | 1 |
| 21 | 0x773278 | 0x77327c | 1 | 2 |
| 22 | 0x773280 | 0x773288 | 1 | 2 |
| 23 | 0x773340 | 0x773348 | 1 | 1 |
| 24 | 0x77328c | 0x773290 | 1 | 2 |
| 25 | 0x773294 | 0x77329c | 1 | 2 |
| 26 | 0x7732a0 | 0x7732a8 | 1 | 1 |
| 27 | 0x773338 | 0x773338 | 4 | 2 |
| 28 | 0x77334c | 0x773360 | 1 | 2 |
| 29 | 0x773380 | 0x7733b8 | 2 | 1 |
| 30 | 0x7732dc | 0x7732e0 | 2 | 1 |
| 31 | 0x773364 | 0x773368 | 7 | 1 |
| 32 | 0x77336c | 0x77337c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7731c0\n0x773203"]
    BB1["Block 1\n0x773204\n0x77322b"]
    BB2["Block 2\n0x77322c\n0x77323b"]
    BB3["Block 3\n0x77323c\n0x773243"]
    BB4["Block 4\n0x773244\n0x77324b"]
    BB5["Block 5\n0x77324c\n0x773257"]
    BB6["Block 6\n0x773258\n0x773263"]
    BB7["Block 7\n0x773264\n0x77326b"]
    BB8["Block 8\n0x77326c\n0x773277"]
    BB9["Block 9\n0x773278\n0x77327f"]
    BB10["Block 10\n0x773280\n0x77328b"]
    BB11["Block 11\n0x77328c\n0x773293"]
    BB12["Block 12\n0x773294\n0x77329f"]
    BB13["Block 13\n0x7732a0\n0x7732ab"]
    BB14["Block 14\n0x7732ac\n0x7732af"]
    BB15["Block 15\n0x7732b0\n0x7732c3"]
    BB16["Block 16\n0x7732c4\n0x7732cb"]
    BB17["Block 17\n0x7732cc\n0x7732db"]
    BB18["Block 18\n0x7732dc\n0x7732e3"]
    BB19["Block 19\n0x7732e4\n0x7732e7"]
    BB20["Block 20\n0x7732e8\n0x7732ef"]
    BB21["Block 21\n0x7732f0\n0x7732ff"]
    BB22["Block 22\n0x773300\n0x77330f"]
    BB23["Block 23\n0x773310\n0x77331f"]
    BB24["Block 24\n0x773320\n0x77332b"]
    BB25["Block 25\n0x77332c\n0x77332f"]
    BB26["Block 26\n0x773330\n0x77333b"]
    BB27["Block 27\n0x77333c\n0x77333f"]
    BB28["Block 28\n0x773340\n0x77334b"]
    BB29["Block 29\n0x77334c\n0x773363"]
    BB30["Block 30\n0x773364\n0x77336b"]
    BB31["Block 31\n0x77336c\n0x77337f"]
    BB32["Block 32\n0x773380\n0x7733bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7731c0 | 0x773203 | 17 |
| 1 | 0x773204 | 0x77322b | 10 |
| 2 | 0x77322c | 0x77323b | 4 |
| 3 | 0x77323c | 0x773243 | 2 |
| 4 | 0x773244 | 0x77324b | 2 |
| 5 | 0x77324c | 0x773257 | 3 |
| 6 | 0x773258 | 0x773263 | 3 |
| 7 | 0x773264 | 0x77326b | 2 |
| 8 | 0x77326c | 0x773277 | 3 |
| 9 | 0x773278 | 0x77327f | 2 |
| 10 | 0x773280 | 0x77328b | 3 |
| 11 | 0x77328c | 0x773293 | 2 |
| 12 | 0x773294 | 0x77329f | 3 |
| 13 | 0x7732a0 | 0x7732ab | 3 |
| 14 | 0x7732ac | 0x7732af | 1 |
| 15 | 0x7732b0 | 0x7732c3 | 5 |
| 16 | 0x7732c4 | 0x7732cb | 2 |
| 17 | 0x7732cc | 0x7732db | 4 |
| 18 | 0x7732dc | 0x7732e3 | 2 |
| 19 | 0x7732e4 | 0x7732e7 | 1 |
| 20 | 0x7732e8 | 0x7732ef | 2 |
| 21 | 0x7732f0 | 0x7732ff | 4 |
| 22 | 0x773300 | 0x77330f | 4 |
| 23 | 0x773310 | 0x77331f | 4 |
| 24 | 0x773320 | 0x77332b | 3 |
| 25 | 0x77332c | 0x77332f | 1 |
| 26 | 0x773330 | 0x77333b | 3 |
| 27 | 0x77333c | 0x77333f | 1 |
| 28 | 0x773340 | 0x77334b | 3 |
| 29 | 0x77334c | 0x773363 | 6 |
| 30 | 0x773364 | 0x77336b | 2 |
| 31 | 0x77336c | 0x77337f | 5 |
| 32 | 0x773380 | 0x7733bb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 6 | 12 |
| 12 | 14 |
| 0 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 16 | 27 |
| 27 | 28 |
| 27 | 29 |
| 3 | 30 |
| 3 | 31 |
| 3 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bDontSpawnStuff | bool |
| parameter | PanelID | ePanels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d100, 8) |
| call_arg | callee: (ram, 0x320690, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x31f2a0, 8) |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322c70, 8) |

## Call Graph

```mermaid
flowchart LR
    SetPanelDamage["SetPanelDamage"]
    SetupDamageAfterLoad_caller["SetupDamageAfterLoad"]
    SetupDamageAfterLoad_caller --> SetPanelDamage
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> SetPanelDamage
    GetPanelStatus_callee["GetPanelStatus"]
    SetPanelDamage -->|"call"| GetPanelStatus_callee
    GetCarNodeIndexFromPanel_callee["GetCarNodeIndexFromPanel"]
    SetPanelDamage -->|"call"| GetCarNodeIndexFromPanel_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SetPanelDamage -->|"call"| AddAudioEvent_callee
    CarWindscreenShatters_callee["CarWindscreenShatters"]
    SetPanelDamage -->|"call"| CarWindscreenShatters_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    SetPanelDamage -->|"call"| SpawnFlyingComponent_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetPanelDamage -->|"call"| SetComponentVisibility_callee
    rand_callee["rand"]
    SetPanelDamage -->|"call"| rand_callee
    SetPanel_callee["SetPanel"]
    SetPanelDamage -->|"call"| SetPanel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupDamageAfterLoad` | `CAutomobile` | `0x77e368` |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x7731e4` | No | Yes | GetPanelStatus |
| `GetCarNodeIndexFromPanel` | `CDamageManager` | `0x320690` | `0x7731f0` | No | Yes | GetCarNodeIndexFromPanel |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x7732d8` | No | Yes | AddAudioEvent |
| `CarWindscreenShatters` | `CGlass` | `0x31f2a0` | `0x7732f8` | No | Yes | CarWindscreenShatters |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x77330c` | No | No |  |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x77337c` | No | Yes | SetComponentVisibility |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x773380` | No | Yes | rand |
| `SetPanel` | `CBouncingPanel` | `0x322c70` | `0x7733b4` | No | Yes | SetPanel |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945528` | — | — | DATA | No | Yes |
| `0x3288fc` | CAutomobile::SetPanelDamage | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884978` | — | — | INDIRECTION | No | Yes |
| `0x902a58` | — | — | DATA | No | Yes |
| `0x77e44c` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e46c` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAutomobile::SetPanelDamage | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
