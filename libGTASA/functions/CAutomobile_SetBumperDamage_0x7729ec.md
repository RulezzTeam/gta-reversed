# Function: `SetBumperDamage`

> **Qualified Name:** `CAutomobile::SetBumperDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7729ec` |
| **Signature** | `void SetBumperDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x7729ec` .. `0x772b73` |

## Function Metadata

**Comment:**

Automobile.cpp:3490
DWARF DIE: 10cf529
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBumperDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7729ec
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetBumperDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: GetCarNodeIndexFromPanel @ 0x320690 | CDamageManager
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetPanel @ 0x322c70 | CBouncingPanel
 * TYPE: bool | bool
 * TYPE: ePanels | ePanels
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: int | int
 * TYPE: CBouncingPanel * | CBouncingPanel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3490
   DWARF DIE: 10cf529
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBumperDamage(CAutomobile * this, ePanels PanelID, bool
   bDontSpawnStuff) */

void __thiscall CAutomobile::SetBumperDamage(CAutomobile *this,ePanels PanelID,bool bDontSpawnStuff)

{
  uint32 uVar1;
  uint index;
  int iVar2;
  RwFrame *pFrame;
  uint uVar3;
  CBouncingPanel *this_00;
  
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: uint8 Status@[???] */
  uVar1 = CDamageManager::GetPanelStatus(&this->Damage,PanelID);
  index = CDamageManager::GetCarNodeIndexFromPanel(PanelID);
  pFrame = this->m_aCarNodes[(int)index];
  if (pFrame == (RwFrame *)0x0) {
    return;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
  if ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                       [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                       _vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(index & 0x1f)) == 0) {
    return;
  }
  uVar3 = uVar1 & 0xff;
  if (uVar3 == 1) {
    uVar1 = 2;
  }
  else {
    if (uVar3 != 3) {
      if ((uVar3 != 2) ||
         ((*(byte *)((long)&((this->super_CVehicle).pHandling)->mFlags + 3) >> 4 & 1) != 0)) {
        return;
      }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline int16 GetCompIndex(CBouncingPanel * this) */
      uVar3 = (uint)this->BouncingPanels[0].m_nComponentIndex;
      if (uVar3 == 0xffffffff) {
        this_00 = this->BouncingPanels;
      }
      else {
        if (index == uVar3) {
          return;
        }
        uVar3 = (uint)this->BouncingPanels[1].m_nComponentIndex;
        if (uVar3 == 0xffffffff) {
          this_00 = this->BouncingPanels + 1;
        }
        else {
          if (index == uVar3) {
            return;
          }
          uVar3 = (uint)this->BouncingPanels[2].m_nComponentIndex;
          if (uVar3 == 0xffffffff) {
            this_00 = this->BouncingPanels + 2;
          }
          else {
            if (index == uVar3) {
              return;
            }
            if (*(short *)&(this->ChassisDoor).m_fOpenAngle != -1) {
              return;
            }
            this_00 = (CBouncingPanel *)&this->ChassisDoor;
          }
        }
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
      iVar2 = rand();
      CBouncingPanel::SetPanel(this_00,(int16)index,0,(float)iVar2 * -4.656613e-10 * 0.3 + -0.2);
      return;
    }
    if (!bDontSpawnStuff) {
      SpawnFlyingComponent(this,index,0);
      pFrame = this->m_aCarNodes[(int)index];
    }
    uVar1 = 0;
  }
  CVehicle::SetComponentVisibility(&this->super_CVehicle,pFrame,uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x772a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x772a0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 2 | `0x772a18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320690, 8), (register, 0x4008, 4)` | Direct function call |
| 3 | `0x772a20` | **INT_SEXT** | `(unique, 0x1000008e, 8)` | `(unique, 0x100001f8, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x772a20` | **INT_SEXT** | `(unique, 0x10000096, 8)` | `(unique, 0x1000022c, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x772a20` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x772a20` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x772a24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x772a24` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x772a24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x772a28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x772a28` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x772a30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x772a30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x772a30` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x772a30` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x772a30` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x772a30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x772a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x772a38` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x772a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x772a40` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x772a40` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x772a40` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x772a44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 25 | `0x772a44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x772a44` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x772a48` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x35c, 8)` | Integer addition |
| 28 | `0x772a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x772a48` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 30 | `0x772a48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 31 | `0x772a4c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 32 | `0x772a50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x772a50` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x772a54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 35 | `0x772a58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 36 | `0x772a5c` | **CBRANCH** | `` | `(ram, 0x772ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x772a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 38 | `0x772a64` | **CBRANCH** | `` | `(ram, 0x772ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x772a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 40 | `0x772a6c` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x772a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x772a70` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x772a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x772a74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x772a74` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x772a74` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x3, 8)` | Integer addition |
| 47 | `0x772a74` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 48 | `0x772a74` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 49 | `0x772a78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x772a78` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x772a78` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x772a78` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x772a7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 54 | `0x772a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x772a7c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x772a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 57 | `0x772a80` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x772a84` | **CBRANCH** | `` | `(ram, 0x772b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x772a88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 60 | `0x772a8c` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x772a90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 62 | `0x772a90` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x772a90` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x772a90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x772a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 66 | `0x772a94` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x772a98` | **CBRANCH** | `` | `(ram, 0x772b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x772a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 69 | `0x772aa0` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x772aa4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 71 | `0x772aa4` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x772aa4` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x772aa4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x772aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 75 | `0x772aa8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x772aac` | **CBRANCH** | `` | `(ram, 0x772b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x772ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 78 | `0x772ab4` | **CBRANCH** | `` | `(ram, 0x772ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x772ab8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 80 | `0x772ab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x772ab8` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x772ab8` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 83 | `0x772abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 84 | `0x772ac0` | **CBRANCH** | `` | `(ram, 0x772b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x772ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x772ad4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 93 | `0x772adc` | **BRANCH** | `` | `(ram, 0x772b04, 1)` | Unconditional jump to target address |
| 94 | `0x772ae0` | **CBRANCH** | `` | `(ram, 0x772afc, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 95 | `0x772ae0` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 96 | `0x772af0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x772af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000146, 8), (unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x772af4` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 99 | `0x772af8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 100 | `0x772afc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x772b00` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x772b04` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x772b04` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x772b10` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x10000230, 8), (register, 0x4008, 8), (...` | Direct function call |
| 105 | `0x772b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x772b10` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x772b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x772b18` | **BRANCH** | `` | `(ram, 0x772b30, 1)` | Unconditional jump to target address |
| 109 | `0x772b1c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x772b1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x772b20` | **BRANCH** | `` | `(ram, 0x772b30, 1)` | Unconditional jump to target address |
| 112 | `0x772b24` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x772b24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x772b28` | **BRANCH** | `` | `(ram, 0x772b30, 1)` | Unconditional jump to target address |
| 115 | `0x772b2c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x772b2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 117 | `0x772b30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 118 | `0x772b30` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x772b4c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 120 | `0x772b60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xb0000000, 4)` | Floating-point multiplication |
| 121 | `0x772b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 122 | `0x772b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 123 | `0x772b70` | **CALL** | `` | `(ram, 0x322c70, 8), (register, 0x40a0, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 124 | `0x772b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x772b70` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 898 | 898 | 0 |
| PanelID | (register, 0x4008, 4) | ? | — | 36 | 40 | 4 |
| this | (register, 0x4000, 8) | ? | — | 342 | 966 | 624 |
| uVar1 | (register, 0x4000, 4) | ? | — | 36 | 81 | 45 |
| uVar1 | (register, 0x4010, 4) | ? | — | 367 | 836 | 469 |
| uVar1 | (register, 0x4010, 4) | ? | — | 835 | 836 | 1 |
| uVar1 | (register, 0x4010, 4) | ? | — | 836 | 837 | 1 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 81 | 110 | 29 |
| uVar3 | (register, 0x4040, 4) | ? | — | 135 | 574 | 439 |
| uVar3 | (register, 0x4040, 4) | ? | — | 159 | 580 | 421 |
| uVar3 | (register, 0x4040, 4) | ? | — | 183 | 586 | 403 |
| pFrame | (register, 0x4008, 8) | ? | — | 367 | 557 | 190 |
| pFrame | (register, 0x4008, 8) | ? | — | 556 | 557 | 1 |
| pFrame | (register, 0x4008, 8) | ? | — | 53 | 557 | 504 |
| pFrame | (register, 0x4008, 8) | ? | — | 344 | 556 | 212 |
| iVar2 | (register, 0x4000, 4) | ? | — | 242 | 264 | 22 |
| index | (register, 0x4000, 4) | ? | — | 40 | 965 | 925 |
| this_00 | (unique, 0x23700, 8) | ? | — | 648 | 964 | 316 |
| this_00 | (unique, 0x23700, 8) | ? | — | 648 | 954 | 306 |
| this_00 | (unique, 0x23700, 8) | ? | — | 648 | 953 | 305 |
| this_00 | (unique, 0x23700, 8) | ? | — | 648 | 936 | 288 |
| this_00 | (register, 0x40a0, 8) | ? | — | 299 | 648 | 349 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontSpawnStuff | bool | 1 |
| PanelID | ePanels | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4010, 4) | 0x772b04 | CALL@0x772b10 |
| pFrame | (register, 0x4008, 8) | 0x772b04 | CALL@0x772b10 |
| pFrame | (register, 0x4008, 8) | 0x772afc | MULTIEQUAL@0x772b04 |
| this_00 | (register, 0x40a0, 8) | 0x772b30 | CALL@0x772b70 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 70

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7729ec | — |
| block_1 | BlockNode | B1 | 0x772ac4 | — |
| block_2 | BlockNode | B2 | 0x772a2c | — |
| block_3 | BlockNode | B3 | 0x772ac4 | — |
| block_4 | BlockNode | B4 | 0x772a54 | — |
| block_5 | BlockNode | B5 | 0x772ad4 | — |
| block_6 | BlockNode | B6 | 0x772a60 | — |
| block_7 | BlockNode | B7 | 0x772a68 | — |
| block_8 | BlockNode | B8 | 0x772a70 | — |
| block_9 | BlockNode | B9 | 0x772a7c | — |
| block_10 | BlockNode | B10 | 0x772b14 | — |
| block_11 | BlockNode | B11 | 0x772a88 | — |
| block_12 | BlockNode | B12 | 0x772ac4 | — |
| block_13 | BlockNode | B13 | 0x772a90 | — |
| block_14 | BlockNode | B14 | 0x772b1c | — |
| block_15 | BlockNode | B15 | 0x772a9c | — |
| block_16 | BlockNode | B16 | 0x772ac4 | — |
| block_17 | BlockNode | B17 | 0x772aa4 | — |
| block_18 | BlockNode | B18 | 0x772b24 | — |
| block_19 | BlockNode | B19 | 0x772ab0 | — |
| block_20 | BlockNode | B20 | 0x772ac4 | — |
| block_21 | BlockNode | B21 | 0x772ab8 | — |
| block_22 | BlockNode | B22 | 0x772ac4 | — |
| block_23 | BlockNode | B23 | 0x772b2c | — |
| block_24 | BlockNode | B24 | 0x772b30 | — |
| block_25 | BlockNode | B25 | 0x772ac4 | — |
| block_26 | BlockNode | B26 | 0x772ae0 | — |
| block_27 | BlockNode | B27 | 0x772ae4 | — |
| block_28 | BlockNode | B28 | 0x772afc | — |
| block_29 | BlockNode | B29 | 0x772b04 | — |
| stmt_0 | StmtNode | assignment | 0x772a00 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x772a0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | call | 0x772a18 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x320690, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x772a20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x100001f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x772a20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x772a20 | 5 |
| expr_11 | ExprNode | (unique, 0x100001f8, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x772a20 | 6 |
| expr_13 | ExprNode | (unique, 0x1000022c, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x772a24 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x772a24 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x772a24 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (unique, 0x1000008e, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x772a28 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x772a28 | 11 |
| expr_23 | ExprNode | None (ram, 0x772ac4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x772a30 | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x772a30 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x772a30 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x772a30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x772a30 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x772a30 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e0, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | load | 0x772a38 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x772a38 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x772a38 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x772a40 | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x772a40 | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x772a40 | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x772a44 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x772a44 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x772a44 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x772a48 | 27 |
| expr_55 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x35c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x772a48 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x772a48 | 29 |
| expr_59 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x772a48 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x772a4c | 31 |
| expr_63 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x772a50 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x772a50 | 33 |
| expr_67 | ExprNode | None (ram, 0x772ac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x772a54 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x772a58 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x772a5c | 36 |
| expr_73 | ExprNode | None (ram, 0x772ad4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x772a60 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x772a64 | 38 |
| expr_77 | ExprNode | None (ram, 0x772ae0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x772a68 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x772a6c | 40 |
| expr_81 | ExprNode | None (ram, 0x772ac4, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x772a70 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x772a70 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x772a70 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x4a8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x772a74 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x772a74 | 45 |
| expr_91 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x772a74 | 46 |
| expr_93 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x772a74 | 47 |
| expr_95 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000de, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x772a74 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x772a78 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x772a78 | 50 |
| expr_101 | ExprNode | None (ram, 0x772ac4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x772a78 | 51 |
| expr_103 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x772a78 | 52 |
| expr_105 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | load | 0x772a7c | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x772a7c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x772a7c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x772a80 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x772a80 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x772a84 | 58 |
| expr_117 | ExprNode | None (ram, 0x772b14, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x772a88 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x772a8c | 60 |
| expr_121 | ExprNode | None (ram, 0x772ac4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x772a90 | 61 |
| expr_123 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x772a90 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x772a90 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x772a90 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x772a94 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x772a94 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x772a98 | 67 |
| expr_135 | ExprNode | None (ram, 0x772b1c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x772a9c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x772aa0 | 69 |
| expr_139 | ExprNode | None (ram, 0x772ac4, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x772aa4 | 70 |
| expr_141 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x772aa4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x772aa4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000126, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x772aa4 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x772aa8 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x772aa8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x772aac | 76 |
| expr_153 | ExprNode | None (ram, 0x772b24, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x772ab0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x772ab4 | 78 |
| expr_157 | ExprNode | None (ram, 0x772ac4, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x772ab8 | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x772ab8 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x772ab8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000136, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x772ab8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000136, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x772abc | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x772ac0 | 84 |
| expr_169 | ExprNode | None (ram, 0x772b2c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | return | 0x772ad0 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | return | 0x772ad0 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x772ad0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | return | 0x772ad0 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | return | 0x772ad0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | return | 0x772ad0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x772ad0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x772ad4 | 92 |
| expr_185 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x772adc | 93 |
| expr_187 | ExprNode | None (ram, 0x772b04, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x772ae0 | 94 |
| expr_189 | ExprNode | None (ram, 0x772afc, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x772ae0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000005d, 1) (register, 0x4010, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x772af0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x772af0 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000146, 8), (unique, 0x10000096, 8), (const... | — | — |
| stmt_196 | StmtNode | call | 0x772af4 | 98 |
| expr_197 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_198 | StmtNode | load | 0x772af8 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x772afc | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x772b00 | 101 |
| expr_203 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x772b04 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x772b04 | 103 |
| expr_207 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_208 | StmtNode | call | 0x772b10 | 104 |
| expr_209 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x10000230, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_210 | StmtNode | return | 0x772b10 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x772b10 | 106 |
| expr_213 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x772b14 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x772b18 | 108 |
| expr_217 | ExprNode | None (ram, 0x772b30, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x772b1c | 109 |
| expr_219 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x772b1c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x772b20 | 111 |
| expr_223 | ExprNode | None (ram, 0x772b30, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x772b24 | 112 |
| expr_225 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x772b24 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x772b28 | 114 |
| expr_229 | ExprNode | None (ram, 0x772b30, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x772b2c | 115 |
| expr_231 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x772b2c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000224, 8) | — | — |
| stmt_234 | StmtNode | call | 0x772b30 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x772b30 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x772b4c | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x772b60 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0xb0000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x772b64 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x772b64 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_246 | StmtNode | call | 0x772b70 | 123 |
| expr_247 | ExprNode | None (ram, 0x322c70, 8), (register, 0x40a0, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_248 | StmtNode | return | 0x772b70 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x772b70 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x772a00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x772a0c | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 2 | 0x772a18 | (register, 0x4000, 4) = (ram, 0x320690, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x320690, 8), (register, 0x4008, 4) | inferred |
| 3 | 0x772a20 | (unique, 0x1000008e, 8) = int_sext((unique, 0x100001f8, 4)) | (unique, 0x1000008e, 8) | (unique, 0x100001f8, 4) | inferred |
| 4 | 0x772a20 | (unique, 0x10000096, 8) = int_sext((unique, 0x1000022c, 4)) | (unique, 0x10000096, 8) | (unique, 0x1000022c, 4) | inferred |
| 5 | 0x772a20 | (unique, 0x100001f8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001f8, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x772a20 | (unique, 0x1000022c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000022c, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x772a24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x772a24 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 9 | 0x772a24 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 10 | 0x772a28 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x772a28 | if ((unique, 0x31600, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x772a30 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x772a30 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x772a30 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x772a30 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 16 | 0x772a30 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 17 | 0x772a30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e0, 8), (const, 0x32, 8) | inferred |
| 18 | 0x772a38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x772a38 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x772a38 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x772a40 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x772a40 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x772a40 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x772a44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 25 | 0x772a44 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 26 | 0x772a44 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x772a48 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (const, 0x35c, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x35c, 8) | exact |
| 28 | 0x772a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x772a48 | (unique, 0x100001fc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001fc, 8) | (register, 0x4048, 8) | inferred |
| 30 | 0x772a48 | (unique, 0xc000, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8) | inferred |
| 31 | 0x772a4c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 32 | 0x772a50 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 33 | 0x772a50 | if ((unique, 0x31500, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x772a54 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 35 | 0x772a58 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 36 | 0x772a5c | if ((register, 0x108, 1)) goto (ram, 0x772ad4, 1) |  | (ram, 0x772ad4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x772a60 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 38 | 0x772a64 | if ((register, 0x108, 1)) goto (ram, 0x772ae0, 1) |  | (ram, 0x772ae0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x772a68 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 40 | 0x772a6c | if ((register, 0x108, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (register, 0x108, 1) | inferred |
| 41 | 0x772a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x772a70 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x772a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x4a8, 8) | inferred |
| 44 | 0x772a74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x772a74 | (unique, 0x100000de, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 46 | 0x772a74 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x3, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x3, 8) | exact |
| 47 | 0x772a74 | (unique, 0x1000020c, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000de, 8) | inferred |
| 48 | 0x772a74 | (unique, 0xbc00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000214, 8) | inferred |
| 49 | 0x772a78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 50 | 0x772a78 | if ((unique, 0x30c00, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x772a78 | (unique, 0x10000056, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 52 | 0x772a78 | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |
| 53 | 0x772a7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 54 | 0x772a7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 55 | 0x772a7c | (unique, 0x100000f6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x772a80 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x772a80 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x772a84 | if ((register, 0x108, 1)) goto (ram, 0x772b14, 1) |  | (ram, 0x772b14, 1), (register, 0x108, 1) | inferred |
| 59 | 0x772a88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x772a8c | if ((register, 0x108, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x772a90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 62 | 0x772a90 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 63 | 0x772a90 | (unique, 0x1000010e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x772a90 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 65 | 0x772a94 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 66 | 0x772a94 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 67 | 0x772a98 | if ((register, 0x108, 1)) goto (ram, 0x772b1c, 1) |  | (ram, 0x772b1c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x772a9c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 69 | 0x772aa0 | if ((register, 0x108, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (register, 0x108, 1) | inferred |
| 70 | 0x772aa4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 71 | 0x772aa4 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 72 | 0x772aa4 | (unique, 0x10000126, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x772aa4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 74 | 0x772aa8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 75 | 0x772aa8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x772aac | if ((register, 0x108, 1)) goto (ram, 0x772b24, 1) |  | (ram, 0x772b24, 1), (register, 0x108, 1) | inferred |
| 77 | 0x772ab0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 78 | 0x772ab4 | if ((register, 0x108, 1)) goto (ram, 0x772ac4, 1) |  | (ram, 0x772ac4, 1), (register, 0x108, 1) | inferred |
| 79 | 0x772ab8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 80 | 0x772ab8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 81 | 0x772ab8 | (unique, 0x10000136, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x772ab8 | (unique, 0x1000021c, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000136, 8) | inferred |
| 83 | 0x772abc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 84 | 0x772ac0 | if ((register, 0x108, 1)) goto (ram, 0x772b2c, 1) |  | (ram, 0x772b2c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x772ad0 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x772ad4 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 93 | 0x772adc | branch((ram, 0x772b04, 1)) |  | (ram, 0x772b04, 1) | inferred |
| 94 | 0x772ae0 | if ((unique, 0x1000005d, 1)) goto (ram, 0x772afc, 1) |  | (ram, 0x772afc, 1), (unique, 0x1000005d, 1) | inferred |
| 95 | 0x772ae0 | (unique, 0x1000005d, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x1000005d, 1) | (register, 0x4010, 1) | inferred |
| 96 | 0x772af0 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 97 | 0x772af0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000146, 8), (unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000146, 8), (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 98 | 0x772af4 | (ram, 0x772b74, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 99 | 0x772af8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 100 | 0x772afc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x772b00 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x772b04 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x772b04 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 104 | 0x772b10 | (ram, 0x31aae0, 8)((unique, 0x10000230, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x10000230, 8), (register, 0x4008, 8),... | inferred |
| 105 | 0x772b10 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x772b10 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x772b14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 108 | 0x772b18 | branch((ram, 0x772b30, 1)) |  | (ram, 0x772b30, 1) | inferred |
| 109 | 0x772b1c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 110 | 0x772b1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 111 | 0x772b20 | branch((ram, 0x772b30, 1)) |  | (ram, 0x772b30, 1) | inferred |
| 112 | 0x772b24 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 113 | 0x772b24 | (unique, 0x23700, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 114 | 0x772b28 | branch((ram, 0x772b30, 1)) |  | (ram, 0x772b30, 1) | inferred |
| 115 | 0x772b2c | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 116 | 0x772b2c | (unique, 0x23700, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x23700, 8) | (unique, 0x10000224, 8) | inferred |
| 117 | 0x772b30 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 118 | 0x772b30 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 119 | 0x772b4c | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 120 | 0x772b60 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0xb0000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xb0000000, 4) | inferred |
| 121 | 0x772b64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 122 | 0x772b64 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 123 | 0x772b70 | (ram, 0x322c70, 8)((register, 0x40a0, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4)) |  | (ram, 0x322c70, 8), (register, 0x40a0, 8), (register, 0x4008, 2), (... | inferred |
| 124 | 0x772b70 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x772b70 | (register, 0x4008, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7729ec\n0x772a28"]
    BB1["Block 1\n0x772ac4\n0x772ad0"]
    BB2["Block 2\n0x772a2c\n0x772a50"]
    BB3["Block 3\n0x772ac4\n0x772ad0"]
    BB4["Block 4\n0x772a54\n0x772a5c"]
    BB5["Block 5\n0x772ad4\n0x772adc"]
    BB6["Block 6\n0x772a60\n0x772a64"]
    BB7["Block 7\n0x772a68\n0x772a6c"]
    BB8["Block 8\n0x772a70\n0x772a78"]
    BB9["Block 9\n0x772a7c\n0x772a84"]
    BB10["Block 10\n0x772b14\n0x772b18"]
    BB11["Block 11\n0x772a88\n0x772a8c"]
    BB12["Block 12\n0x772ac4\n0x772ad0"]
    BB13["Block 13\n0x772a90\n0x772a98"]
    BB14["Block 14\n0x772b1c\n0x772b20"]
    BB15["Block 15\n0x772a9c\n0x772aa0"]
    BB16["Block 16\n0x772ac4\n0x772ad0"]
    BB17["Block 17\n0x772aa4\n0x772aac"]
    BB18["Block 18\n0x772b24\n0x772b28"]
    BB19["Block 19\n0x772ab0\n0x772ab4"]
    BB20["Block 20\n0x772ac4\n0x772ad0"]
    BB21["Block 21\n0x772ab8\n0x772ac0"]
    BB22["Block 22\n0x772ac4\n0x772ad0"]
    BB23["Block 23\n0x772b2c\n0x772b2c"]
    BB24["Block 24\n0x772b30\n0x772b70"]
    BB25["Block 25\n0x772ac4\n0x772ad0"]
    BB26["Block 26\n0x772ae0\n0x772ae0"]
    BB27["Block 27\n0x772ae4\n0x772af8"]
    BB28["Block 28\n0x772afc\n0x772b00"]
    BB29["Block 29\n0x772b04\n0x772b10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB25
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB29
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB25
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB24
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7729ec | 0x772a28 | 0 | 2 |
| 1 | 0x772ac4 | 0x772ad0 | 1 | 0 |
| 2 | 0x772a2c | 0x772a50 | 1 | 2 |
| 3 | 0x772ac4 | 0x772ad0 | 1 | 0 |
| 4 | 0x772a54 | 0x772a5c | 1 | 2 |
| 5 | 0x772ad4 | 0x772adc | 1 | 1 |
| 6 | 0x772a60 | 0x772a64 | 1 | 2 |
| 7 | 0x772a68 | 0x772a6c | 1 | 2 |
| 8 | 0x772a70 | 0x772a78 | 1 | 2 |
| 9 | 0x772a7c | 0x772a84 | 1 | 2 |
| 10 | 0x772b14 | 0x772b18 | 1 | 1 |
| 11 | 0x772a88 | 0x772a8c | 1 | 2 |
| 12 | 0x772ac4 | 0x772ad0 | 1 | 0 |
| 13 | 0x772a90 | 0x772a98 | 1 | 2 |
| 14 | 0x772b1c | 0x772b20 | 1 | 1 |
| 15 | 0x772a9c | 0x772aa0 | 1 | 2 |
| 16 | 0x772ac4 | 0x772ad0 | 1 | 0 |
| 17 | 0x772aa4 | 0x772aac | 1 | 2 |
| 18 | 0x772b24 | 0x772b28 | 1 | 1 |
| 19 | 0x772ab0 | 0x772ab4 | 1 | 2 |
| 20 | 0x772ac4 | 0x772ad0 | 1 | 0 |
| 21 | 0x772ab8 | 0x772ac0 | 1 | 2 |
| 22 | 0x772ac4 | 0x772ad0 | 1 | 0 |
| 23 | 0x772b2c | 0x772b2c | 1 | 1 |
| 24 | 0x772b30 | 0x772b70 | 4 | 0 |
| 25 | 0x772ac4 | 0x772ad0 | 2 | 0 |
| 26 | 0x772ae0 | 0x772ae0 | 1 | 2 |
| 27 | 0x772ae4 | 0x772af8 | 1 | 1 |
| 28 | 0x772afc | 0x772b00 | 2 | 1 |
| 29 | 0x772b04 | 0x772b10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7729ec\n0x772a2b"]
    BB1["Block 1\n0x772a2c\n0x772a53"]
    BB2["Block 2\n0x772a54\n0x772a5f"]
    BB3["Block 3\n0x772a60\n0x772a67"]
    BB4["Block 4\n0x772a68\n0x772a6f"]
    BB5["Block 5\n0x772a70\n0x772a7b"]
    BB6["Block 6\n0x772a7c\n0x772a87"]
    BB7["Block 7\n0x772a88\n0x772a8f"]
    BB8["Block 8\n0x772a90\n0x772a9b"]
    BB9["Block 9\n0x772a9c\n0x772aa3"]
    BB10["Block 10\n0x772aa4\n0x772aaf"]
    BB11["Block 11\n0x772ab0\n0x772ab7"]
    BB12["Block 12\n0x772ab8\n0x772ac3"]
    BB13["Block 13\n0x772ac4\n0x772ad3"]
    BB14["Block 14\n0x772ad4\n0x772adf"]
    BB15["Block 15\n0x772ae0\n0x772ae3"]
    BB16["Block 16\n0x772ae4\n0x772afb"]
    BB17["Block 17\n0x772afc\n0x772b03"]
    BB18["Block 18\n0x772b04\n0x772b13"]
    BB19["Block 19\n0x772b14\n0x772b1b"]
    BB20["Block 20\n0x772b1c\n0x772b23"]
    BB21["Block 21\n0x772b24\n0x772b2b"]
    BB22["Block 22\n0x772b2c\n0x772b2f"]
    BB23["Block 23\n0x772b30\n0x772b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7729ec | 0x772a2b | 16 |
| 1 | 0x772a2c | 0x772a53 | 10 |
| 2 | 0x772a54 | 0x772a5f | 3 |
| 3 | 0x772a60 | 0x772a67 | 2 |
| 4 | 0x772a68 | 0x772a6f | 2 |
| 5 | 0x772a70 | 0x772a7b | 3 |
| 6 | 0x772a7c | 0x772a87 | 3 |
| 7 | 0x772a88 | 0x772a8f | 2 |
| 8 | 0x772a90 | 0x772a9b | 3 |
| 9 | 0x772a9c | 0x772aa3 | 2 |
| 10 | 0x772aa4 | 0x772aaf | 3 |
| 11 | 0x772ab0 | 0x772ab7 | 2 |
| 12 | 0x772ab8 | 0x772ac3 | 3 |
| 13 | 0x772ac4 | 0x772ad3 | 4 |
| 14 | 0x772ad4 | 0x772adf | 3 |
| 15 | 0x772ae0 | 0x772ae3 | 1 |
| 16 | 0x772ae4 | 0x772afb | 6 |
| 17 | 0x772afc | 0x772b03 | 2 |
| 18 | 0x772b04 | 0x772b13 | 4 |
| 19 | 0x772b14 | 0x772b1b | 2 |
| 20 | 0x772b1c | 0x772b23 | 2 |
| 21 | 0x772b24 | 0x772b2b | 2 |
| 22 | 0x772b2c | 0x772b2f | 1 |
| 23 | 0x772b30 | 0x772b73 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 21 | 23 |
| 9 | 24 |
| 0 | 25 |
| 6 | 26 |
| 26 | 27 |
| 26 | 28 |
| 4 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontSpawnStuff | bool |
| parameter | PanelID | ePanels |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d100, 8) |
| call_arg | callee: (ram, 0x320690, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBumperDamage["SetBumperDamage"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetBumperDamage
    SetupDamageAfterLoad_caller["SetupDamageAfterLoad"]
    SetupDamageAfterLoad_caller --> SetBumperDamage
    SetBumperDamage_caller["SetBumperDamage"]
    SetBumperDamage_caller --> SetBumperDamage
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> SetBumperDamage
    GetPanelStatus_callee["GetPanelStatus"]
    SetBumperDamage -->|"call"| GetPanelStatus_callee
    GetCarNodeIndexFromPanel_callee["GetCarNodeIndexFromPanel"]
    SetBumperDamage -->|"call"| GetCarNodeIndexFromPanel_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    SetBumperDamage -->|"call"| SpawnFlyingComponent_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetBumperDamage -->|"call"| SetComponentVisibility_callee
    rand_callee["rand"]
    SetBumperDamage -->|"call"| rand_callee
    SetPanel_callee["SetPanel"]
    SetBumperDamage -->|"call"| SetPanel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `SetupDamageAfterLoad` | `CAutomobile` | `0x77e368` |
| `SetBumperDamage` | `CAutomobile` | `0x323990` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x772a0c` | No | Yes | GetPanelStatus |
| `GetCarNodeIndexFromPanel` | `CDamageManager` | `0x320690` | `0x772a18` | No | Yes | GetCarNodeIndexFromPanel |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x772af4` | No | No |  |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x772b10` | No | Yes | SetComponentVisibility |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x772b30` | No | Yes | rand |
| `SetPanel` | `CBouncingPanel` | `0x322c70` | `0x772b70` | No | Yes | SetPanel |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d78` | — | — | DATA | No | Yes |
| `0x32399c` | CAutomobile::SetBumperDamage | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884968` | — | — | INDIRECTION | No | Yes |
| `0x902a08` | — | — | DATA | No | Yes |
| `0x77d50c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d51c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d8e8` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d8f8` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e38c` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e3bc` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAutomobile::SetBumperDamage | CAutomobile | WRITE | Yes | Yes |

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
