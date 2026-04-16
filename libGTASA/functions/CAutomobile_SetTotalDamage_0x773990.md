# Function: `SetTotalDamage`

> **Qualified Name:** `CAutomobile::SetTotalDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773990` |
| **Signature** | `void SetTotalDamage(CAutomobile * this, bool bRemoveStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x773990` .. `0x773b6b` |

## Function Metadata

**Comment:**

Automobile.cpp:3825
DWARF DIE: 10d06e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTotalDamage(CAutomobile * this, bool bRemoveStuff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x773990
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetTotalDamage(CAutomobile * this, bool bRemoveStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarNodeIndexFromDoor @ 0x319880 | CDamageManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: GetCarNodeIndexFromPanel @ 0x320690 | CDamageManager
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: SetPanelStatus @ 0x32b220 | CDamageManager
 * TYPE: bool | bool
 * TYPE: ePanels | ePanels
 * TYPE: eDoors | eDoors
 * TYPE: RwFrame * | RwFrame
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CDamageManager * | CDamageManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3825
   DWARF DIE: 10d06e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTotalDamage(CAutomobile * this, bool bRemoveStuff) */

void __thiscall CAutomobile::SetTotalDamage(CAutomobile *this,bool bRemoveStuff)

{
  CDamageManager *this_00;
  uint uVar1;
  uint uVar2;
  uint32 uVar3;
  RwFrame *pRVar4;
  eDoors DoorIndex;
  ePanels PanelIndex;
  
                    /* Unresolved local var: int32 door@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 panel@[???]
                       Unresolved local var: eDoors DoorID@[???]
                       Unresolved local var: ePanels PanelID@[???] */
  DoorIndex = BONNET;
  this_00 = &this->Damage;
  do {
    uVar1 = CDamageManager::GetCarNodeIndexFromDoor(DoorIndex);
    if (this->m_aCarNodes[(int)uVar1] != (RwFrame *)0x0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      if ((bRemoveStuff) &&
         (uVar2 = rand(), (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3.0) == 0)) {
        CDamageManager::SetDoorStatus(this_00,DoorIndex,4);
        pRVar4 = this->m_aCarNodes[(int)uVar1];
        uVar3 = 0;
      }
      else {
        uVar3 = CDamageManager::GetDoorStatus(this_00,DoorIndex);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
        if ((uVar3 != 0) ||
           ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                             [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2]
                             ._vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(uVar1 & 0x1f)) == 0))
        goto LAB_00773a7c;
        CDamageManager::SetDoorStatus(this_00,DoorIndex,2);
        pRVar4 = this->m_aCarNodes[(int)uVar1];
        uVar3 = 2;
      }
      CVehicle::SetComponentVisibility(&this->super_CVehicle,pRVar4,uVar3);
    }
LAB_00773a7c:
    DoorIndex = DoorIndex + BOOT;
  } while (DoorIndex != MAX_DOORS);
  PanelIndex = FRONT_LEFT_PANEL;
  do {
    if ((PanelIndex & ~FRONT_RIGHT_PANEL) != REAR_LEFT_PANEL) {
      uVar1 = CDamageManager::GetCarNodeIndexFromPanel(PanelIndex);
      if (this->m_aCarNodes[(int)uVar1] != (RwFrame *)0x0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((bRemoveStuff) &&
           (uVar2 = rand(), (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3.0) == 0)) {
          CDamageManager::SetPanelStatus(this_00,PanelIndex,3);
          pRVar4 = this->m_aCarNodes[(int)uVar1];
          uVar3 = 0;
        }
        else {
          uVar3 = CDamageManager::GetPanelStatus(this_00,PanelIndex);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
          if ((uVar3 != 0) ||
             ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                               [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]
                               [2]._vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(uVar1 & 0x1f)) == 0)
             ) goto LAB_00773b44;
          CDamageManager::SetPanelStatus(this_00,PanelIndex,1);
          pRVar4 = this->m_aCarNodes[(int)uVar1];
          uVar3 = 2;
        }
        CVehicle::SetComponentVisibility(&this->super_CVehicle,pRVar4,uVar3);
      }
    }
LAB_00773b44:
    PanelIndex = PanelIndex + FRONT_RIGHT_PANEL;
    if (PanelIndex == MAX_PANELS) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7739c4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7739c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7739d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7739d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319880, 8), (register, 0x40b0, 4)` | Direct function call |
| 4 | `0x7739e0` | **INT_SEXT** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000228, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7739e0` | **INT_SEXT** | `(unique, 0x100000d0, 8)` | `(unique, 0x1000022c, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7739e0` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x7739e0` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x7739e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7739e4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7739e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7739e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7739e8` | **CBRANCH** | `` | `(ram, 0x773a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7739ec` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7739ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f8, 8), (unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7739f0` | **CBRANCH** | `` | `(ram, 0x773a10, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7739f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x7739f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x7739fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 19 | `0x773a00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 20 | `0x773a04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 21 | `0x773a08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x773a0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x773a0c` | **CBRANCH** | `` | `(ram, 0x773a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x773a18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 25 | `0x773a1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x773a1c` | **CBRANCH** | `` | `(ram, 0x773a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x773a20` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x773a20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x773a20` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x773a20` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x773a20` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x773a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x773a24` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 34 | `0x773a24` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x773a24` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 36 | `0x773a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x773a28` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x773a28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x773a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 40 | `0x773a2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x773a2c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x773a30` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x35c, 8)` | Integer addition |
| 43 | `0x773a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x773a30` | **CAST** | `(unique, 0x10000230, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x773a30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 46 | `0x773a34` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 47 | `0x773a38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x773a38` | **CBRANCH** | `` | `(ram, 0x773a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x773a48` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (con...` | Direct function call |
| 50 | `0x773a4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x773a50` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 52 | `0x773a58` | **BRANCH** | `` | `(ram, 0x773a78, 1)` | Unconditional jump to target address |
| 53 | `0x773a68` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (con...` | Direct function call |
| 54 | `0x773a6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x773a74` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x773a78` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x10000240, 8), (register, 0x4008, 8), (...` | Direct function call |
| 57 | `0x773a78` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x773a78` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x773a78` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x773a7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x773a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 62 | `0x773a84` | **CBRANCH** | `` | `(ram, 0x7739d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x773a88` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x773a90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 65 | `0x773a90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x773a94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 67 | `0x773a98` | **CBRANCH** | `` | `(ram, 0x773b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x773aa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320690, 8), (register, 0x40b0, 4)` | Direct function call |
| 69 | `0x773aa8` | **INT_SEXT** | `(unique, 0x10000140, 8)` | `(unique, 0x10000248, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x773aa8` | **INT_SEXT** | `(unique, 0x10000148, 8)` | `(unique, 0x1000024c, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x773aa8` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 72 | `0x773aa8` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 73 | `0x773aac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x773aac` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x773aac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x773ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x773ab0` | **CBRANCH** | `` | `(ram, 0x773b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x773ab4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x773ab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000170, 8), (unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x773ab8` | **CBRANCH** | `` | `(ram, 0x773ad8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 81 | `0x773abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 82 | `0x773ac0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 83 | `0x773ac4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 84 | `0x773ac8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 85 | `0x773acc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 86 | `0x773ad0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x773ad4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x773ad4` | **CBRANCH** | `` | `(ram, 0x773b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x773ae0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 90 | `0x773ae4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x773ae4` | **CBRANCH** | `` | `(ram, 0x773b44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x773ae8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x773ae8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x773ae8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x773ae8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x773ae8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x773ae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000208, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x773aec` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 99 | `0x773aec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x773aec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 101 | `0x773af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x773af0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x773af0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x773af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 105 | `0x773af4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x773af4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x773af8` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x35c, 8)` | Integer addition |
| 108 | `0x773af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x773af8` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 110 | `0x773af8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 111 | `0x773afc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 112 | `0x773b00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x773b00` | **CBRANCH** | `` | `(ram, 0x773b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x773b10` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (con...` | Direct function call |
| 115 | `0x773b14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 116 | `0x773b18` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 117 | `0x773b20` | **BRANCH** | `` | `(ram, 0x773b40, 1)` | Unconditional jump to target address |
| 118 | `0x773b30` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (con...` | Direct function call |
| 119 | `0x773b34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 120 | `0x773b3c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x773b40` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x10000260, 8), (register, 0x4008, 8), (...` | Direct function call |
| 122 | `0x773b40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x773b40` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x773b40` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x773b44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x773b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 127 | `0x773b4c` | **CBRANCH** | `` | `(ram, 0x773a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x773b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRemoveStuff | (register, 0x4008, 1) | ? | — | 97 | 224 | 127 |
| PanelIndex | (unique, 0x22f00, 4) | ? | — | 290 | 1207 | 917 |
| PanelIndex | (register, 0x40b0, 4) | ? | — | 182 | 1207 | 1025 |
| PanelIndex | (register, 0x40b0, 4) | ? | — | 1206 | 1207 | 1 |
| DoorIndex | (unique, 0x22f00, 4) | ? | — | 163 | 1185 | 1022 |
| DoorIndex | (register, 0x40b0, 4) | ? | — | 70 | 1185 | 1115 |
| DoorIndex | (register, 0x40b0, 4) | ? | — | 1184 | 1185 | 1 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 159 | 813 | 654 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 154 | 813 | 659 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 367 | 813 | 446 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 286 | 809 | 523 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 281 | 809 | 528 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 357 | 809 | 452 |
| this | (register, 0x4000, 8) | ? | — | 1479 | 1537 | 58 |
| uVar3 | (register, 0x4000, 4) | ? | — | 124 | 125 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 251 | 252 | 1 |
| uVar3 | (register, 0x4010, 4) | ? | — | 159 | 1203 | 1044 |
| uVar3 | (register, 0x4010, 4) | ? | — | 1203 | 1204 | 1 |
| uVar3 | (register, 0x4010, 4) | ? | — | 1202 | 1203 | 1 |
| uVar3 | (register, 0x4010, 4) | ? | — | 286 | 1226 | 940 |
| uVar3 | (register, 0x4010, 4) | ? | — | 1226 | 1227 | 1 |
| uVar3 | (register, 0x4010, 4) | ? | — | 1225 | 1226 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 226 | 227 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 70 | 1529 | 1459 |
| uVar1 | (register, 0x4000, 4) | ? | — | 197 | 1534 | 1337 |
| this_00 | (unique, 0x23700, 8) | ? | — | 124 | 1479 | 1355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRemoveStuff | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| PanelIndex | (register, 0x40b0, 4) | 0x773a90 | INT_AND@0x773a90, CALL@0x773aa0, CALL@0x773b30, CALL@0x773ae0, CALL@0x773b10, INT_ADD@0... |
| DoorIndex | (register, 0x40b0, 4) | 0x7739d4 | CALL@0x7739d8, CALL@0x773a68, CALL@0x773a18, CALL@0x773a48, INT_ADD@0x773a7c |
| pRVar4 | (register, 0x4008, 8) | 0x773a78 | CALL@0x773a78 |
| pRVar4 | (register, 0x4008, 8) | 0x773b40 | CALL@0x773b40 |
| uVar3 | (register, 0x4010, 4) | 0x773a78 | CALL@0x773a78 |
| uVar3 | (register, 0x4010, 4) | 0x773b40 | CALL@0x773b40 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 81

## Decompiler AST

Nodes: 281 | Edges: 280

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x773990 | — |
| block_1 | BlockNode | B1 | 0x7739d4 | — |
| block_2 | BlockNode | B2 | 0x7739ec | — |
| block_3 | BlockNode | B3 | 0x7739f4 | — |
| block_4 | BlockNode | B4 | 0x773a5c | — |
| block_5 | BlockNode | B5 | 0x773a10 | — |
| block_6 | BlockNode | B6 | 0x773a20 | — |
| block_7 | BlockNode | B7 | 0x773a3c | — |
| block_8 | BlockNode | B8 | 0x773a78 | — |
| block_9 | BlockNode | B9 | 0x773a7c | — |
| block_10 | BlockNode | B10 | 0x773a88 | — |
| block_11 | BlockNode | B11 | 0x773a90 | — |
| block_12 | BlockNode | B12 | 0x773a9c | — |
| block_13 | BlockNode | B13 | 0x773ab4 | — |
| block_14 | BlockNode | B14 | 0x773abc | — |
| block_15 | BlockNode | B15 | 0x773b24 | — |
| block_16 | BlockNode | B16 | 0x773ad8 | — |
| block_17 | BlockNode | B17 | 0x773ae8 | — |
| block_18 | BlockNode | B18 | 0x773b04 | — |
| block_19 | BlockNode | B19 | 0x773b40 | — |
| block_20 | BlockNode | B20 | 0x773b44 | — |
| block_21 | BlockNode | B21 | 0x773b50 | — |
| stmt_0 | StmtNode | assignment | 0x7739c4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7739c8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7739d4 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7739d8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x319880, 8), (register, 0x40b0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7739e0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000228, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7739e0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7739e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000228, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7739e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000022c, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7739e4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7739e4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7739e4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (unique, 0x100000c8, 8), (const,... | — | — |
| stmt_22 | StmtNode | assignment | 0x7739e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7739e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x773a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7739ec | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7739ec | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f8, 8), (unique, 0x100000d0, 8), (const... | — | — |
| stmt_30 | StmtNode | branch | 0x7739f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x773a10, 1), (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7739f4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7739f8 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7739fc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x773a00 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x773a04 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x773a08 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x773a0c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x773a0c | 23 |
| expr_47 | ExprNode | None (ram, 0x773a5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x773a18 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x773a1c | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x773a1c | 26 |
| expr_53 | ExprNode | None (ram, 0x773a7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x773a20 | 27 |
| expr_55 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x773a20 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x773a20 | 29 |
| expr_59 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x773a20 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x773a20 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x773a20 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f8, 8), (const, 0x32, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x773a24 | 33 |
| expr_67 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x773a24 | 34 |
| expr_69 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x773a24 | 35 |
| expr_71 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x773a28 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x773a28 | 37 |
| expr_75 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x773a28 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x773a2c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x773a2c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x773a2c | 41 |
| expr_83 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x773a30 | 42 |
| expr_85 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x35c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x773a30 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x773a30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000230, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x773a30 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x773a34 | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x773a38 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x773a38 | 48 |
| expr_97 | ExprNode | None (ram, 0x773a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x773a48 | 49 |
| expr_99 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (const,... | — | — |
| stmt_100 | StmtNode | load | 0x773a4c | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x773a50 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x773a58 | 52 |
| expr_105 | ExprNode | None (ram, 0x773a78, 1) | — | — |
| stmt_106 | StmtNode | call | 0x773a68 | 53 |
| expr_107 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (const,... | — | — |
| stmt_108 | StmtNode | load | 0x773a6c | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x773a74 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x773a78 | 56 |
| expr_113 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x10000240, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_114 | StmtNode | assignment | 0x773a78 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x773a78 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x773a78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x773a7c | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x773a80 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x6, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x773a84 | 62 |
| expr_125 | ExprNode | None (ram, 0x7739d4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x773a88 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x773a90 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x773a90 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x773a94 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x773a98 | 67 |
| expr_135 | ExprNode | None (ram, 0x773b44, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x773aa0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x320690, 8), (register, 0x40b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x773aa8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000248, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x773aa8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000148, 8) (unique, 0x1000024c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x773aa8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000248, 4) (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x773aa8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024c, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | load | 0x773aac | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x773aac | 74 |
| expr_149 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x773aac | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (unique, 0x10000140, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x773ab0 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x773ab0 | 77 |
| expr_155 | ExprNode | None (ram, 0x773b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x773ab4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x773ab4 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000170, 8), (unique, 0x10000148, 8), (const... | — | — |
| stmt_160 | StmtNode | branch | 0x773ab8 | 80 |
| expr_161 | ExprNode | None (ram, 0x773ad8, 1), (register, 0x4008, 1) | — | — |
| stmt_162 | StmtNode | call | 0x773abc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x773ac0 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x773ac4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x773ac8 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x773acc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x773ad0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x773ad4 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x773ad4 | 88 |
| expr_177 | ExprNode | None (ram, 0x773b24, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | call | 0x773ae0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x773ae4 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x773ae4 | 91 |
| expr_183 | ExprNode | None (ram, 0x773b44, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x773ae8 | 92 |
| expr_185 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x773ae8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x773ae8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x773ae8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x773ae8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x773ae8 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000208, 8), (const, 0x32, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x773aec | 98 |
| expr_197 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x773aec | 99 |
| expr_199 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x773aec | 100 |
| expr_201 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x773af0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x773af0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x773af0 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | load | 0x773af4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x773af4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x773af4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x773af8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x35c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x773af8 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x773af8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x773af8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x773afc | 111 |
| expr_223 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x773b00 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x773b00 | 113 |
| expr_227 | ExprNode | None (ram, 0x773b44, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x773b10 | 114 |
| expr_229 | ExprNode | None (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (const,... | — | — |
| stmt_230 | StmtNode | load | 0x773b14 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x773b18 | 116 |
| expr_233 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x773b20 | 117 |
| expr_235 | ExprNode | None (ram, 0x773b40, 1) | — | — |
| stmt_236 | StmtNode | call | 0x773b30 | 118 |
| expr_237 | ExprNode | None (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (const,... | — | — |
| stmt_238 | StmtNode | load | 0x773b34 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x773b3c | 120 |
| expr_241 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | call | 0x773b40 | 121 |
| expr_243 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x10000260, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_244 | StmtNode | assignment | 0x773b40 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x773b40 | 123 |
| expr_247 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x773b40 | 124 |
| expr_249 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x773b44 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x773b48 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x773b4c | 127 |
| expr_255 | ExprNode | None (ram, 0x773a90, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | return | 0x773b68 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7739c4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7739c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 2 | 0x7739d4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x7739d8 | (register, 0x4000, 4) = (ram, 0x319880, 8)((register, 0x40b0, 4)) | (register, 0x4000, 4) | (ram, 0x319880, 8), (register, 0x40b0, 4) | inferred |
| 4 | 0x7739e0 | (unique, 0x100000c8, 8) = int_sext((unique, 0x10000228, 4)) | (unique, 0x100000c8, 8) | (unique, 0x10000228, 4) | inferred |
| 5 | 0x7739e0 | (unique, 0x100000d0, 8) = int_sext((unique, 0x1000022c, 4)) | (unique, 0x100000d0, 8) | (unique, 0x1000022c, 4) | inferred |
| 6 | 0x7739e0 | (unique, 0x10000228, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000228, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x7739e0 | (unique, 0x1000022c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000022c, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x7739e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7739e4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 10 | 0x7739e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e0, 8), (unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7739e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7739e8 | if ((unique, 0x31600, 1)) goto (ram, 0x773a7c, 1) |  | (ram, 0x773a7c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7739ec | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 14 | 0x7739ec | (unique, 0x23700, 8) = ptradd((unique, 0x100000f8, 8), (unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f8, 8), (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7739f0 | if ((register, 0x4008, 1)) goto (ram, 0x773a10, 1) |  | (ram, 0x773a10, 1), (register, 0x4008, 1) | inferred |
| 16 | 0x7739f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x7739f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x7739fc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 19 | 0x773a00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 20 | 0x773a04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 21 | 0x773a08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x773a0c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 23 | 0x773a0c | if ((unique, 0x31500, 1)) goto (ram, 0x773a5c, 1) |  | (ram, 0x773a5c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x773a18 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 25 | 0x773a1c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x773a1c | if ((unique, 0x31300, 1)) goto (ram, 0x773a7c, 1) |  | (ram, 0x773a7c, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x773a20 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x773a20 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 29 | 0x773a20 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x773a20 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 31 | 0x773a20 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x773a20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f8, 8), (const, 0x32, 8) | inferred |
| 33 | 0x773a24 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 34 | 0x773a24 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 35 | 0x773a24 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 36 | 0x773a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x773a28 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 38 | 0x773a28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 39 | 0x773a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 40 | 0x773a2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 41 | 0x773a2c | (unique, 0x100001c0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x773a30 | (unique, 0x10000238, 8) = (unique, 0x10000230, 8) + (const, 0x35c, 8) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x35c, 8) | exact |
| 43 | 0x773a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x773a30 | (unique, 0x10000230, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000230, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x773a30 | (unique, 0xc000, 8) = cast((unique, 0x10000238, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8) | inferred |
| 46 | 0x773a34 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 47 | 0x773a38 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 48 | 0x773a38 | if ((unique, 0x31500, 1)) goto (ram, 0x773a7c, 1) |  | (ram, 0x773a7c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x773a48 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x40b0, 4), (const, 0x2, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (c... | inferred |
| 50 | 0x773a4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x773a50 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 52 | 0x773a58 | branch((ram, 0x773a78, 1)) |  | (ram, 0x773a78, 1) | inferred |
| 53 | 0x773a68 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x40b0, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (c... | inferred |
| 54 | 0x773a6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x773a74 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x773a78 | (ram, 0x31aae0, 8)((unique, 0x10000240, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x10000240, 8), (register, 0x4008, 8),... | inferred |
| 57 | 0x773a78 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x773a78 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 59 | 0x773a78 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x773a7c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 61 | 0x773a80 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 62 | 0x773a84 | if ((register, 0x108, 1)) goto (ram, 0x7739d4, 1) |  | (ram, 0x7739d4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x773a88 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x773a90 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xfffffffe, 4) | inferred |
| 65 | 0x773a90 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 66 | 0x773a94 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 67 | 0x773a98 | if ((register, 0x108, 1)) goto (ram, 0x773b44, 1) |  | (ram, 0x773b44, 1), (register, 0x108, 1) | inferred |
| 68 | 0x773aa0 | (register, 0x4000, 4) = (ram, 0x320690, 8)((register, 0x40b0, 4)) | (register, 0x4000, 4) | (ram, 0x320690, 8), (register, 0x40b0, 4) | inferred |
| 69 | 0x773aa8 | (unique, 0x10000140, 8) = int_sext((unique, 0x10000248, 4)) | (unique, 0x10000140, 8) | (unique, 0x10000248, 4) | inferred |
| 70 | 0x773aa8 | (unique, 0x10000148, 8) = int_sext((unique, 0x1000024c, 4)) | (unique, 0x10000148, 8) | (unique, 0x1000024c, 4) | inferred |
| 71 | 0x773aa8 | (unique, 0x10000248, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000248, 4) | (register, 0x4000, 4) | inferred |
| 72 | 0x773aa8 | (unique, 0x1000024c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000024c, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x773aac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x773aac | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 75 | 0x773aac | (unique, 0xc200, 8) = ptradd((unique, 0x10000158, 8), (unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 76 | 0x773ab0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 77 | 0x773ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x773b44, 1) |  | (ram, 0x773b44, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x773ab4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 79 | 0x773ab4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000170, 8), (unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000170, 8), (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 80 | 0x773ab8 | if ((register, 0x4008, 1)) goto (ram, 0x773ad8, 1) |  | (ram, 0x773ad8, 1), (register, 0x4008, 1) | inferred |
| 81 | 0x773abc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 82 | 0x773ac0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 83 | 0x773ac4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 84 | 0x773ac8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 85 | 0x773acc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 86 | 0x773ad0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x773ad4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 88 | 0x773ad4 | if ((unique, 0x31500, 1)) goto (ram, 0x773b24, 1) |  | (ram, 0x773b24, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x773ae0 | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 90 | 0x773ae4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x773ae4 | if ((unique, 0x31300, 1)) goto (ram, 0x773b44, 1) |  | (ram, 0x773b44, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x773ae8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x773ae8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 94 | 0x773ae8 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x773ae8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 96 | 0x773ae8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x773ae8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000208, 8), (const, 0x32, 8) | inferred |
| 98 | 0x773aec | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 99 | 0x773aec | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 100 | 0x773aec | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 101 | 0x773af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x773af0 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 103 | 0x773af0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 104 | 0x773af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 105 | 0x773af4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 106 | 0x773af4 | (unique, 0x100001f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 107 | 0x773af8 | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0x35c, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x35c, 8) | exact |
| 108 | 0x773af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x773af8 | (unique, 0x10000250, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8) | inferred |
| 110 | 0x773af8 | (unique, 0xc000, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8) | inferred |
| 111 | 0x773afc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 112 | 0x773b00 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 113 | 0x773b00 | if ((unique, 0x31500, 1)) goto (ram, 0x773b44, 1) |  | (ram, 0x773b44, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x773b10 | (ram, 0x32b220, 8)((unique, 0x23700, 8), (register, 0x40b0, 4), (const, 0x1, 4)) |  | (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (c... | inferred |
| 115 | 0x773b14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 116 | 0x773b18 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 117 | 0x773b20 | branch((ram, 0x773b40, 1)) |  | (ram, 0x773b40, 1) | inferred |
| 118 | 0x773b30 | (ram, 0x32b220, 8)((unique, 0x23700, 8), (register, 0x40b0, 4), (const, 0x3, 4)) |  | (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x40b0, 4), (c... | inferred |
| 119 | 0x773b34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 120 | 0x773b3c | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x773b40 | (ram, 0x31aae0, 8)((unique, 0x10000260, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x10000260, 8), (register, 0x4008, 8),... | inferred |
| 122 | 0x773b40 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x773b40 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 124 | 0x773b40 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x773b44 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 126 | 0x773b48 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 127 | 0x773b4c | if ((register, 0x108, 1)) goto (ram, 0x773a90, 1) |  | (ram, 0x773a90, 1), (register, 0x108, 1) | inferred |
| 128 | 0x773b68 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x773990\n0x7739d0"]
    BB1["Block 1\n0x7739d4\n0x7739e8"]
    BB2["Block 2\n0x7739ec\n0x7739f0"]
    BB3["Block 3\n0x7739f4\n0x773a0c"]
    BB4["Block 4\n0x773a5c\n0x773a74"]
    BB5["Block 5\n0x773a10\n0x773a1c"]
    BB6["Block 6\n0x773a20\n0x773a38"]
    BB7["Block 7\n0x773a3c\n0x773a58"]
    BB8["Block 8\n0x773a78\n0x773a78"]
    BB9["Block 9\n0x773a7c\n0x773a84"]
    BB10["Block 10\n0x773a88\n0x773a8c"]
    BB11["Block 11\n0x773a90\n0x773a98"]
    BB12["Block 12\n0x773a9c\n0x773ab0"]
    BB13["Block 13\n0x773ab4\n0x773ab8"]
    BB14["Block 14\n0x773abc\n0x773ad4"]
    BB15["Block 15\n0x773b24\n0x773b3c"]
    BB16["Block 16\n0x773ad8\n0x773ae4"]
    BB17["Block 17\n0x773ae8\n0x773b00"]
    BB18["Block 18\n0x773b04\n0x773b20"]
    BB19["Block 19\n0x773b40\n0x773b40"]
    BB20["Block 20\n0x773b44\n0x773b4c"]
    BB21["Block 21\n0x773b50\n0x773b68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB11
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773990 | 0x7739d0 | 0 | 1 |
| 1 | 0x7739d4 | 0x7739e8 | 2 | 2 |
| 2 | 0x7739ec | 0x7739f0 | 1 | 2 |
| 3 | 0x7739f4 | 0x773a0c | 1 | 2 |
| 4 | 0x773a5c | 0x773a74 | 1 | 1 |
| 5 | 0x773a10 | 0x773a1c | 2 | 2 |
| 6 | 0x773a20 | 0x773a38 | 1 | 2 |
| 7 | 0x773a3c | 0x773a58 | 1 | 1 |
| 8 | 0x773a78 | 0x773a78 | 2 | 1 |
| 9 | 0x773a7c | 0x773a84 | 4 | 2 |
| 10 | 0x773a88 | 0x773a8c | 1 | 1 |
| 11 | 0x773a90 | 0x773a98 | 2 | 2 |
| 12 | 0x773a9c | 0x773ab0 | 1 | 2 |
| 13 | 0x773ab4 | 0x773ab8 | 1 | 2 |
| 14 | 0x773abc | 0x773ad4 | 1 | 2 |
| 15 | 0x773b24 | 0x773b3c | 1 | 1 |
| 16 | 0x773ad8 | 0x773ae4 | 2 | 2 |
| 17 | 0x773ae8 | 0x773b00 | 1 | 2 |
| 18 | 0x773b04 | 0x773b20 | 1 | 1 |
| 19 | 0x773b40 | 0x773b40 | 2 | 1 |
| 20 | 0x773b44 | 0x773b4c | 5 | 2 |
| 21 | 0x773b50 | 0x773b68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x773990\n0x7739d3"]
    BB1["Block 1\n0x7739d4\n0x7739eb"]
    BB2["Block 2\n0x7739ec\n0x7739f3"]
    BB3["Block 3\n0x7739f4\n0x773a0f"]
    BB4["Block 4\n0x773a10\n0x773a1f"]
    BB5["Block 5\n0x773a20\n0x773a3b"]
    BB6["Block 6\n0x773a3c\n0x773a5b"]
    BB7["Block 7\n0x773a5c\n0x773a77"]
    BB8["Block 8\n0x773a78\n0x773a7b"]
    BB9["Block 9\n0x773a7c\n0x773a87"]
    BB10["Block 10\n0x773a88\n0x773a8f"]
    BB11["Block 11\n0x773a90\n0x773a9b"]
    BB12["Block 12\n0x773a9c\n0x773ab3"]
    BB13["Block 13\n0x773ab4\n0x773abb"]
    BB14["Block 14\n0x773abc\n0x773ad7"]
    BB15["Block 15\n0x773ad8\n0x773ae7"]
    BB16["Block 16\n0x773ae8\n0x773b03"]
    BB17["Block 17\n0x773b04\n0x773b23"]
    BB18["Block 18\n0x773b24\n0x773b3f"]
    BB19["Block 19\n0x773b40\n0x773b43"]
    BB20["Block 20\n0x773b44\n0x773b4f"]
    BB21["Block 21\n0x773b50\n0x773b6b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x773990 | 0x7739d3 | 17 |
| 1 | 0x7739d4 | 0x7739eb | 6 |
| 2 | 0x7739ec | 0x7739f3 | 2 |
| 3 | 0x7739f4 | 0x773a0f | 7 |
| 4 | 0x773a10 | 0x773a1f | 4 |
| 5 | 0x773a20 | 0x773a3b | 7 |
| 6 | 0x773a3c | 0x773a5b | 8 |
| 7 | 0x773a5c | 0x773a77 | 7 |
| 8 | 0x773a78 | 0x773a7b | 1 |
| 9 | 0x773a7c | 0x773a87 | 3 |
| 10 | 0x773a88 | 0x773a8f | 2 |
| 11 | 0x773a90 | 0x773a9b | 3 |
| 12 | 0x773a9c | 0x773ab3 | 6 |
| 13 | 0x773ab4 | 0x773abb | 2 |
| 14 | 0x773abc | 0x773ad7 | 7 |
| 15 | 0x773ad8 | 0x773ae7 | 4 |
| 16 | 0x773ae8 | 0x773b03 | 7 |
| 17 | 0x773b04 | 0x773b23 | 8 |
| 18 | 0x773b24 | 0x773b3f | 7 |
| 19 | 0x773b40 | 0x773b43 | 1 |
| 20 | 0x773b44 | 0x773b4f | 3 |
| 21 | 0x773b50 | 0x773b6b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 13 | 19 |
| 11 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRemoveStuff | bool |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319880, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| call_arg | callee: (ram, 0x320690, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d100, 8) |
| call_arg | callee: (ram, 0x32b220, 8) |
| call_arg | callee: (ram, 0x32b220, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTotalDamage["SetTotalDamage"]
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> SetTotalDamage
    GetCarNodeIndexFromDoor_callee["GetCarNodeIndexFromDoor"]
    SetTotalDamage -->|"call"| GetCarNodeIndexFromDoor_callee
    rand_callee["rand"]
    SetTotalDamage -->|"call"| rand_callee
    GetDoorStatus_callee["GetDoorStatus"]
    SetTotalDamage -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    SetTotalDamage -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    SetTotalDamage -->|"call"| SetDoorStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetTotalDamage -->|"call"| SetComponentVisibility_callee
    GetCarNodeIndexFromPanel_callee["GetCarNodeIndexFromPanel"]
    SetTotalDamage -->|"call"| GetCarNodeIndexFromPanel_callee
    rand_callee["rand"]
    SetTotalDamage -->|"call"| rand_callee
    GetPanelStatus_callee["GetPanelStatus"]
    SetTotalDamage -->|"call"| GetPanelStatus_callee
    SetPanelStatus_callee["SetPanelStatus"]
    SetTotalDamage -->|"call"| SetPanelStatus_callee
    SetPanelStatus_callee["SetPanelStatus"]
    SetTotalDamage -->|"call"| SetPanelStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetTotalDamage -->|"call"| SetComponentVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTotalDamage` | `CAutomobile` | `0x31a200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarNodeIndexFromDoor` | `CDamageManager` | `0x319880` | `0x7739d8` | No | Yes | GetCarNodeIndexFromDoor |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7739f4` | No | Yes | rand |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x773a18` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x773a48` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x773a68` | No | Yes | SetDoorStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x773a78` | No | Yes | SetComponentVisibility |
| `GetCarNodeIndexFromPanel` | `CDamageManager` | `0x320690` | `0x773aa0` | No | Yes | GetCarNodeIndexFromPanel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x773abc` | No | Yes | rand |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x773ae0` | No | Yes | GetPanelStatus |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x773b10` | No | Yes | SetPanelStatus |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x773b30` | No | Yes | SetPanelStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x773b40` | No | Yes | SetComponentVisibility |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1b0` | — | — | DATA | No | Yes |
| `0x31a20c` | CAutomobile::SetTotalDamage | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884990` | — | — | INDIRECTION | No | Yes |
| `0x902ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAutomobile::SetTotalDamage | CAutomobile | WRITE | Yes | Yes |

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
