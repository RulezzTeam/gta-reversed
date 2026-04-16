# Function: `InitDefaultControlConfigMouse`

> **Qualified Name:** `CControllerConfigManager::InitDefaultControlConfigMouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5940` |
| **Signature** | `void InitDefaultControlConfigMouse(CControllerConfigManager * this, CMouseControllerState * MouseSetUp, bool bMouseControls)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x5c5940` .. `0x5c5c93` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:391
DWARF DIE: 9923f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitDefaultControlConfigMouse(CControllerConfigManager * this, CMouseControllerState * MouseSetUp, bool bMouseControls)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c5940
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void InitDefaultControlConfigMouse(CControllerConfigManager * this, CMouseControllerState * MouseSetUp, bool bMouseControls)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMouseControllerState * | CMouseControllerState
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:391
   DWARF DIE: 9923f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitDefaultControlConfigMouse(CControllerConfigManager * this,
   CMouseControllerState * MouseSetUp, bool bMouseControls) */

void __thiscall
CControllerConfigManager::InitDefaultControlConfigMouse
          (CControllerConfigManager *this,CMouseControllerState *MouseSetUp,bool bMouseControls)

{
  UInt32 UVar1;
  UInt32 UVar2;
  UInt32 UVar3;
  UInt32 UVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (MouseSetUp->m_bLeftButton != '\0') {
    this->MouseFoundInitSet = true;
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar1 = this->ConfigurationForAction[0][0].m_uiActionInitiator;
    UVar2 = this->ConfigurationForAction[0][1].m_uiActionInitiator;
    UVar3 = this->ConfigurationForAction[0][2].m_uiActionInitiator;
    this->ConfigurationForAction[0][2].m_uiActionInitiator = 1;
    bVar5 = UVar1 != 0x420;
    uVar8 = 1;
    uVar6 = uVar8;
    if (bVar5) {
      uVar6 = 2;
    }
    uVar7 = (uint)bVar5;
    if (UVar2 != 0x420) {
      uVar7 = uVar6;
    }
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar1 = this->ConfigurationForAction[0x12][1].m_uiActionInitiator;
    if (UVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
    if (this->ConfigurationForAction[0][3].m_uiActionInitiator != 0) {
      uVar7 = uVar7 + 1;
    }
    bVar5 = this->ConfigurationForAction[0x12][0].m_uiActionInitiator != 0x420;
    this->ConfigurationForAction[0][2].m_uiSetOrder = uVar7 + FIRST;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar6 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar6 = uVar8;
    }
    if (this->ConfigurationForAction[0x12][2].m_uiActionInitiator != 0) {
      uVar6 = uVar6 + 1;
    }
    if (this->ConfigurationForAction[0x12][3].m_uiActionInitiator != 0) {
      uVar6 = uVar6 + 1;
    }
    this->ConfigurationForAction[0x12][2].m_uiActionInitiator = 1;
    this->ConfigurationForAction[0x12][2].m_uiSetOrder = uVar6 + FIRST;
  }
  if (MouseSetUp->m_bRightButton != '\0') {
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    bVar5 = this->ConfigurationForAction[0x2d][0].m_uiActionInitiator != 0x420;
    uVar6 = 1;
    if (bVar5) {
      uVar6 = 2;
    }
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[0x2d][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar6;
    }
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    if (this->ConfigurationForAction[0x2d][2].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    UVar1 = this->ConfigurationForAction[0x25][1].m_uiActionInitiator;
    if (this->ConfigurationForAction[0x2d][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    bVar5 = this->ConfigurationForAction[0x25][0].m_uiActionInitiator != 0x420;
    uVar6 = 1;
    if (bVar5) {
      uVar6 = 2;
    }
    this->ConfigurationForAction[0x2d][2].m_uiSetOrder = uVar8 + FIRST;
    uVar8 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar8 = uVar6;
    }
    if (this->ConfigurationForAction[0x25][2].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    if (this->ConfigurationForAction[0x25][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    this->ConfigurationForAction[0x2d][2].m_uiActionInitiator = 3;
    this->ConfigurationForAction[0x25][2].m_uiActionInitiator = 3;
    this->ConfigurationForAction[0x25][2].m_uiSetOrder = uVar8 + FIRST;
  }
  if (MouseSetUp->m_bMiddleButton != '\0') {
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    bVar5 = this->ConfigurationForAction[0x24][0].m_uiActionInitiator != 0x420;
    uVar6 = 1;
    if (bVar5) {
      uVar6 = 2;
    }
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[0x24][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar6;
    }
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    if (this->ConfigurationForAction[0x24][2].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    UVar1 = this->ConfigurationForAction[0xe][1].m_uiActionInitiator;
    if (this->ConfigurationForAction[0x24][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    bVar5 = this->ConfigurationForAction[0xe][0].m_uiActionInitiator != 0x420;
    uVar6 = 1;
    if (bVar5) {
      uVar6 = 2;
    }
    this->ConfigurationForAction[0x24][2].m_uiSetOrder = uVar8 + FIRST;
    uVar8 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar8 = uVar6;
    }
    if (this->ConfigurationForAction[0xe][2].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    if (this->ConfigurationForAction[0xe][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    this->ConfigurationForAction[0x24][2].m_uiActionInitiator = 2;
    this->ConfigurationForAction[0xe][2].m_uiActionInitiator = 2;
    this->ConfigurationForAction[0xe][2].m_uiSetOrder = uVar8 + FIRST;
  }
  if ((MouseSetUp->m_bWheelMovedUp != '\0') || (MouseSetUp->m_bWheelMovedDown != '\0')) {
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar1 = this->ConfigurationForAction[3][1].m_uiActionInitiator;
    UVar2 = this->ConfigurationForAction[3][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[3][0].m_uiActionInitiator != 0x420;
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[0x1a][2].m_uiActionInitiator;
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar4 = this->ConfigurationForAction[8][2].m_uiActionInitiator;
    this->ConfigurationForAction[3][2].m_uiActionInitiator = 4;
    this->ConfigurationForAction[0x1a][2].m_uiActionInitiator = 4;
    this->ConfigurationForAction[8][2].m_uiActionInitiator = 4;
    uVar6 = 1;
    if (bVar5) {
      uVar6 = 2;
    }
    uVar8 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar8 = uVar6;
    }
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar1 = this->ConfigurationForAction[2][1].m_uiActionInitiator;
    if (UVar2 != 0) {
      uVar8 = uVar8 + 1;
    }
    if (this->ConfigurationForAction[3][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    bVar5 = this->ConfigurationForAction[2][0].m_uiActionInitiator != 0x420;
    uVar7 = 1;
    uVar6 = uVar7;
    if (bVar5) {
      uVar6 = 2;
    }
    UVar2 = this->ConfigurationForAction[2][2].m_uiActionInitiator;
    this->ConfigurationForAction[3][2].m_uiSetOrder = uVar8 + FIRST;
    uVar8 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar8 = uVar6;
    }
    UVar1 = this->ConfigurationForAction[0x1a][1].m_uiActionInitiator;
    if (UVar2 != 0) {
      uVar8 = uVar8 + 1;
    }
    if (this->ConfigurationForAction[2][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    bVar5 = this->ConfigurationForAction[0x1a][0].m_uiActionInitiator != 0x420;
    this->ConfigurationForAction[2][2].m_uiSetOrder = uVar8 + FIRST;
    if (bVar5) {
      uVar7 = 2;
    }
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    uVar6 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar6 = uVar7;
    }
    UVar1 = this->ConfigurationForAction[0x1b][1].m_uiActionInitiator;
    if (UVar3 != 0) {
      uVar6 = uVar6 + 1;
    }
    if (this->ConfigurationForAction[0x1a][3].m_uiActionInitiator != 0) {
      uVar6 = uVar6 + 1;
    }
    bVar5 = this->ConfigurationForAction[0x1b][0].m_uiActionInitiator != 0x420;
    uVar7 = 1;
    uVar8 = uVar7;
    if (bVar5) {
      uVar8 = 2;
    }
    UVar2 = this->ConfigurationForAction[0x1b][2].m_uiActionInitiator;
    this->ConfigurationForAction[0x1a][2].m_uiSetOrder = uVar6 + FIRST;
    uVar6 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar6 = uVar8;
    }
    UVar1 = this->ConfigurationForAction[8][1].m_uiActionInitiator;
    if (UVar2 != 0) {
      uVar6 = uVar6 + 1;
    }
    if (this->ConfigurationForAction[0x1b][3].m_uiActionInitiator != 0) {
      uVar6 = uVar6 + 1;
    }
    bVar5 = this->ConfigurationForAction[8][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar7;
    if (bVar5) {
      uVar8 = 2;
    }
    this->ConfigurationForAction[0x1b][2].m_uiSetOrder = uVar6 + FIRST;
    uVar6 = (uint)bVar5;
    if (UVar1 != 0x420) {
      uVar6 = uVar8;
    }
                    /* Begin: inline void
                       SetMouseButtonAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 MouseAction)
                       Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    if (UVar4 != 0) {
      uVar6 = uVar6 + 1;
    }
    if (this->ConfigurationForAction[8][3].m_uiActionInitiator != 0) {
      uVar6 = uVar6 + 1;
    }
    bVar5 = this->ConfigurationForAction[9][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar7 = 2;
    }
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[9][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar7;
    }
    if (this->ConfigurationForAction[9][2].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    if (this->ConfigurationForAction[9][3].m_uiActionInitiator != 0) {
      uVar8 = uVar8 + 1;
    }
    this->ConfigurationForAction[2][2].m_uiActionInitiator = 5;
    this->ConfigurationForAction[0x1b][2].m_uiActionInitiator = 5;
    this->ConfigurationForAction[8][2].m_uiSetOrder = uVar6 + FIRST;
    this->ConfigurationForAction[9][2].m_uiActionInitiator = 5;
    this->ConfigurationForAction[9][2].m_uiSetOrder = uVar8 + FIRST;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 1 | `0x5c5940` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c5944` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5c5944` | **CBRANCH** | `` | `(ram, 0x5c59d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c5950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x5c5950` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4fe0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c5954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8)` | Load value from memory address |
| 7 | `0x5c5954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c5954` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c5954` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c5958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 11 | `0x5c5958` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c5958` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c5958` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c5958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000784, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c595c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 16 | `0x5c595c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c595c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c595c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c595c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000794, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5c5960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x5c5960` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c5960` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c5960` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c5960` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007a4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5c5964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 26 | `0x5c596c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5c596c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x5c596c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000ff8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5c596c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x5c596c` | **COPY** | `(unique, 0x10000ff8, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 31 | `0x5c5970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 32 | `0x5c5974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 33 | `0x5c5974` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c5974` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c5974` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c5974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5c5978` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5c5978` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001054, 4), (unique, 0x10001058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5c5978` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5c5978` | **COPY** | `(unique, 0x10001054, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 41 | `0x5c5978` | **COPY** | `(unique, 0x10001058, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 42 | `0x5c597c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8)` | Load value from memory address |
| 43 | `0x5c597c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c597c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c597c` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c597c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c5980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x5c5984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 49 | `0x5c5984` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c5984` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c5984` | **PTRADD** | `(unique, 0x100007d4, 8)` | `(unique, 0x1000018c, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5c5984` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c5984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5c5988` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5c5988` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x5c5988` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5c598c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x5c5990` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5c5990` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x5c5990` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5c5994` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x5c5998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 63 | `0x5c599c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 64 | `0x5c599c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c599c` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c599c` | **PTRADD** | `(unique, 0x10000dd4, 8)` | `(unique, 0x100007ec, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5c599c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5c59a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 69 | `0x5c59a0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c59a0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c59a0` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x100001b4, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5c59a0` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c59a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c59a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5c59a8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 76 | `0x5c59a8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5c59ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 78 | `0x5c59b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 79 | `0x5c59b0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c59b0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c59b0` | **PTRADD** | `(unique, 0x10000814, 8)` | `(unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5c59b0` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c59b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000081c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5c59b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5c59b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001034, 4), (unique, 0x10001038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5c59b4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x5c59b4` | **COPY** | `(unique, 0x10001034, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 88 | `0x5c59b4` | **COPY** | `(unique, 0x10001038, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 89 | `0x5c59b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x5c59bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5c59bc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x5c59bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5c59c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x5c59c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5c59c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x5c59c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5c59c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x5c59cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x1, 4)` | Store value to memory address |
| 99 | `0x5c59cc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c59cc` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5c59cc` | **PTRADD** | `(unique, 0x1000082c, 8)` | `(unique, 0x100001e4, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5c59cc` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c59cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000834, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5c59d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 105 | `0x5c59d0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c59d0` | **PTRADD** | `(unique, 0x10000844, 8)` | `(unique, 0x100001fc, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x5c59d0` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c59d0` | **PTRADD** | `(unique, 0x10000dfc, 8)` | `(unique, 0x1000084c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5c59d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c59d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x5c59d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5c59d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x5c59d8` | **CBRANCH** | `` | `(ram, 0x5c5a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5c59dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8)` | Load value from memory address |
| 115 | `0x5c59dc` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5c59dc` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5c59dc` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5c59dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5c59e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 120 | `0x5c59e0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c59e0` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5c59e0` | **PTRADD** | `(unique, 0x1000086c, 8)` | `(unique, 0x1000022c, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5c59e0` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x1000086c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c59e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000874, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5c59e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 126 | `0x5c59e8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c59e8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c59e8` | **PTRADD** | `(unique, 0x10000884, 8)` | `(unique, 0x10000244, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5c59e8` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x10000884, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c59e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000088c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5c59ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 132 | `0x5c59f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5c59f4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 134 | `0x5c59f4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5c59f4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 136 | `0x5c59f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 137 | `0x5c59fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 138 | `0x5c59fc` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5c59fc` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5c59fc` | **PTRADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x1000025c, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5c59fc` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5c59fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008a4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5c5a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c5a00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000104c, 4), (unique, 0x10001050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5c5a00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5c5a00` | **COPY** | `(unique, 0x1000104c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 147 | `0x5c5a00` | **COPY** | `(unique, 0x10001050, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 148 | `0x5c5a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x5c5a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8)` | Load value from memory address |
| 150 | `0x5c5a08` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c5a08` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c5a08` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5c5a08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5c5a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5c5a0c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x5c5a0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5c5a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x5c5a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 159 | `0x5c5a14` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5c5a14` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5c5a14` | **PTRADD** | `(unique, 0x100008c4, 8)` | `(unique, 0x1000028c, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5c5a14` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c5a14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008cc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5c5a18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5c5a18` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x5c5a18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5c5a1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 168 | `0x5c5a20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x5c5a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5c5a28` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 171 | `0x5c5a28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5c5a28` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x5c5a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 174 | `0x5c5a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 175 | `0x5c5a30` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5c5a30` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(unique, 0x100002a4, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5c5a30` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5c5a30` | **PTRADD** | `(unique, 0x10000e2c, 8)` | `(unique, 0x100008e4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5c5a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5c5a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 181 | `0x5c5a34` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5c5a34` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5c5a34` | **PTRADD** | `(unique, 0x100008f4, 8)` | `(unique, 0x100002b4, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5c5a34` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c5a34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008fc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5c5a38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5c5a38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000102c, 4), (unique, 0x10001030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5c5a38` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x5c5a38` | **COPY** | `(unique, 0x1000102c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 190 | `0x5c5a38` | **COPY** | `(unique, 0x10001030, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 191 | `0x5c5a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 192 | `0x5c5a3c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c5a3c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5c5a3c` | **PTRADD** | `(unique, 0x1000090c, 8)` | `(unique, 0x100002cc, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x5c5a3c` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x1000090c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5c5a3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000914, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5c5a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x5c5a48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5c5a48` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x5c5a48` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5c5a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x5c5a50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5c5a50` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x5c5a50` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5c5a54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x5c5a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x3, 4)` | Store value to memory address |
| 207 | `0x5c5a58` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5c5a58` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5c5a58` | **PTRADD** | `(unique, 0x10000924, 8)` | `(unique, 0x100002e4, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x5c5a58` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000924, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c5a58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000092c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5c5a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x3, 4)` | Store value to memory address |
| 213 | `0x5c5a5c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5c5a5c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5c5a5c` | **PTRADD** | `(unique, 0x1000093c, 8)` | `(unique, 0x100002fc, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5c5a5c` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5c5a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000944, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5c5a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 219 | `0x5c5a60` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5c5a60` | **PTRADD** | `(unique, 0x10000954, 8)` | `(unique, 0x10000314, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5c5a60` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5c5a60` | **PTRADD** | `(unique, 0x10000e5c, 8)` | `(unique, 0x1000095c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5c5a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5c5a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x5c5a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5c5a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x5c5a68` | **CBRANCH** | `` | `(ram, 0x5c5af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5c5a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8)` | Load value from memory address |
| 229 | `0x5c5a6c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c5a6c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5c5a6c` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c5a6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5c5a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 234 | `0x5c5a70` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c5a70` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5c5a70` | **PTRADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000344, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x5c5a70` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5c5a70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000984, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x5c5a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 240 | `0x5c5a78` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5c5a78` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5c5a78` | **PTRADD** | `(unique, 0x10000994, 8)` | `(unique, 0x1000035c, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5c5a78` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5c5a78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000099c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5c5a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 246 | `0x5c5a84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5c5a84` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 248 | `0x5c5a84` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5c5a84` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 250 | `0x5c5a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 251 | `0x5c5a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 252 | `0x5c5a8c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5c5a8c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5c5a8c` | **PTRADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x10000374, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x5c5a8c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5c5a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009b4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x5c5a90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x5c5a90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001044, 4), (unique, 0x10001048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5c5a90` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x5c5a90` | **COPY** | `(unique, 0x10001044, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 261 | `0x5c5a90` | **COPY** | `(unique, 0x10001048, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 262 | `0x5c5a94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x5c5a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c4, 8)` | Load value from memory address |
| 264 | `0x5c5a98` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5c5a98` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5c5a98` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c5a98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000038c, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5c5a9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5c5a9c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 270 | `0x5c5a9c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5c5aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 272 | `0x5c5aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8)` | Load value from memory address |
| 273 | `0x5c5aa4` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5c5aa4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5c5aa4` | **PTRADD** | `(unique, 0x100009d4, 8)` | `(unique, 0x100003a4, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x5c5aa4` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5c5aa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009dc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5c5aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5c5aa8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 280 | `0x5c5aa8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5c5aac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 282 | `0x5c5ab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x5c5ab8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5c5ab8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 285 | `0x5c5ab8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5c5ab8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 287 | `0x5c5abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 288 | `0x5c5ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 289 | `0x5c5ac0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5c5ac0` | **PTRADD** | `(unique, 0x100009ec, 8)` | `(unique, 0x100003bc, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x5c5ac0` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5c5ac0` | **PTRADD** | `(unique, 0x10000e8c, 8)` | `(unique, 0x100009f4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5c5ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c5ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8)` | Load value from memory address |
| 295 | `0x5c5ac4` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5c5ac4` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5c5ac4` | **PTRADD** | `(unique, 0x10000a04, 8)` | `(unique, 0x100003cc, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x5c5ac4` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5c5ac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5c5ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5c5ac8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001024, 4), (unique, 0x10001028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5c5ac8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x5c5ac8` | **COPY** | `(unique, 0x10001024, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 304 | `0x5c5ac8` | **COPY** | `(unique, 0x10001028, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 305 | `0x5c5acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8)` | Load value from memory address |
| 306 | `0x5c5acc` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5c5acc` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5c5acc` | **PTRADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x100003e4, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x5c5acc` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5c5acc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a24, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x5c5ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x5c5ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x5c5ad8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x5c5ad8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5c5adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x5c5ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5c5ae0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 318 | `0x5c5ae0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5c5ae4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 320 | `0x5c5ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x2, 4)` | Store value to memory address |
| 321 | `0x5c5ae8` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5c5ae8` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5c5ae8` | **PTRADD** | `(unique, 0x10000a34, 8)` | `(unique, 0x100003fc, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x5c5ae8` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5c5ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5c5aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x2, 4)` | Store value to memory address |
| 327 | `0x5c5aec` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5c5aec` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5c5aec` | **PTRADD** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000414, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5c5aec` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5c5aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a54, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x5c5af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 333 | `0x5c5af0` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5c5af0` | **PTRADD** | `(unique, 0x10000a64, 8)` | `(unique, 0x1000042c, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5c5af0` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5c5af0` | **PTRADD** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000a6c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x5c5af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5c5af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x5c5af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5c5af8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x5c5af8` | **CBRANCH** | `` | `(ram, 0x5c5b04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 342 | `0x5c5afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x5c5afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5c5b00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x5c5b00` | **CBRANCH** | `` | `(ram, 0x5c5c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5c5b04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8)` | Load value from memory address |
| 347 | `0x5c5b04` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5c5b04` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5c5b04` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5c5b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000044c, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x5c5b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000474, 8)` | Load value from memory address |
| 352 | `0x5c5b08` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5c5b08` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5c5b08` | **PTRADD** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000464, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x5c5b08` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5c5b08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a94, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x5c5b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8)` | Load value from memory address |
| 358 | `0x5c5b0c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5c5b0c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5c5b0c` | **PTRADD** | `(unique, 0x10000aa4, 8)` | `(unique, 0x1000047c, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x5c5b0c` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5c5b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aac, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x5c5b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 364 | `0x5c5b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 365 | `0x5c5b1c` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5c5b1c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5c5b1c` | **PTRADD** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000494, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x5c5b1c` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5c5b1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x5c5b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 371 | `0x5c5b20` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5c5b20` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5c5b20` | **PTRADD** | `(unique, 0x10000ad4, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x5c5b20` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5c5b20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000adc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x5c5b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x4, 4)` | Store value to memory address |
| 377 | `0x5c5b24` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5c5b24` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5c5b24` | **PTRADD** | `(unique, 0x10000aec, 8)` | `(unique, 0x100004c4, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x5c5b24` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5c5b24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000af4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x5c5b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x4, 4)` | Store value to memory address |
| 383 | `0x5c5b28` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5c5b28` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5c5b28` | **PTRADD** | `(unique, 0x10000b04, 8)` | `(unique, 0x100004dc, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x5c5b28` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5c5b28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x5c5b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x4, 4)` | Store value to memory address |
| 389 | `0x5c5b2c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5c5b2c` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5c5b2c` | **PTRADD** | `(unique, 0x10000b1c, 8)` | `(unique, 0x100004f4, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x5c5b2c` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5c5b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b24, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x5c5b34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5c5b34` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 396 | `0x5c5b34` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5c5b34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 398 | `0x5c5b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 399 | `0x5c5b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 400 | `0x5c5b3c` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5c5b3c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5c5b3c` | **PTRADD** | `(unique, 0x10000b34, 8)` | `(unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x5c5b3c` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5c5b3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x5c5b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x5c5b40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000103c, 4), (unique, 0x10001040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5c5b40` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 408 | `0x5c5b40` | **COPY** | `(unique, 0x1000103c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 409 | `0x5c5b40` | **COPY** | `(unique, 0x10001040, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 410 | `0x5c5b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8)` | Load value from memory address |
| 411 | `0x5c5b44` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5c5b44` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5c5b44` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5c5b44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000524, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x5c5b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 416 | `0x5c5b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 417 | `0x5c5b4c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5c5b4c` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5c5b4c` | **PTRADD** | `(unique, 0x10000b5c, 8)` | `(unique, 0x1000053c, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x5c5b4c` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5c5b4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b64, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x5c5b50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x5c5b50` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 424 | `0x5c5b50` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5c5b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 426 | `0x5c5b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5c5b58` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 428 | `0x5c5b58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5c5b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 430 | `0x5c5b64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5c5b64` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 432 | `0x5c5b64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000ff4, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5c5b64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 434 | `0x5c5b64` | **COPY** | `(unique, 0x10000ff4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 435 | `0x5c5b68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 436 | `0x5c5b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 437 | `0x5c5b6c` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5c5b6c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5c5b6c` | **PTRADD** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x5c5b6c` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5c5b6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x5c5b70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 443 | `0x5c5b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 444 | `0x5c5b74` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5c5b74` | **PTRADD** | `(unique, 0x10000b8c, 8)` | `(unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x5c5b74` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x10000b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5c5b74` | **PTRADD** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000b94, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x5c5b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5c5b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 450 | `0x5c5b78` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5c5b78` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5c5b78` | **PTRADD** | `(unique, 0x10000ba4, 8)` | `(unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5c5b78` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5c5b78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bac, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x5c5b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x5c5b7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000101c, 4), (unique, 0x10001020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5c5b7c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x5c5b7c` | **COPY** | `(unique, 0x1000101c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 459 | `0x5c5b7c` | **COPY** | `(unique, 0x10001020, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 460 | `0x5c5b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8)` | Load value from memory address |
| 461 | `0x5c5b80` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5c5b80` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5c5b80` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5c5b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000594, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x5c5b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 466 | `0x5c5b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 467 | `0x5c5b88` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5c5b88` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5c5b88` | **PTRADD** | `(unique, 0x10000bcc, 8)` | `(unique, 0x100005ac, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x5c5b88` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5c5b88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5c5b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5c5b8c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 474 | `0x5c5b8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5c5b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x5c5b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x5c5b94` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 478 | `0x5c5b94` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5c5b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 480 | `0x5c5b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 481 | `0x5c5ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 482 | `0x5c5ba0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5c5ba0` | **PTRADD** | `(unique, 0x10000be4, 8)` | `(unique, 0x100005c4, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x5c5ba0` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000be4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5c5ba0` | **PTRADD** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000bec, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x5c5ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5c5ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 488 | `0x5c5ba4` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5c5ba4` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5c5ba4` | **PTRADD** | `(unique, 0x10000bfc, 8)` | `(unique, 0x100005d4, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x5c5ba4` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x10000bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5c5ba4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c04, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x5c5bac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x5c5bac` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 495 | `0x5c5bac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5c5bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 497 | `0x5c5bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c14, 8)` | Load value from memory address |
| 498 | `0x5c5bb4` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5c5bb4` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5c5bb4` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5c5bb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ec, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x5c5bb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x5c5bb8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001014, 4), (unique, 0x10001018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5c5bb8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 505 | `0x5c5bb8` | **COPY** | `(unique, 0x10001014, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 506 | `0x5c5bb8` | **COPY** | `(unique, 0x10001018, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 507 | `0x5c5bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 508 | `0x5c5bbc` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5c5bbc` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5c5bbc` | **PTRADD** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000604, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x5c5bbc` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000c24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x5c5bbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x5c5bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 514 | `0x5c5bc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x5c5bc4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 516 | `0x5c5bc4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5c5bc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 518 | `0x5c5bcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x5c5bcc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 520 | `0x5c5bcc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5c5bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 522 | `0x5c5bd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 523 | `0x5c5bd8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 524 | `0x5c5bd8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000ff0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5c5bd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 526 | `0x5c5bd8` | **COPY** | `(unique, 0x10000ff0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 527 | `0x5c5bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 528 | `0x5c5be0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 529 | `0x5c5be0` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5c5be0` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5c5be0` | **PTRADD** | `(unique, 0x10000c3c, 8)` | `(unique, 0x1000061c, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x5c5be0` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000c3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5c5be0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c44, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x5c5be4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 535 | `0x5c5be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 536 | `0x5c5be8` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5c5be8` | **PTRADD** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000634, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x5c5be8` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5c5be8` | **PTRADD** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000c5c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x5c5be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f64, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5c5bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 542 | `0x5c5bec` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5c5bec` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5c5bec` | **PTRADD** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000644, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x5c5bec` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000c6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5c5bec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c74, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5c5bf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x5c5bf0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000100c, 4), (unique, 0x10001010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5c5bf0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 550 | `0x5c5bf0` | **COPY** | `(unique, 0x1000100c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 551 | `0x5c5bf0` | **COPY** | `(unique, 0x10001010, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 552 | `0x5c5bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c84, 8)` | Load value from memory address |
| 553 | `0x5c5bf4` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5c5bf4` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5c5bf4` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5c5bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065c, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x5c5bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 558 | `0x5c5bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 559 | `0x5c5bfc` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5c5bfc` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5c5bfc` | **PTRADD** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000674, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x5c5bfc` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5c5bfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x5c5c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 565 | `0x5c5c00` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 566 | `0x5c5c00` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5c5c04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 568 | `0x5c5c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 569 | `0x5c5c08` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 570 | `0x5c5c08` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5c5c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 572 | `0x5c5c10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 573 | `0x5c5c18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x5c5c18` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 575 | `0x5c5c18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000fec, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5c5c18` | **COPY** | `(unique, 0x10000fec, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 577 | `0x5c5c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 578 | `0x5c5c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 579 | `0x5c5c20` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5c5c20` | **PTRADD** | `(unique, 0x10000cac, 8)` | `(unique, 0x1000068c, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x5c5c20` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5c5c20` | **PTRADD** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000cb4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x5c5c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5c5c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 585 | `0x5c5c24` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5c5c24` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5c5c24` | **PTRADD** | `(unique, 0x10000cc4, 8)` | `(unique, 0x1000069c, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x5c5c24` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5c5c24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ccc, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x5c5c28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5c5c28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001004, 4), (unique, 0x10001008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5c5c28` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 593 | `0x5c5c28` | **COPY** | `(unique, 0x10001004, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 594 | `0x5c5c28` | **COPY** | `(unique, 0x10001008, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 595 | `0x5c5c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cdc, 8)` | Load value from memory address |
| 596 | `0x5c5c2c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5c5c2c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5c5c2c` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5c5c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006b4, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x5c5c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8)` | Load value from memory address |
| 601 | `0x5c5c30` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5c5c30` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5c5c30` | **PTRADD** | `(unique, 0x10000cec, 8)` | `(unique, 0x100006cc, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x5c5c30` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000cec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5c5c30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x5c5c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 607 | `0x5c5c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 608 | `0x5c5c38` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 609 | `0x5c5c38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5c5c3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 611 | `0x5c5c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 612 | `0x5c5c40` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x5c5c40` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5c5c40` | **PTRADD** | `(unique, 0x10000d04, 8)` | `(unique, 0x100006e4, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x5c5c40` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000d04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5c5c40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x5c5c44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 618 | `0x5c5c44` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 619 | `0x5c5c44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5c5c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 621 | `0x5c5c50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 622 | `0x5c5c50` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 623 | `0x5c5c50` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5c5c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 625 | `0x5c5c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 626 | `0x5c5c58` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5c5c58` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5c5c58` | **PTRADD** | `(unique, 0x10000d1c, 8)` | `(unique, 0x100006fc, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x5c5c58` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5c5c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d24, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x5c5c5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 632 | `0x5c5c5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ffc, 4), (unique, 0x10001000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5c5c5c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 634 | `0x5c5c5c` | **COPY** | `(unique, 0x10000ffc, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 635 | `0x5c5c5c` | **COPY** | `(unique, 0x10001000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 636 | `0x5c5c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 637 | `0x5c5c64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 638 | `0x5c5c64` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 639 | `0x5c5c64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5c5c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 641 | `0x5c5c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 642 | `0x5c5c6c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 643 | `0x5c5c6c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5c5c74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 645 | `0x5c5c78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 646 | `0x5c5c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000724, 8), (const, 0x5, 4)` | Store value to memory address |
| 647 | `0x5c5c7c` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5c5c7c` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5c5c7c` | **PTRADD** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000714, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x5c5c7c` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5c5c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x5c5c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8), (const, 0x5, 4)` | Store value to memory address |
| 653 | `0x5c5c80` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5c5c80` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5c5c80` | **PTRADD** | `(unique, 0x10000d4c, 8)` | `(unique, 0x1000072c, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x5c5c80` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x10000d4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5c5c80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d54, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x5c5c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 659 | `0x5c5c84` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5c5c84` | **PTRADD** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000744, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x5c5c84` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000d64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5c5c84` | **PTRADD** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000d6c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x5c5c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5c5c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000764, 8), (const, 0x5, 4)` | Store value to memory address |
| 665 | `0x5c5c88` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5c5c88` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5c5c88` | **PTRADD** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000754, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x5c5c88` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5c5c88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d84, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x5c5c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 671 | `0x5c5c8c` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5c5c8c` | **PTRADD** | `(unique, 0x10000d94, 8)` | `(unique, 0x1000076c, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x5c5c8c` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5c5c8c` | **PTRADD** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000d9c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x5c5c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5c5c90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MouseSetUp | (register, 0x4008, 8) | ? | — | 1761 | 1867 | 106 |
| UVar4 | (unique, 0x48f00, 4) | ? | — | 586 | 964 | 378 |
| bVar5 | (register, 0x108, 1) | ? | — | 29 | 1227 | 1198 |
| bVar5 | (register, 0x108, 1) | ? | — | 109 | 1395 | 1286 |
| bVar5 | (register, 0x108, 1) | ? | — | 207 | 1249 | 1042 |
| bVar5 | (register, 0x108, 1) | ? | — | 280 | 1461 | 1181 |
| bVar5 | (register, 0x108, 1) | ? | — | 390 | 1271 | 881 |
| bVar5 | (register, 0x108, 1) | ? | — | 463 | 1471 | 1008 |
| bVar5 | (register, 0x108, 1) | ? | — | 577 | 1349 | 772 |
| bVar5 | (register, 0x108, 1) | ? | — | 662 | 1418 | 756 |
| bVar5 | (register, 0x108, 1) | ? | — | 754 | 1423 | 669 |
| bVar5 | (register, 0x108, 1) | ? | — | 829 | 1428 | 599 |
| bVar5 | (register, 0x108, 1) | ? | — | 914 | 1433 | 519 |
| bVar5 | (register, 0x108, 1) | ? | — | 999 | 1498 | 499 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1152 | 2267 | 1115 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 40 | 1152 | 1112 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 179 | 1135 | 956 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 174 | 1139 | 965 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 174 | 1135 | 961 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 158 | 1139 | 981 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1151 | 2265 | 1114 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 218 | 1151 | 933 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1142 | 2257 | 1115 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 298 | 1142 | 844 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1149 | 2263 | 1114 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 401 | 1149 | 748 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1138 | 2255 | 1117 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 481 | 1138 | 657 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1146 | 2261 | 1115 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 600 | 1146 | 546 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1133 | 2253 | 1120 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 673 | 1133 | 460 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 858 | 1123 | 265 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 822 | 1124 | 302 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 822 | 1123 | 301 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 806 | 1124 | 318 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 922 | 1120 | 198 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 907 | 1121 | 214 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 907 | 1120 | 213 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 891 | 1121 | 230 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 1065 | 1117 | 52 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 992 | 1118 | 126 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 992 | 1117 | 125 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 973 | 1118 | 145 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 158 | 1175 | 1017 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 806 | 1169 | 363 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 891 | 1168 | 277 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 973 | 1167 | 194 |
| uVar6 | (unique, 0x10000ff4, 4) | ? | — | 1133 | 2242 | 1109 |
| uVar6 | (unique, 0x10000ff8, 4) | ? | — | 1152 | 2243 | 1091 |
| uVar6 | (unique, 0x10001004, 4) | ? | — | 1167 | 2246 | 1079 |
| uVar6 | (unique, 0x10001008, 4) | ? | — | 1167 | 2247 | 1080 |
| uVar6 | (unique, 0x1000100c, 4) | ? | — | 1168 | 2248 | 1080 |
| uVar6 | (unique, 0x10001010, 4) | ? | — | 1168 | 2249 | 1081 |
| uVar6 | (unique, 0x10001014, 4) | ? | — | 1169 | 2250 | 1081 |
| uVar6 | (unique, 0x10001018, 4) | ? | — | 1169 | 2251 | 1082 |
| uVar6 | (unique, 0x10001034, 4) | ? | — | 1175 | 2258 | 1083 |
| uVar6 | (unique, 0x10001038, 4) | ? | — | 1175 | 2259 | 1084 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1146 | 1291 | 145 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1151 | 1398 | 247 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1142 | 1400 | 258 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1149 | 1405 | 256 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1138 | 1407 | 269 |
| bMouseControls | (register, 0x4010, 1) | ? | — | — | — | — |
| uVar7 | (unique, 0x34700, 4) | ? | — | 100 | 1148 | 1048 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 95 | 1150 | 1055 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 95 | 1148 | 1053 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 79 | 1150 | 1071 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 1125 | 2251 | 1126 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 770 | 1125 | 355 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 1116 | 2245 | 1129 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 1010 | 1116 | 106 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 79 | 1180 | 1101 |
| uVar7 | (unique, 0x10001054, 4) | ? | — | 1180 | 2266 | 1086 |
| uVar7 | (unique, 0x10001058, 4) | ? | — | 1180 | 2267 | 1087 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1125 | 2242 | 1117 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1116 | 2241 | 1125 |
| this | (register, 0x4000, 8) | ? | — | 1762 | 1968 | 206 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 14 | 29 | 15 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 73 | 132 | 59 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 267 | 305 | 38 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 450 | 488 | 38 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 565 | 607 | 42 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 633 | 680 | 47 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 718 | 777 | 59 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 790 | 847 | 57 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 885 | 939 | 54 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 17 | 47 | 30 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 568 | 627 | 59 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 686 | 712 | 26 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 853 | 879 | 26 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 20 | 67 | 47 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 583 | 797 | 214 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1145 | 2259 | 1114 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 125 | 1145 | 1020 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 288 | 1144 | 856 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 273 | 1147 | 874 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 273 | 1144 | 871 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 254 | 1147 | 893 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 360 | 1131 | 771 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 355 | 1134 | 779 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 355 | 1131 | 776 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 339 | 1134 | 795 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 471 | 1141 | 670 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 456 | 1143 | 687 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 456 | 1141 | 685 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 437 | 1143 | 706 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 541 | 1128 | 587 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 536 | 1130 | 594 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 536 | 1128 | 592 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 520 | 1130 | 610 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 691 | 1137 | 446 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 655 | 1140 | 485 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 655 | 1137 | 482 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 639 | 1140 | 501 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 745 | 1126 | 381 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 740 | 1127 | 387 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 740 | 1126 | 386 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 724 | 1127 | 403 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1122 | 2249 | 1127 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 840 | 1122 | 282 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1119 | 2247 | 1128 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 932 | 1119 | 187 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1072 | 1113 | 41 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1059 | 1115 | 56 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1059 | 1113 | 54 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1043 | 1115 | 72 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 254 | 1179 | 925 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 339 | 1173 | 834 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 437 | 1178 | 741 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 520 | 1171 | 651 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 639 | 1177 | 538 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 724 | 1170 | 446 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1043 | 1165 | 122 |
| uVar8 | (unique, 0x10000fec, 4) | ? | — | 1119 | 2240 | 1121 |
| uVar8 | (unique, 0x10000ff0, 4) | ? | — | 1122 | 2241 | 1119 |
| uVar8 | (unique, 0x10000ffc, 4) | ? | — | 1165 | 2244 | 1079 |
| uVar8 | (unique, 0x10001000, 4) | ? | — | 1165 | 2245 | 1080 |
| uVar8 | (unique, 0x1000101c, 4) | ? | — | 1170 | 2252 | 1082 |
| uVar8 | (unique, 0x10001020, 4) | ? | — | 1170 | 2253 | 1083 |
| uVar8 | (unique, 0x10001024, 4) | ? | — | 1171 | 2254 | 1083 |
| uVar8 | (unique, 0x10001028, 4) | ? | — | 1171 | 2255 | 1084 |
| uVar8 | (unique, 0x1000102c, 4) | ? | — | 1173 | 2256 | 1083 |
| uVar8 | (unique, 0x10001030, 4) | ? | — | 1173 | 2257 | 1084 |
| uVar8 | (unique, 0x1000103c, 4) | ? | — | 1177 | 2260 | 1083 |
| uVar8 | (unique, 0x10001040, 4) | ? | — | 1177 | 2261 | 1084 |
| uVar8 | (unique, 0x10001044, 4) | ? | — | 1178 | 2262 | 1084 |
| uVar8 | (unique, 0x10001048, 4) | ? | — | 1178 | 2263 | 1085 |
| uVar8 | (unique, 0x1000104c, 4) | ? | — | 1179 | 2264 | 1085 |
| uVar8 | (unique, 0x10001050, 4) | ? | — | 1179 | 2265 | 1086 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1145 | 2243 | 1098 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MouseSetUp | CMouseControllerState * | 1 |
| bMouseControls | bool | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x34700, 4) | 0x5c596c | COPY@0x5c5978 |
| uVar6 | (unique, 0x34700, 4) | 0x5c59c4 | INT_ADD@0x5c59c8 |
| uVar6 | (unique, 0x34700, 4) | 0x5c59bc | INT_ADD@0x5c59c4, MULTIEQUAL@0x5c59c4 |
| uVar6 | (unique, 0x34700, 4) | 0x5c59f4 | COPY@0x5c5a00 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5a28 | COPY@0x5c5a38 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5a84 | COPY@0x5c5a90 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5ab8 | COPY@0x5c5ac8 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5b34 | COPY@0x5c5b40 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5b64 | COPY@0x5c5b7c |
| uVar6 | (unique, 0x34700, 4) | 0x5c5bcc | INT_ADD@0x5c5be4 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5bc4 | INT_ADD@0x5c5bcc, MULTIEQUAL@0x5c5bcc |
| uVar6 | (unique, 0x34700, 4) | 0x5c5c08 | INT_ADD@0x5c5c10 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5c00 | INT_ADD@0x5c5c08, MULTIEQUAL@0x5c5c08 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5c44 | INT_ADD@0x5c5c74 |
| uVar6 | (unique, 0x34700, 4) | 0x5c5c38 | INT_ADD@0x5c5c44, MULTIEQUAL@0x5c5c44 |
| uVar6 | (unique, 0x3b200, 4) | 0x5c59b4 | INT_ADD@0x5c59bc, MULTIEQUAL@0x5c59bc |
| uVar6 | (unique, 0x3b200, 4) | 0x5c5bb8 | INT_ADD@0x5c5bc4, MULTIEQUAL@0x5c5bc4 |
| uVar6 | (unique, 0x3b200, 4) | 0x5c5bf0 | INT_ADD@0x5c5c00, MULTIEQUAL@0x5c5c00 |
| uVar6 | (unique, 0x3b200, 4) | 0x5c5c28 | INT_ADD@0x5c5c38, MULTIEQUAL@0x5c5c38 |
| uVar7 | (unique, 0x34700, 4) | 0x5c5990 | INT_ADD@0x5c5994 |
| uVar7 | (unique, 0x34700, 4) | 0x5c5988 | INT_ADD@0x5c5990, MULTIEQUAL@0x5c5990 |
| uVar7 | (unique, 0x34700, 4) | 0x5c5bac | COPY@0x5c5bb8 |
| uVar7 | (unique, 0x34700, 4) | 0x5c5c50 | COPY@0x5c5c5c |
| uVar7 | (unique, 0x3b200, 4) | 0x5c5978 | INT_ADD@0x5c5988, MULTIEQUAL@0x5c5988 |
| uVar8 | (unique, 0x34700, 4) | 0x5c59a8 | COPY@0x5c59b4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5a18 | INT_ADD@0x5c5a20 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5a0c | INT_ADD@0x5c5a18, MULTIEQUAL@0x5c5a18 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5a50 | INT_ADD@0x5c5a54 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5a48 | INT_ADD@0x5c5a50, MULTIEQUAL@0x5c5a50 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5aa8 | INT_ADD@0x5c5ab0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5a9c | INT_ADD@0x5c5aa8, MULTIEQUAL@0x5c5aa8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5ae0 | INT_ADD@0x5c5ae4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5ad8 | INT_ADD@0x5c5ae0, MULTIEQUAL@0x5c5ae0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5b58 | INT_ADD@0x5c5b70 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5b50 | INT_ADD@0x5c5b58, MULTIEQUAL@0x5c5b58 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5b94 | INT_ADD@0x5c5b98 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5b8c | INT_ADD@0x5c5b94, MULTIEQUAL@0x5c5b94 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5bd8 | COPY@0x5c5bf0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5c18 | COPY@0x5c5c28 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5c6c | INT_ADD@0x5c5c78 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5c64 | INT_ADD@0x5c5c6c, MULTIEQUAL@0x5c5c6c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5a00 | INT_ADD@0x5c5a0c, MULTIEQUAL@0x5c5a0c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5a38 | INT_ADD@0x5c5a48, MULTIEQUAL@0x5c5a48 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5a90 | INT_ADD@0x5c5a9c, MULTIEQUAL@0x5c5a9c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5ac8 | INT_ADD@0x5c5ad8, MULTIEQUAL@0x5c5ad8 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5b40 | INT_ADD@0x5c5b50, MULTIEQUAL@0x5c5b50 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5b7c | INT_ADD@0x5c5b8c, MULTIEQUAL@0x5c5b8c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5c5c | INT_ADD@0x5c5c64, MULTIEQUAL@0x5c5c64 |

### SSA Def-Use Graph

Nodes: 151 | Edges: 414

## Decompiler AST

Nodes: 1461 | Edges: 1460

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c5940 | — |
| block_1 | BlockNode | B1 | 0x5c5948 | — |
| block_2 | BlockNode | B2 | 0x5c596c | — |
| block_3 | BlockNode | B3 | 0x5c596c | — |
| block_4 | BlockNode | B4 | 0x5c5978 | — |
| block_5 | BlockNode | B5 | 0x5c5978 | — |
| block_6 | BlockNode | B6 | 0x5c5988 | — |
| block_7 | BlockNode | B7 | 0x5c5988 | — |
| block_8 | BlockNode | B8 | 0x5c5990 | — |
| block_9 | BlockNode | B9 | 0x5c5990 | — |
| block_10 | BlockNode | B10 | 0x5c59a8 | — |
| block_11 | BlockNode | B11 | 0x5c59a8 | — |
| block_12 | BlockNode | B12 | 0x5c59b4 | — |
| block_13 | BlockNode | B13 | 0x5c59b4 | — |
| block_14 | BlockNode | B14 | 0x5c59bc | — |
| block_15 | BlockNode | B15 | 0x5c59bc | — |
| block_16 | BlockNode | B16 | 0x5c59c4 | — |
| block_17 | BlockNode | B17 | 0x5c59c4 | — |
| block_18 | BlockNode | B18 | 0x5c59d4 | — |
| block_19 | BlockNode | B19 | 0x5c59dc | — |
| block_20 | BlockNode | B20 | 0x5c59f4 | — |
| block_21 | BlockNode | B21 | 0x5c59f4 | — |
| block_22 | BlockNode | B22 | 0x5c5a00 | — |
| block_23 | BlockNode | B23 | 0x5c5a00 | — |
| block_24 | BlockNode | B24 | 0x5c5a0c | — |
| block_25 | BlockNode | B25 | 0x5c5a0c | — |
| block_26 | BlockNode | B26 | 0x5c5a18 | — |
| block_27 | BlockNode | B27 | 0x5c5a18 | — |
| block_28 | BlockNode | B28 | 0x5c5a28 | — |
| block_29 | BlockNode | B29 | 0x5c5a28 | — |
| block_30 | BlockNode | B30 | 0x5c5a38 | — |
| block_31 | BlockNode | B31 | 0x5c5a38 | — |
| block_32 | BlockNode | B32 | 0x5c5a48 | — |
| block_33 | BlockNode | B33 | 0x5c5a48 | — |
| block_34 | BlockNode | B34 | 0x5c5a50 | — |
| block_35 | BlockNode | B35 | 0x5c5a50 | — |
| block_36 | BlockNode | B36 | 0x5c5a64 | — |
| block_37 | BlockNode | B37 | 0x5c5a6c | — |
| block_38 | BlockNode | B38 | 0x5c5a84 | — |
| block_39 | BlockNode | B39 | 0x5c5a84 | — |
| block_40 | BlockNode | B40 | 0x5c5a90 | — |
| block_41 | BlockNode | B41 | 0x5c5a90 | — |
| block_42 | BlockNode | B42 | 0x5c5a9c | — |
| block_43 | BlockNode | B43 | 0x5c5a9c | — |
| block_44 | BlockNode | B44 | 0x5c5aa8 | — |
| block_45 | BlockNode | B45 | 0x5c5aa8 | — |
| block_46 | BlockNode | B46 | 0x5c5ab8 | — |
| block_47 | BlockNode | B47 | 0x5c5ab8 | — |
| block_48 | BlockNode | B48 | 0x5c5ac8 | — |
| block_49 | BlockNode | B49 | 0x5c5ac8 | — |
| block_50 | BlockNode | B50 | 0x5c5ad8 | — |
| block_51 | BlockNode | B51 | 0x5c5ad8 | — |
| block_52 | BlockNode | B52 | 0x5c5ae0 | — |
| block_53 | BlockNode | B53 | 0x5c5ae0 | — |
| block_54 | BlockNode | B54 | 0x5c5af4 | — |
| block_55 | BlockNode | B55 | 0x5c5afc | — |
| block_56 | BlockNode | B56 | 0x5c5b04 | — |
| block_57 | BlockNode | B57 | 0x5c5b34 | — |
| block_58 | BlockNode | B58 | 0x5c5b34 | — |
| block_59 | BlockNode | B59 | 0x5c5b40 | — |
| block_60 | BlockNode | B60 | 0x5c5b40 | — |
| block_61 | BlockNode | B61 | 0x5c5b50 | — |
| block_62 | BlockNode | B62 | 0x5c5b50 | — |
| block_63 | BlockNode | B63 | 0x5c5b58 | — |
| block_64 | BlockNode | B64 | 0x5c5b58 | — |
| block_65 | BlockNode | B65 | 0x5c5b64 | — |
| block_66 | BlockNode | B66 | 0x5c5b64 | — |
| block_67 | BlockNode | B67 | 0x5c5b7c | — |
| block_68 | BlockNode | B68 | 0x5c5b7c | — |
| block_69 | BlockNode | B69 | 0x5c5b8c | — |
| block_70 | BlockNode | B70 | 0x5c5b8c | — |
| block_71 | BlockNode | B71 | 0x5c5b94 | — |
| block_72 | BlockNode | B72 | 0x5c5b94 | — |
| block_73 | BlockNode | B73 | 0x5c5bac | — |
| block_74 | BlockNode | B74 | 0x5c5bac | — |
| block_75 | BlockNode | B75 | 0x5c5bb8 | — |
| block_76 | BlockNode | B76 | 0x5c5bb8 | — |
| block_77 | BlockNode | B77 | 0x5c5bc4 | — |
| block_78 | BlockNode | B78 | 0x5c5bc4 | — |
| block_79 | BlockNode | B79 | 0x5c5bcc | — |
| block_80 | BlockNode | B80 | 0x5c5bcc | — |
| block_81 | BlockNode | B81 | 0x5c5bd8 | — |
| block_82 | BlockNode | B82 | 0x5c5bd8 | — |
| block_83 | BlockNode | B83 | 0x5c5bf0 | — |
| block_84 | BlockNode | B84 | 0x5c5bf0 | — |
| block_85 | BlockNode | B85 | 0x5c5c00 | — |
| block_86 | BlockNode | B86 | 0x5c5c00 | — |
| block_87 | BlockNode | B87 | 0x5c5c08 | — |
| block_88 | BlockNode | B88 | 0x5c5c08 | — |
| block_89 | BlockNode | B89 | 0x5c5c18 | — |
| block_90 | BlockNode | B90 | 0x5c5c18 | — |
| block_91 | BlockNode | B91 | 0x5c5c28 | — |
| block_92 | BlockNode | B92 | 0x5c5c28 | — |
| block_93 | BlockNode | B93 | 0x5c5c38 | — |
| block_94 | BlockNode | B94 | 0x5c5c38 | — |
| block_95 | BlockNode | B95 | 0x5c5c44 | — |
| block_96 | BlockNode | B96 | 0x5c5c44 | — |
| block_97 | BlockNode | B97 | 0x5c5c50 | — |
| block_98 | BlockNode | B98 | 0x5c5c50 | — |
| block_99 | BlockNode | B99 | 0x5c5c5c | — |
| block_100 | BlockNode | B100 | 0x5c5c5c | — |
| block_101 | BlockNode | B101 | 0x5c5c64 | — |
| block_102 | BlockNode | B102 | 0x5c5c64 | — |
| block_103 | BlockNode | B103 | 0x5c5c6c | — |
| block_104 | BlockNode | B104 | 0x5c5c6c | — |
| block_105 | BlockNode | B105 | 0x5c5c90 | — |
| stmt_0 | StmtNode | load | 0x5c5940 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c5940 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c5944 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5c5944 | 3 |
| expr_7 | ExprNode | None (ram, 0x5c59d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x5c5950 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c5950 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4fe0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5c5954 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000077c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c5954 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c5954 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c5954 | 9 |
| expr_19 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5c5958 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c5958 | 11 |
| expr_23 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c5958 | 12 |
| expr_25 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c5958 | 13 |
| expr_27 | ExprNode | (unique, 0x10000784, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c5958 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000784, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5c595c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c595c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c595c | 17 |
| expr_35 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c595c | 18 |
| expr_37 | ExprNode | (unique, 0x10000794, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c595c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000794, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5c5960 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c5960 | 21 |
| expr_43 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c5960 | 22 |
| expr_45 | ExprNode | (unique, 0x10000154, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c5960 | 23 |
| expr_47 | ExprNode | (unique, 0x100007a4, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c5960 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007a4, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c5964 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5c596c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c596c | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c596c | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000ff8, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c596c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c596c | 30 |
| expr_61 | ExprNode | (unique, 0x10000ff8, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c5970 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5c5974 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c5974 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c5974 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c5974 | 35 |
| expr_71 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c5974 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5c5978 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c5978 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001054, 4), (unique, 0x10001058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c5978 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c5978 | 40 |
| expr_81 | ExprNode | (unique, 0x10001054, 4) (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c5978 | 41 |
| expr_83 | ExprNode | (unique, 0x10001058, 4) (unique, 0x34700, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5c597c | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007c4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c597c | 43 |
| expr_87 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c597c | 44 |
| expr_89 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c597c | 45 |
| expr_91 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c597c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x12, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c5980 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x5c5984 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c5984 | 49 |
| expr_99 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c5984 | 50 |
| expr_101 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c5984 | 51 |
| expr_103 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x1000018c, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x5c5984 | 52 |
| expr_105 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x100007d4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c5984 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5c5988 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c5988 | 55 |
| expr_111 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c5988 | 56 |
| expr_113 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c598c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5c5990 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c5990 | 59 |
| expr_119 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c5990 | 60 |
| expr_121 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c5994 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c5998 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5c599c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c599c | 64 |
| expr_129 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c599c | 65 |
| expr_131 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c599c | 66 |
| expr_133 | ExprNode | (unique, 0x10000dd4, 8) (unique, 0x100007ec, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_134 | StmtNode | assignment | 0x5c599c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dd4, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5c59a0 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c59a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c59a0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c59a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x100001b4, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x5c59a0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000804, 8) (unique, 0x100007fc, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c59a0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5c59a8 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c59a8 | 75 |
| expr_151 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c59a8 | 76 |
| expr_153 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c59ac | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_156 | StmtNode | load | 0x5c59b0 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c59b0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c59b0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c59b0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000814, 8) (unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x5c59b0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x10000814, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c59b0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000081c, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5c59b4 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c59b4 | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001034, 4), (unique, 0x10001038, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c59b4 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c59b4 | 87 |
| expr_175 | ExprNode | (unique, 0x10001034, 4) (register, 0x4050, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c59b4 | 88 |
| expr_177 | ExprNode | (unique, 0x10001038, 4) (unique, 0x34700, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c59b8 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5c59bc | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c59bc | 91 |
| expr_183 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c59bc | 92 |
| expr_185 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c59c0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5c59c4 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c59c4 | 95 |
| expr_191 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c59c4 | 96 |
| expr_193 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c59c8 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | store | 0x5c59cc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c59cc | 99 |
| expr_199 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c59cc | 100 |
| expr_201 | ExprNode | (unique, 0x100001f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c59cc | 101 |
| expr_203 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x100001e4, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x5c59cc | 102 |
| expr_205 | ExprNode | (unique, 0x10000834, 8) (unique, 0x1000082c, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c59cc | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000834, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5c59d0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c59d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c59d0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000844, 8) (unique, 0x100001fc, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x5c59d0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x10000844, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c59d0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000dfc, 8) (unique, 0x1000084c, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_218 | StmtNode | assignment | 0x5c59d0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dfc, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5c59d4 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c59d4 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c59d8 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5c59d8 | 113 |
| expr_227 | ExprNode | None (ram, 0x5c5a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | load | 0x5c59dc | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000085c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c59dc | 115 |
| expr_231 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c59dc | 116 |
| expr_233 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c59dc | 117 |
| expr_235 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c59dc | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x2d, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5c59e0 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c59e0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c59e0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c59e0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x1000022c, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x5c59e0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000874, 8) (unique, 0x1000086c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c59e0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000874, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x5c59e8 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c59e8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c59e8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000254, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c59e8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000884, 8) (unique, 0x10000244, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x5c59e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000088c, 8) (unique, 0x10000884, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c59e8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000088c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c59ec | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5c59f4 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c59f4 | 133 |
| expr_267 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c59f4 | 134 |
| expr_269 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c59f4 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c59f8 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_274 | StmtNode | load | 0x5c59fc | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c59fc | 138 |
| expr_277 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c59fc | 139 |
| expr_279 | ExprNode | (unique, 0x1000026c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c59fc | 140 |
| expr_281 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x1000025c, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x5c59fc | 141 |
| expr_283 | ExprNode | (unique, 0x100008a4, 8) (unique, 0x1000089c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c59fc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x5c5a00 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c5a00 | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000104c, 4), (unique, 0x10001050, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c5a00 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c5a00 | 146 |
| expr_293 | ExprNode | (unique, 0x1000104c, 4) (register, 0x4040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c5a00 | 147 |
| expr_295 | ExprNode | (unique, 0x10001050, 4) (unique, 0x34700, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c5a04 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | load | 0x5c5a08 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008b4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c5a08 | 150 |
| expr_301 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c5a08 | 151 |
| expr_303 | ExprNode | (unique, 0x10000284, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c5a08 | 152 |
| expr_305 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c5a08 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8), (const, 0x25, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x5c5a0c | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c5a0c | 155 |
| expr_311 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c5a0c | 156 |
| expr_313 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c5a10 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x5c5a14 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c5a14 | 159 |
| expr_319 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c5a14 | 160 |
| expr_321 | ExprNode | (unique, 0x1000029c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c5a14 | 161 |
| expr_323 | ExprNode | (unique, 0x100008c4, 8) (unique, 0x1000028c, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | assignment | 0x5c5a14 | 162 |
| expr_325 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x100008c4, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c5a14 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008cc, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x5c5a18 | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c5a18 | 165 |
| expr_331 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c5a18 | 166 |
| expr_333 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c5a1c | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c5a20 | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5c5a28 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c5a28 | 170 |
| expr_341 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c5a28 | 171 |
| expr_343 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c5a28 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c5a2c | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_348 | StmtNode | store | 0x5c5a30 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c5a30 | 175 |
| expr_351 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c5a30 | 176 |
| expr_353 | ExprNode | (unique, 0x100008dc, 8) (unique, 0x100002a4, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x5c5a30 | 177 |
| expr_355 | ExprNode | (unique, 0x100008e4, 8) (unique, 0x100008dc, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c5a30 | 178 |
| expr_357 | ExprNode | (unique, 0x10000e2c, 8) (unique, 0x100008e4, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_358 | StmtNode | assignment | 0x5c5a30 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e2c, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5c5a34 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c5a34 | 181 |
| expr_363 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c5a34 | 182 |
| expr_365 | ExprNode | (unique, 0x100002c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c5a34 | 183 |
| expr_367 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x100002b4, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x5c5a34 | 184 |
| expr_369 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x100008f4, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c5a34 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008fc, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5c5a38 | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c5a38 | 187 |
| expr_375 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000102c, 4), (unique, 0x10001030, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c5a38 | 188 |
| expr_377 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c5a38 | 189 |
| expr_379 | ExprNode | (unique, 0x1000102c, 4) (register, 0x4058, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c5a38 | 190 |
| expr_381 | ExprNode | (unique, 0x10001030, 4) (unique, 0x34700, 4) | — | — |
| stmt_382 | StmtNode | load | 0x5c5a3c | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c5a3c | 192 |
| expr_385 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c5a3c | 193 |
| expr_387 | ExprNode | (unique, 0x100002dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c5a3c | 194 |
| expr_389 | ExprNode | (unique, 0x1000090c, 8) (unique, 0x100002cc, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_390 | StmtNode | assignment | 0x5c5a3c | 195 |
| expr_391 | ExprNode | (unique, 0x10000914, 8) (unique, 0x1000090c, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c5a3c | 196 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c5940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 1 | 0x5c5940 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5c5944 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5c5944 | if ((unique, 0x31500, 1)) goto (ram, 0x5c59d4, 1) |  | (ram, 0x5c59d4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5c5950 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 5 | 0x5c5950 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fe0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4fe0, 8) | inferred |
| 6 | 0x5c5954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000077c, 8) | exact |
| 7 | 0x5c5954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 8 | 0x5c5954 | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c5954 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5c5958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 11 | 0x5c5958 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 12 | 0x5c5958 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c5958 | (unique, 0x10000784, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c5958 | (unique, 0xc000, 8) = ptradd((unique, 0x10000784, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000784, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5c595c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 16 | 0x5c595c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 17 | 0x5c595c | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c595c | (unique, 0x10000794, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c595c | (unique, 0xc000, 8) = ptradd((unique, 0x10000794, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000794, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5c5960 | *((unique, 0x10000154, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x1, 4) | exact |
| 21 | 0x5c5960 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 22 | 0x5c5960 | (unique, 0x10000154, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5c5960 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5c5960 | (unique, 0xc000, 8) = ptradd((unique, 0x100007a4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5c5964 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 26 | 0x5c596c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5c596c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x5c596c | (unique, 0x34700, 4) = phi((unique, 0x10000ff8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000ff8, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x5c596c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x5c596c | (unique, 0x10000ff8, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000ff8, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x5c5970 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 32 | 0x5c5974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 33 | 0x5c5974 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 34 | 0x5c5974 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5c5974 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5c5974 | (unique, 0xc000, 8) = ptradd((unique, 0x100007b4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5c5978 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5c5978 | (unique, 0x3b200, 4) = phi((unique, 0x10001054, 4), (unique, 0x10001058, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001054, 4), (unique, 0x10001058, 4) | inferred |
| 39 | 0x5c5978 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 40 | 0x5c5978 | (unique, 0x10001054, 4) = copy((register, 0x4040, 4)) | (unique, 0x10001054, 4) | (register, 0x4040, 4) | inferred |
| 41 | 0x5c5978 | (unique, 0x10001058, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001058, 4) | (unique, 0x34700, 4) | inferred |
| 42 | 0x5c597c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007c4, 8) | exact |
| 43 | 0x5c597c | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 44 | 0x5c597c | (unique, 0x10000184, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5c597c | (unique, 0x100007c4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5c597c | (unique, 0xc000, 8) = ptradd((unique, 0x10000174, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 47 | 0x5c5980 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x5c5984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 49 | 0x5c5984 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 50 | 0x5c5984 | (unique, 0x1000019c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5c5984 | (unique, 0x100007d4, 8) = ptradd((unique, 0x1000018c, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x100007d4, 8) | (unique, 0x1000018c, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 52 | 0x5c5984 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100007d4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5c5984 | (unique, 0xc000, 8) = ptradd((unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5c5988 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5c5988 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 56 | 0x5c5988 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 57 | 0x5c598c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x5c5990 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5c5990 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 60 | 0x5c5990 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 61 | 0x5c5994 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 62 | 0x5c5998 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 63 | 0x5c599c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 64 | 0x5c599c | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 65 | 0x5c599c | (unique, 0x100007ec, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100007ec, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5c599c | (unique, 0x10000dd4, 8) = ptradd((unique, 0x100007ec, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x100007ec, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5c599c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dd4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dd4, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5c59a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 69 | 0x5c59a0 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 70 | 0x5c59a0 | (unique, 0x100001c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5c59a0 | (unique, 0x100007fc, 8) = ptradd((unique, 0x100001b4, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x100007fc, 8) | (unique, 0x100001b4, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 72 | 0x5c59a0 | (unique, 0x10000804, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c59a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5c59a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x5c59a8 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 76 | 0x5c59a8 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 77 | 0x5c59ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 78 | 0x5c59b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 79 | 0x5c59b0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 80 | 0x5c59b0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5c59b0 | (unique, 0x10000814, 8) = ptradd((unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x10000814, 8) | (unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 82 | 0x5c59b0 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5c59b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000081c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5c59b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5c59b4 | (unique, 0x3b200, 4) = phi((unique, 0x10001034, 4), (unique, 0x10001038, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001034, 4), (unique, 0x10001038, 4) | inferred |
| 86 | 0x5c59b4 | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 87 | 0x5c59b4 | (unique, 0x10001034, 4) = copy((register, 0x4050, 4)) | (unique, 0x10001034, 4) | (register, 0x4050, 4) | inferred |
| 88 | 0x5c59b4 | (unique, 0x10001038, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001038, 4) | (unique, 0x34700, 4) | inferred |
| 89 | 0x5c59b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x5c59bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x5c59bc | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 92 | 0x5c59bc | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 93 | 0x5c59c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x5c59c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x5c59c4 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 96 | 0x5c59c4 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 97 | 0x5c59c8 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 98 | 0x5c59cc | *((unique, 0x100001f4, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x1, 4) | exact |
| 99 | 0x5c59cc | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 100 | 0x5c59cc | (unique, 0x100001f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5c59cc | (unique, 0x1000082c, 8) = ptradd((unique, 0x100001e4, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x1000082c, 8) | (unique, 0x100001e4, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 102 | 0x5c59cc | (unique, 0x10000834, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (unique, 0x1000082c, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5c59cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000834, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000834, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5c59d0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 105 | 0x5c59d0 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 106 | 0x5c59d0 | (unique, 0x10000844, 8) = ptradd((unique, 0x100001fc, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x10000844, 8) | (unique, 0x100001fc, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 107 | 0x5c59d0 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x10000844, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x10000844, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5c59d0 | (unique, 0x10000dfc, 8) = ptradd((unique, 0x1000084c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000dfc, 8) | (unique, 0x1000084c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 109 | 0x5c59d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dfc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dfc, 8), (const, 0x4, 8) | inferred |
| 110 | 0x5c59d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x5c59d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 112 | 0x5c59d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x5c59d8 | if ((unique, 0x31500, 1)) goto (ram, 0x5c5a64, 1) |  | (ram, 0x5c5a64, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x5c59dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000085c, 8) | exact |
| 115 | 0x5c59dc | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 116 | 0x5c59dc | (unique, 0x10000224, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5c59dc | (unique, 0x1000085c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5c59dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000214, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 119 | 0x5c59e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 120 | 0x5c59e0 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 121 | 0x5c59e0 | (unique, 0x1000023c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5c59e0 | (unique, 0x1000086c, 8) = ptradd((unique, 0x1000022c, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x1000086c, 8) | (unique, 0x1000022c, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 123 | 0x5c59e0 | (unique, 0x10000874, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x0, 8)) | (unique, 0x10000874, 8) | (unique, 0x1000086c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5c59e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000874, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000874, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5c59e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 126 | 0x5c59e8 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 127 | 0x5c59e8 | (unique, 0x10000254, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5c59e8 | (unique, 0x10000884, 8) = ptradd((unique, 0x10000244, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x10000884, 8) | (unique, 0x10000244, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 129 | 0x5c59e8 | (unique, 0x1000088c, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x0, 8)) | (unique, 0x1000088c, 8) | (unique, 0x10000884, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5c59e8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000088c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000088c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 131 | 0x5c59ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 132 | 0x5c59f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x5c59f4 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 134 | 0x5c59f4 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 135 | 0x5c59f4 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 136 | 0x5c59f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 137 | 0x5c59fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 138 | 0x5c59fc | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 139 | 0x5c59fc | (unique, 0x1000026c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5c59fc | (unique, 0x1000089c, 8) = ptradd((unique, 0x1000025c, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x1000089c, 8) | (unique, 0x1000025c, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 141 | 0x5c59fc | (unique, 0x100008a4, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x0, 8)) | (unique, 0x100008a4, 8) | (unique, 0x1000089c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5c59fc | (unique, 0xc000, 8) = ptradd((unique, 0x100008a4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5c5a00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x5c5a00 | (unique, 0x3b200, 4) = phi((unique, 0x1000104c, 4), (unique, 0x10001050, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000104c, 4), (unique, 0x10001050, 4) | inferred |
| 145 | 0x5c5a00 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 146 | 0x5c5a00 | (unique, 0x1000104c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000104c, 4) | (register, 0x4040, 4) | inferred |
| 147 | 0x5c5a00 | (unique, 0x10001050, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001050, 4) | (unique, 0x34700, 4) | inferred |
| 148 | 0x5c5a04 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 149 | 0x5c5a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b4, 8) | exact |
| 150 | 0x5c5a08 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 151 | 0x5c5a08 | (unique, 0x10000284, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5c5a08 | (unique, 0x100008b4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100008b4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5c5a08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000274, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 154 | 0x5c5a0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x5c5a0c | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 156 | 0x5c5a0c | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 157 | 0x5c5a10 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x5c5a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 159 | 0x5c5a14 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 160 | 0x5c5a14 | (unique, 0x1000029c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5c5a14 | (unique, 0x100008c4, 8) = ptradd((unique, 0x1000028c, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x100008c4, 8) | (unique, 0x1000028c, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 162 | 0x5c5a14 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5c5a14 | (unique, 0xc000, 8) = ptradd((unique, 0x100008cc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008cc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5c5a18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x5c5a18 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 166 | 0x5c5a18 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 167 | 0x5c5a1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 168 | 0x5c5a20 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 169 | 0x5c5a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x5c5a28 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 171 | 0x5c5a28 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 172 | 0x5c5a28 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x5c5a2c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 174 | 0x5c5a30 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 175 | 0x5c5a30 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 176 | 0x5c5a30 | (unique, 0x100008dc, 8) = ptradd((unique, 0x100002a4, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100002a4, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 177 | 0x5c5a30 | (unique, 0x100008e4, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100008dc, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5c5a30 | (unique, 0x10000e2c, 8) = ptradd((unique, 0x100008e4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x100008e4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 179 | 0x5c5a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e2c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e2c, 8), (const, 0x4, 8) | inferred |
| 180 | 0x5c5a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 181 | 0x5c5a34 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 182 | 0x5c5a34 | (unique, 0x100002c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5c5a34 | (unique, 0x100008f4, 8) = ptradd((unique, 0x100002b4, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x100008f4, 8) | (unique, 0x100002b4, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 184 | 0x5c5a34 | (unique, 0x100008fc, 8) = ptrsub((unique, 0x100008f4, 8), (const, 0x0, 8)) | (unique, 0x100008fc, 8) | (unique, 0x100008f4, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5c5a34 | (unique, 0xc000, 8) = ptradd((unique, 0x100008fc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 186 | 0x5c5a38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x5c5a38 | (unique, 0x3b200, 4) = phi((unique, 0x1000102c, 4), (unique, 0x10001030, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000102c, 4), (unique, 0x10001030, 4) | inferred |
| 188 | 0x5c5a38 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 189 | 0x5c5a38 | (unique, 0x1000102c, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000102c, 4) | (register, 0x4058, 4) | inferred |
| 190 | 0x5c5a38 | (unique, 0x10001030, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001030, 4) | (unique, 0x34700, 4) | inferred |
| 191 | 0x5c5a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 192 | 0x5c5a3c | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 193 | 0x5c5a3c | (unique, 0x100002dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5c5a3c | (unique, 0x1000090c, 8) = ptradd((unique, 0x100002cc, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x1000090c, 8) | (unique, 0x100002cc, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 195 | 0x5c5a3c | (unique, 0x10000914, 8) = ptrsub((unique, 0x1000090c, 8), (const, 0x0, 8)) | (unique, 0x10000914, 8) | (unique, 0x1000090c, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5c5a3c | (unique, 0xc000, 8) = ptradd((unique, 0x10000914, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000914, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 197 | 0x5c5a44 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 198 | 0x5c5a48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x5c5a48 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 200 | 0x5c5a48 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 201 | 0x5c5a4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x5c5a50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x5c5a50 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 204 | 0x5c5a50 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 205 | 0x5c5a54 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 206 | 0x5c5a58 | *((unique, 0x100002f4, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x3, 4) | exact |
| 207 | 0x5c5a58 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 208 | 0x5c5a58 | (unique, 0x100002f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5c5a58 | (unique, 0x10000924, 8) = ptradd((unique, 0x100002e4, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x10000924, 8) | (unique, 0x100002e4, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 210 | 0x5c5a58 | (unique, 0x1000092c, 8) = ptrsub((unique, 0x10000924, 8), (const, 0x0, 8)) | (unique, 0x1000092c, 8) | (unique, 0x10000924, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5c5a58 | (unique, 0xc000, 8) = ptradd((unique, 0x1000092c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 212 | 0x5c5a5c | *((unique, 0x1000030c, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x3, 4) | exact |
| 213 | 0x5c5a5c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 214 | 0x5c5a5c | (unique, 0x1000030c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5c5a5c | (unique, 0x1000093c, 8) = ptradd((unique, 0x100002fc, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x1000093c, 8) | (unique, 0x100002fc, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 216 | 0x5c5a5c | (unique, 0x10000944, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000093c, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5c5a5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000944, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000944, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 218 | 0x5c5a60 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 219 | 0x5c5a60 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 220 | 0x5c5a60 | (unique, 0x10000954, 8) = ptradd((unique, 0x10000314, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x10000954, 8) | (unique, 0x10000314, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 221 | 0x5c5a60 | (unique, 0x1000095c, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x0, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5c5a60 | (unique, 0x10000e5c, 8) = ptradd((unique, 0x1000095c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x1000095c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 223 | 0x5c5a60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e5c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e5c, 8), (const, 0x4, 8) | inferred |
| 224 | 0x5c5a64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x5c5a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 226 | 0x5c5a68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 227 | 0x5c5a68 | if ((unique, 0x31500, 1)) goto (ram, 0x5c5af4, 1) |  | (ram, 0x5c5af4, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x5c5a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000096c, 8) | exact |
| 229 | 0x5c5a6c | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 230 | 0x5c5a6c | (unique, 0x1000033c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5c5a6c | (unique, 0x1000096c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5c5a6c | (unique, 0xc000, 8) = ptradd((unique, 0x1000032c, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 233 | 0x5c5a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 234 | 0x5c5a70 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 235 | 0x5c5a70 | (unique, 0x10000354, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5c5a70 | (unique, 0x1000097c, 8) = ptradd((unique, 0x10000344, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0x1000097c, 8) | (unique, 0x10000344, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 237 | 0x5c5a70 | (unique, 0x10000984, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x1000097c, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5c5a70 | (unique, 0xc000, 8) = ptradd((unique, 0x10000984, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000984, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 239 | 0x5c5a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 240 | 0x5c5a78 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 241 | 0x5c5a78 | (unique, 0x1000036c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5c5a78 | (unique, 0x10000994, 8) = ptradd((unique, 0x1000035c, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0x10000994, 8) | (unique, 0x1000035c, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 243 | 0x5c5a78 | (unique, 0x1000099c, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x0, 8)) | (unique, 0x1000099c, 8) | (unique, 0x10000994, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5c5a78 | (unique, 0xc000, 8) = ptradd((unique, 0x1000099c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 245 | 0x5c5a7c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 246 | 0x5c5a84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 247 | 0x5c5a84 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 248 | 0x5c5a84 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 249 | 0x5c5a84 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 250 | 0x5c5a88 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 251 | 0x5c5a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 252 | 0x5c5a8c | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 253 | 0x5c5a8c | (unique, 0x10000384, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5c5a8c | (unique, 0x100009ac, 8) = ptradd((unique, 0x10000374, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0x100009ac, 8) | (unique, 0x10000374, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 255 | 0x5c5a8c | (unique, 0x100009b4, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100009ac, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5c5a8c | (unique, 0xc000, 8) = ptradd((unique, 0x100009b4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 257 | 0x5c5a90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 258 | 0x5c5a90 | (unique, 0x3b200, 4) = phi((unique, 0x10001044, 4), (unique, 0x10001048, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001044, 4), (unique, 0x10001048, 4) | inferred |
| 259 | 0x5c5a90 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 260 | 0x5c5a90 | (unique, 0x10001044, 4) = copy((register, 0x4040, 4)) | (unique, 0x10001044, 4) | (register, 0x4040, 4) | inferred |
| 261 | 0x5c5a90 | (unique, 0x10001048, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001048, 4) | (unique, 0x34700, 4) | inferred |
| 262 | 0x5c5a94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x5c5a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009c4, 8) | exact |
| 264 | 0x5c5a98 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 265 | 0x5c5a98 | (unique, 0x1000039c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5c5a98 | (unique, 0x100009c4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5c5a98 | (unique, 0xc000, 8) = ptradd((unique, 0x1000038c, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038c, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 268 | 0x5c5a9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 269 | 0x5c5a9c | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 270 | 0x5c5a9c | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 271 | 0x5c5aa0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x5c5aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b4, 8) | exact |
| 273 | 0x5c5aa4 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 274 | 0x5c5aa4 | (unique, 0x100003b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5c5aa4 | (unique, 0x100009d4, 8) = ptradd((unique, 0x100003a4, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100003a4, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 276 | 0x5c5aa4 | (unique, 0x100009dc, 8) = ptrsub((unique, 0x100009d4, 8), (const, 0x0, 8)) | (unique, 0x100009dc, 8) | (unique, 0x100009d4, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5c5aa4 | (unique, 0xc000, 8) = ptradd((unique, 0x100009dc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009dc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 278 | 0x5c5aa8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 279 | 0x5c5aa8 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 280 | 0x5c5aa8 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 281 | 0x5c5aac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 282 | 0x5c5ab0 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 283 | 0x5c5ab8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x5c5ab8 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 285 | 0x5c5ab8 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 286 | 0x5c5ab8 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 287 | 0x5c5abc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 288 | 0x5c5ac0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 289 | 0x5c5ac0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 290 | 0x5c5ac0 | (unique, 0x100009ec, 8) = ptradd((unique, 0x100003bc, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100003bc, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 291 | 0x5c5ac0 | (unique, 0x100009f4, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x0, 8)) | (unique, 0x100009f4, 8) | (unique, 0x100009ec, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5c5ac0 | (unique, 0x10000e8c, 8) = ptradd((unique, 0x100009f4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000e8c, 8) | (unique, 0x100009f4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 293 | 0x5c5ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e8c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e8c, 8), (const, 0x4, 8) | inferred |
| 294 | 0x5c5ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003dc, 8) | exact |
| 295 | 0x5c5ac4 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 296 | 0x5c5ac4 | (unique, 0x100003dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x5c5ac4 | (unique, 0x10000a04, 8) = ptradd((unique, 0x100003cc, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000a04, 8) | (unique, 0x100003cc, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 298 | 0x5c5ac4 | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x0, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5c5ac4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a0c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a0c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 300 | 0x5c5ac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 301 | 0x5c5ac8 | (unique, 0x3b200, 4) = phi((unique, 0x10001024, 4), (unique, 0x10001028, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001024, 4), (unique, 0x10001028, 4) | inferred |
| 302 | 0x5c5ac8 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 303 | 0x5c5ac8 | (unique, 0x10001024, 4) = copy((register, 0x4058, 4)) | (unique, 0x10001024, 4) | (register, 0x4058, 4) | inferred |
| 304 | 0x5c5ac8 | (unique, 0x10001028, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001028, 4) | (unique, 0x34700, 4) | inferred |
| 305 | 0x5c5acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003f4, 8) | exact |
| 306 | 0x5c5acc | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 307 | 0x5c5acc | (unique, 0x100003f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5c5acc | (unique, 0x10000a1c, 8) = ptradd((unique, 0x100003e4, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x100003e4, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 309 | 0x5c5acc | (unique, 0x10000a24, 8) = ptrsub((unique, 0x10000a1c, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000a1c, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5c5acc | (unique, 0xc000, 8) = ptradd((unique, 0x10000a24, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a24, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 311 | 0x5c5ad4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 312 | 0x5c5ad8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 313 | 0x5c5ad8 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 314 | 0x5c5ad8 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 315 | 0x5c5adc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 316 | 0x5c5ae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x5c5ae0 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 318 | 0x5c5ae0 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 319 | 0x5c5ae4 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 320 | 0x5c5ae8 | *((unique, 0x1000040c, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x2, 4) | exact |
| 321 | 0x5c5ae8 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 322 | 0x5c5ae8 | (unique, 0x1000040c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5c5ae8 | (unique, 0x10000a34, 8) = ptradd((unique, 0x100003fc, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0x10000a34, 8) | (unique, 0x100003fc, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 324 | 0x5c5ae8 | (unique, 0x10000a3c, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x0, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x10000a34, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5c5ae8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a3c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a3c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 326 | 0x5c5aec | *((unique, 0x10000424, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x2, 4) | exact |
| 327 | 0x5c5aec | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 328 | 0x5c5aec | (unique, 0x10000424, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5c5aec | (unique, 0x10000a4c, 8) = ptradd((unique, 0x10000414, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000414, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 330 | 0x5c5aec | (unique, 0x10000a54, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x0, 8)) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0x0, 8) | inferred |
| 331 | 0x5c5aec | (unique, 0xc000, 8) = ptradd((unique, 0x10000a54, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a54, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 332 | 0x5c5af0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 333 | 0x5c5af0 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 334 | 0x5c5af0 | (unique, 0x10000a64, 8) = ptradd((unique, 0x1000042c, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000a64, 8) | (unique, 0x1000042c, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 335 | 0x5c5af0 | (unique, 0x10000a6c, 8) = ptrsub((unique, 0x10000a64, 8), (const, 0x0, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x10000a64, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5c5af0 | (unique, 0x10000ebc, 8) = ptradd((unique, 0x10000a6c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000ebc, 8) | (unique, 0x10000a6c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 337 | 0x5c5af0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ebc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ebc, 8), (const, 0x4, 8) | inferred |
| 338 | 0x5c5af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x5c5af4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 340 | 0x5c5af8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 341 | 0x5c5af8 | if ((unique, 0x31300, 1)) goto (ram, 0x5c5b04, 1) |  | (ram, 0x5c5b04, 1), (unique, 0x31300, 1) | inferred |
| 342 | 0x5c5afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x5c5afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 344 | 0x5c5b00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 345 | 0x5c5b00 | if ((unique, 0x31500, 1)) goto (ram, 0x5c5c90, 1) |  | (ram, 0x5c5c90, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x5c5b04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a7c, 8) | exact |
| 347 | 0x5c5b04 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 348 | 0x5c5b04 | (unique, 0x1000045c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5c5b04 | (unique, 0x10000a7c, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5c5b04 | (unique, 0xc000, 8) = ptradd((unique, 0x1000044c, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044c, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 351 | 0x5c5b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000474, 8) | exact |
| 352 | 0x5c5b08 | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 353 | 0x5c5b08 | (unique, 0x10000474, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x5c5b08 | (unique, 0x10000a8c, 8) = ptradd((unique, 0x10000464, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a8c, 8) | (unique, 0x10000464, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 355 | 0x5c5b08 | (unique, 0x10000a94, 8) = ptrsub((unique, 0x10000a8c, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (unique, 0x10000a8c, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5c5b08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a94, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a94, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 357 | 0x5c5b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000048c, 8) | exact |
| 358 | 0x5c5b0c | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 359 | 0x5c5b0c | (unique, 0x1000048c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x5c5b0c | (unique, 0x10000aa4, 8) = ptradd((unique, 0x1000047c, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x1000047c, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 361 | 0x5c5b0c | (unique, 0x10000aac, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x0, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5c5b0c | (unique, 0xc000, 8) = ptradd((unique, 0x10000aac, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aac, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 363 | 0x5c5b18 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 364 | 0x5c5b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 365 | 0x5c5b1c | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 366 | 0x5c5b1c | (unique, 0x100004a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x5c5b1c | (unique, 0x10000abc, 8) = ptradd((unique, 0x10000494, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000494, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 368 | 0x5c5b1c | (unique, 0x10000ac4, 8) = ptrsub((unique, 0x10000abc, 8), (const, 0x0, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000abc, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5c5b1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000ac4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ac4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 370 | 0x5c5b20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 371 | 0x5c5b20 | (unique, 0x100004ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 372 | 0x5c5b20 | (unique, 0x100004bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5c5b20 | (unique, 0x10000ad4, 8) = ptradd((unique, 0x100004ac, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 374 | 0x5c5b20 | (unique, 0x10000adc, 8) = ptrsub((unique, 0x10000ad4, 8), (const, 0x0, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000ad4, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5c5b20 | (unique, 0xc000, 8) = ptradd((unique, 0x10000adc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000adc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 376 | 0x5c5b24 | *((unique, 0x100004d4, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x4, 4) | exact |
| 377 | 0x5c5b24 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 378 | 0x5c5b24 | (unique, 0x100004d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5c5b24 | (unique, 0x10000aec, 8) = ptradd((unique, 0x100004c4, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000aec, 8) | (unique, 0x100004c4, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 380 | 0x5c5b24 | (unique, 0x10000af4, 8) = ptrsub((unique, 0x10000aec, 8), (const, 0x0, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000aec, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5c5b24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000af4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 382 | 0x5c5b28 | *((unique, 0x100004ec, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x4, 4) | exact |
| 383 | 0x5c5b28 | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 384 | 0x5c5b28 | (unique, 0x100004ec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5c5b28 | (unique, 0x10000b04, 8) = ptradd((unique, 0x100004dc, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000b04, 8) | (unique, 0x100004dc, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 386 | 0x5c5b28 | (unique, 0x10000b0c, 8) = ptrsub((unique, 0x10000b04, 8), (const, 0x0, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x10000b04, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5c5b28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b0c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b0c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 388 | 0x5c5b2c | *((unique, 0x10000504, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x4, 4) | exact |
| 389 | 0x5c5b2c | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 390 | 0x5c5b2c | (unique, 0x10000504, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5c5b2c | (unique, 0x10000b1c, 8) = ptradd((unique, 0x100004f4, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x100004f4, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 392 | 0x5c5b2c | (unique, 0x10000b24, 8) = ptrsub((unique, 0x10000b1c, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000b1c, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5c5b2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000b24, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b24, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 394 | 0x5c5b34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 395 | 0x5c5b34 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 396 | 0x5c5b34 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 397 | 0x5c5b34 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 398 | 0x5c5b38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 399 | 0x5c5b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000051c, 8) | exact |
| 400 | 0x5c5b3c | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 401 | 0x5c5b3c | (unique, 0x1000051c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5c5b3c | (unique, 0x10000b34, 8) = ptradd((unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000b34, 8) | (unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 403 | 0x5c5b3c | (unique, 0x10000b3c, 8) = ptrsub((unique, 0x10000b34, 8), (const, 0x0, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x10000b34, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5c5b3c | (unique, 0xc000, 8) = ptradd((unique, 0x10000b3c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b3c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 405 | 0x5c5b40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 406 | 0x5c5b40 | (unique, 0x3b200, 4) = phi((unique, 0x1000103c, 4), (unique, 0x10001040, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000103c, 4), (unique, 0x10001040, 4) | inferred |
| 407 | 0x5c5b40 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 408 | 0x5c5b40 | (unique, 0x1000103c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000103c, 4) | (register, 0x4048, 4) | inferred |
| 409 | 0x5c5b40 | (unique, 0x10001040, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001040, 4) | (unique, 0x34700, 4) | inferred |
| 410 | 0x5c5b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b4c, 8) | exact |
| 411 | 0x5c5b44 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 412 | 0x5c5b44 | (unique, 0x10000534, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5c5b44 | (unique, 0x10000b4c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5c5b44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000524, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000524, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 415 | 0x5c5b48 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 416 | 0x5c5b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 417 | 0x5c5b4c | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 418 | 0x5c5b4c | (unique, 0x1000054c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x5c5b4c | (unique, 0x10000b5c, 8) = ptradd((unique, 0x1000053c, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x1000053c, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 420 | 0x5c5b4c | (unique, 0x10000b64, 8) = ptrsub((unique, 0x10000b5c, 8), (const, 0x0, 8)) | (unique, 0x10000b64, 8) | (unique, 0x10000b5c, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5c5b4c | (unique, 0xc000, 8) = ptradd((unique, 0x10000b64, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b64, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 422 | 0x5c5b50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 423 | 0x5c5b50 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 424 | 0x5c5b50 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 425 | 0x5c5b54 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 426 | 0x5c5b58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 427 | 0x5c5b58 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 428 | 0x5c5b58 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 429 | 0x5c5b5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 430 | 0x5c5b64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 431 | 0x5c5b64 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 432 | 0x5c5b64 | (unique, 0x34700, 4) = phi((unique, 0x10000ff4, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000ff4, 4), (unique, 0x34700, 4) | inferred |
| 433 | 0x5c5b64 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 434 | 0x5c5b64 | (unique, 0x10000ff4, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ff4, 4) | (register, 0x4040, 4) | inferred |
| 435 | 0x5c5b68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 436 | 0x5c5b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 437 | 0x5c5b6c | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 438 | 0x5c5b6c | (unique, 0x10000564, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5c5b6c | (unique, 0x10000b74, 8) = ptradd((unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000b74, 8) | (unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 440 | 0x5c5b6c | (unique, 0x10000b7c, 8) = ptrsub((unique, 0x10000b74, 8), (const, 0x0, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x10000b74, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5c5b6c | (unique, 0xc000, 8) = ptradd((unique, 0x10000b7c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b7c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 442 | 0x5c5b70 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 443 | 0x5c5b74 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 444 | 0x5c5b74 | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 445 | 0x5c5b74 | (unique, 0x10000b8c, 8) = ptradd((unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 446 | 0x5c5b74 | (unique, 0x10000b94, 8) = ptrsub((unique, 0x10000b8c, 8), (const, 0x0, 8)) | (unique, 0x10000b94, 8) | (unique, 0x10000b8c, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5c5b74 | (unique, 0x10000f1c, 8) = ptradd((unique, 0x10000b94, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x10000b94, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 448 | 0x5c5b74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f1c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f1c, 8), (const, 0x4, 8) | inferred |
| 449 | 0x5c5b78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 450 | 0x5c5b78 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 451 | 0x5c5b78 | (unique, 0x1000058c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5c5b78 | (unique, 0x10000ba4, 8) = ptradd((unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000ba4, 8) | (unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 453 | 0x5c5b78 | (unique, 0x10000bac, 8) = ptrsub((unique, 0x10000ba4, 8), (const, 0x0, 8)) | (unique, 0x10000bac, 8) | (unique, 0x10000ba4, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5c5b78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000bac, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bac, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 455 | 0x5c5b7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 456 | 0x5c5b7c | (unique, 0x3b200, 4) = phi((unique, 0x1000101c, 4), (unique, 0x10001020, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000101c, 4), (unique, 0x10001020, 4) | inferred |
| 457 | 0x5c5b7c | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 458 | 0x5c5b7c | (unique, 0x1000101c, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000101c, 4) | (register, 0x4050, 4) | inferred |
| 459 | 0x5c5b7c | (unique, 0x10001020, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10001020, 4) | (unique, 0x34700, 4) | inferred |
| 460 | 0x5c5b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bbc, 8) | exact |
| 461 | 0x5c5b80 | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 462 | 0x5c5b80 | (unique, 0x100005a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5c5b80 | (unique, 0x10000bbc, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5c5b80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000594, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000594, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 465 | 0x5c5b84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 466 | 0x5c5b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 467 | 0x5c5b88 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 468 | 0x5c5b88 | (unique, 0x100005bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5c5b88 | (unique, 0x10000bcc, 8) = ptradd((unique, 0x100005ac, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x100005ac, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 470 | 0x5c5b88 | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x10000bcc, 8), (const, 0x0, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x10000bcc, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5c5b88 | (unique, 0xc000, 8) = ptradd((unique, 0x10000bd4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 472 | 0x5c5b8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 473 | 0x5c5b8c | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 474 | 0x5c5b8c | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 475 | 0x5c5b90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 476 | 0x5c5b94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 477 | 0x5c5b94 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 478 | 0x5c5b94 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 479 | 0x5c5b98 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 480 | 0x5c5b9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 481 | 0x5c5ba0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 482 | 0x5c5ba0 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 483 | 0x5c5ba0 | (unique, 0x10000be4, 8) = ptradd((unique, 0x100005c4, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000be4, 8) | (unique, 0x100005c4, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 484 | 0x5c5ba0 | (unique, 0x10000bec, 8) = ptrsub((unique, 0x10000be4, 8), (const, 0x0, 8)) | (unique, 0x10000bec, 8) | (unique, 0x10000be4, 8), (const, 0x0, 8) | inferred |
| 485 | 0x5c5ba0 | (unique, 0x10000f3c, 8) = ptradd((unique, 0x10000bec, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000f3c, 8) | (unique, 0x10000bec, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 486 | 0x5c5ba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f3c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f3c, 8), (const, 0x4, 8) | inferred |
| 487 | 0x5c5ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005e4, 8) | exact |
| 488 | 0x5c5ba4 | (unique, 0x100005d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 489 | 0x5c5ba4 | (unique, 0x100005e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5c5ba4 | (unique, 0x10000bfc, 8) = ptradd((unique, 0x100005d4, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x100005d4, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 491 | 0x5c5ba4 | (unique, 0x10000c04, 8) = ptrsub((unique, 0x10000bfc, 8), (const, 0x0, 8)) | (unique, 0x10000c04, 8) | (unique, 0x10000bfc, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5c5ba4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c04, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c04, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 493 | 0x5c5bac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 494 | 0x5c5bac | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 495 | 0x5c5bac | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 496 | 0x5c5bb0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 497 | 0x5c5bb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c14, 8) | exact |
| 498 | 0x5c5bb4 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 499 | 0x5c5bb4 | (unique, 0x100005fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 106 | **Edges:** 158

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5940\n0x5c5944"]
    BB1["Block 1\n0x5c5948\n0x5c596c"]
    BB2["Block 2\n0x5c596c\n0x5c596c"]
    BB3["Block 3\n0x5c596c\n0x5c5978"]
    BB4["Block 4\n0x5c5978\n0x5c5978"]
    BB5["Block 5\n0x5c5978\n0x5c5988"]
    BB6["Block 6\n0x5c5988\n0x5c5988"]
    BB7["Block 7\n0x5c5988\n0x5c5990"]
    BB8["Block 8\n0x5c5990\n0x5c5990"]
    BB9["Block 9\n0x5c5990\n0x5c59a8"]
    BB10["Block 10\n0x5c59a8\n0x5c59a8"]
    BB11["Block 11\n0x5c59a8\n0x5c59b4"]
    BB12["Block 12\n0x5c59b4\n0x5c59b4"]
    BB13["Block 13\n0x5c59b4\n0x5c59bc"]
    BB14["Block 14\n0x5c59bc\n0x5c59bc"]
    BB15["Block 15\n0x5c59bc\n0x5c59c4"]
    BB16["Block 16\n0x5c59c4\n0x5c59c4"]
    BB17["Block 17\n0x5c59c4\n0x5c59d0"]
    BB18["Block 18\n0x5c59d4\n0x5c59d8"]
    BB19["Block 19\n0x5c59dc\n0x5c59f4"]
    BB20["Block 20\n0x5c59f4\n0x5c59f4"]
    BB21["Block 21\n0x5c59f4\n0x5c5a00"]
    BB22["Block 22\n0x5c5a00\n0x5c5a00"]
    BB23["Block 23\n0x5c5a00\n0x5c5a0c"]
    BB24["Block 24\n0x5c5a0c\n0x5c5a0c"]
    BB25["Block 25\n0x5c5a0c\n0x5c5a18"]
    BB26["Block 26\n0x5c5a18\n0x5c5a18"]
    BB27["Block 27\n0x5c5a18\n0x5c5a28"]
    BB28["Block 28\n0x5c5a28\n0x5c5a28"]
    BB29["Block 29\n0x5c5a28\n0x5c5a38"]
    BB30["Block 30\n0x5c5a38\n0x5c5a38"]
    BB31["Block 31\n0x5c5a38\n0x5c5a48"]
    BB32["Block 32\n0x5c5a48\n0x5c5a48"]
    BB33["Block 33\n0x5c5a48\n0x5c5a50"]
    BB34["Block 34\n0x5c5a50\n0x5c5a50"]
    BB35["Block 35\n0x5c5a50\n0x5c5a60"]
    BB36["Block 36\n0x5c5a64\n0x5c5a68"]
    BB37["Block 37\n0x5c5a6c\n0x5c5a84"]
    BB38["Block 38\n0x5c5a84\n0x5c5a84"]
    BB39["Block 39\n0x5c5a84\n0x5c5a90"]
    BB40["Block 40\n0x5c5a90\n0x5c5a90"]
    BB41["Block 41\n0x5c5a90\n0x5c5a9c"]
    BB42["Block 42\n0x5c5a9c\n0x5c5a9c"]
    BB43["Block 43\n0x5c5a9c\n0x5c5aa8"]
    BB44["Block 44\n0x5c5aa8\n0x5c5aa8"]
    BB45["Block 45\n0x5c5aa8\n0x5c5ab8"]
    BB46["Block 46\n0x5c5ab8\n0x5c5ab8"]
    BB47["Block 47\n0x5c5ab8\n0x5c5ac8"]
    BB48["Block 48\n0x5c5ac8\n0x5c5ac8"]
    BB49["Block 49\n0x5c5ac8\n0x5c5ad8"]
    BB50["Block 50\n0x5c5ad8\n0x5c5ad8"]
    BB51["Block 51\n0x5c5ad8\n0x5c5ae0"]
    BB52["Block 52\n0x5c5ae0\n0x5c5ae0"]
    BB53["Block 53\n0x5c5ae0\n0x5c5af0"]
    BB54["Block 54\n0x5c5af4\n0x5c5af8"]
    BB55["Block 55\n0x5c5afc\n0x5c5b00"]
    BB56["Block 56\n0x5c5b04\n0x5c5b34"]
    BB57["Block 57\n0x5c5b34\n0x5c5b34"]
    BB58["Block 58\n0x5c5b34\n0x5c5b40"]
    BB59["Block 59\n0x5c5b40\n0x5c5b40"]
    BB60["Block 60\n0x5c5b40\n0x5c5b50"]
    BB61["Block 61\n0x5c5b50\n0x5c5b50"]
    BB62["Block 62\n0x5c5b50\n0x5c5b58"]
    BB63["Block 63\n0x5c5b58\n0x5c5b58"]
    BB64["Block 64\n0x5c5b58\n0x5c5b64"]
    BB65["Block 65\n0x5c5b64\n0x5c5b64"]
    BB66["Block 66\n0x5c5b64\n0x5c5b7c"]
    BB67["Block 67\n0x5c5b7c\n0x5c5b7c"]
    BB68["Block 68\n0x5c5b7c\n0x5c5b8c"]
    BB69["Block 69\n0x5c5b8c\n0x5c5b8c"]
    BB70["Block 70\n0x5c5b8c\n0x5c5b94"]
    BB71["Block 71\n0x5c5b94\n0x5c5b94"]
    BB72["Block 72\n0x5c5b94\n0x5c5bac"]
    BB73["Block 73\n0x5c5bac\n0x5c5bac"]
    BB74["Block 74\n0x5c5bac\n0x5c5bb8"]
    BB75["Block 75\n0x5c5bb8\n0x5c5bb8"]
    BB76["Block 76\n0x5c5bb8\n0x5c5bc4"]
    BB77["Block 77\n0x5c5bc4\n0x5c5bc4"]
    BB78["Block 78\n0x5c5bc4\n0x5c5bcc"]
    BB79["Block 79\n0x5c5bcc\n0x5c5bcc"]
    BB80["Block 80\n0x5c5bcc\n0x5c5bd8"]
    BB81["Block 81\n0x5c5bd8\n0x5c5bd8"]
    BB82["Block 82\n0x5c5bd8\n0x5c5bf0"]
    BB83["Block 83\n0x5c5bf0\n0x5c5bf0"]
    BB84["Block 84\n0x5c5bf0\n0x5c5c00"]
    BB85["Block 85\n0x5c5c00\n0x5c5c00"]
    BB86["Block 86\n0x5c5c00\n0x5c5c08"]
    BB87["Block 87\n0x5c5c08\n0x5c5c08"]
    BB88["Block 88\n0x5c5c08\n0x5c5c18"]
    BB89["Block 89\n0x5c5c18\n0x5c5c18"]
    BB90["Block 90\n0x5c5c18\n0x5c5c28"]
    BB91["Block 91\n0x5c5c28\n0x5c5c28"]
    BB92["Block 92\n0x5c5c28\n0x5c5c38"]
    BB93["Block 93\n0x5c5c38\n0x5c5c38"]
    BB94["Block 94\n0x5c5c38\n0x5c5c44"]
    BB95["Block 95\n0x5c5c44\n0x5c5c44"]
    BB96["Block 96\n0x5c5c44\n0x5c5c50"]
    BB97["Block 97\n0x5c5c50\n0x5c5c50"]
    BB98["Block 98\n0x5c5c50\n0x5c5c5c"]
    BB99["Block 99\n0x5c5c5c\n0x5c5c5c"]
    BB100["Block 100\n0x5c5c5c\n0x5c5c64"]
    BB101["Block 101\n0x5c5c64\n0x5c5c64"]
    BB102["Block 102\n0x5c5c64\n0x5c5c6c"]
    BB103["Block 103\n0x5c5c6c\n0x5c5c6c"]
    BB104["Block 104\n0x5c5c6c\n0x5c5c8c"]
    BB105["Block 105\n0x5c5c90\n0x5c5c90"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB54
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB105
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5940 | 0x5c5944 | 0 | 2 |
| 1 | 0x5c5948 | 0x5c596c | 1 | 2 |
| 2 | 0x5c596c | 0x5c596c | 1 | 1 |
| 3 | 0x5c596c | 0x5c5978 | 2 | 2 |
| 4 | 0x5c5978 | 0x5c5978 | 1 | 1 |
| 5 | 0x5c5978 | 0x5c5988 | 2 | 2 |
| 6 | 0x5c5988 | 0x5c5988 | 1 | 1 |
| 7 | 0x5c5988 | 0x5c5990 | 2 | 2 |
| 8 | 0x5c5990 | 0x5c5990 | 1 | 1 |
| 9 | 0x5c5990 | 0x5c59a8 | 2 | 2 |
| 10 | 0x5c59a8 | 0x5c59a8 | 1 | 1 |
| 11 | 0x5c59a8 | 0x5c59b4 | 2 | 2 |
| 12 | 0x5c59b4 | 0x5c59b4 | 1 | 1 |
| 13 | 0x5c59b4 | 0x5c59bc | 2 | 2 |
| 14 | 0x5c59bc | 0x5c59bc | 1 | 1 |
| 15 | 0x5c59bc | 0x5c59c4 | 2 | 2 |
| 16 | 0x5c59c4 | 0x5c59c4 | 1 | 1 |
| 17 | 0x5c59c4 | 0x5c59d0 | 2 | 1 |
| 18 | 0x5c59d4 | 0x5c59d8 | 2 | 2 |
| 19 | 0x5c59dc | 0x5c59f4 | 1 | 2 |
| 20 | 0x5c59f4 | 0x5c59f4 | 1 | 1 |
| 21 | 0x5c59f4 | 0x5c5a00 | 2 | 2 |
| 22 | 0x5c5a00 | 0x5c5a00 | 1 | 1 |
| 23 | 0x5c5a00 | 0x5c5a0c | 2 | 2 |
| 24 | 0x5c5a0c | 0x5c5a0c | 1 | 1 |
| 25 | 0x5c5a0c | 0x5c5a18 | 2 | 2 |
| 26 | 0x5c5a18 | 0x5c5a18 | 1 | 1 |
| 27 | 0x5c5a18 | 0x5c5a28 | 2 | 2 |
| 28 | 0x5c5a28 | 0x5c5a28 | 1 | 1 |
| 29 | 0x5c5a28 | 0x5c5a38 | 2 | 2 |
| 30 | 0x5c5a38 | 0x5c5a38 | 1 | 1 |
| 31 | 0x5c5a38 | 0x5c5a48 | 2 | 2 |
| 32 | 0x5c5a48 | 0x5c5a48 | 1 | 1 |
| 33 | 0x5c5a48 | 0x5c5a50 | 2 | 2 |
| 34 | 0x5c5a50 | 0x5c5a50 | 1 | 1 |
| 35 | 0x5c5a50 | 0x5c5a60 | 2 | 1 |
| 36 | 0x5c5a64 | 0x5c5a68 | 2 | 2 |
| 37 | 0x5c5a6c | 0x5c5a84 | 1 | 2 |
| 38 | 0x5c5a84 | 0x5c5a84 | 1 | 1 |
| 39 | 0x5c5a84 | 0x5c5a90 | 2 | 2 |
| 40 | 0x5c5a90 | 0x5c5a90 | 1 | 1 |
| 41 | 0x5c5a90 | 0x5c5a9c | 2 | 2 |
| 42 | 0x5c5a9c | 0x5c5a9c | 1 | 1 |
| 43 | 0x5c5a9c | 0x5c5aa8 | 2 | 2 |
| 44 | 0x5c5aa8 | 0x5c5aa8 | 1 | 1 |
| 45 | 0x5c5aa8 | 0x5c5ab8 | 2 | 2 |
| 46 | 0x5c5ab8 | 0x5c5ab8 | 1 | 1 |
| 47 | 0x5c5ab8 | 0x5c5ac8 | 2 | 2 |
| 48 | 0x5c5ac8 | 0x5c5ac8 | 1 | 1 |
| 49 | 0x5c5ac8 | 0x5c5ad8 | 2 | 2 |
| 50 | 0x5c5ad8 | 0x5c5ad8 | 1 | 1 |
| 51 | 0x5c5ad8 | 0x5c5ae0 | 2 | 2 |
| 52 | 0x5c5ae0 | 0x5c5ae0 | 1 | 1 |
| 53 | 0x5c5ae0 | 0x5c5af0 | 2 | 1 |
| 54 | 0x5c5af4 | 0x5c5af8 | 2 | 2 |
| 55 | 0x5c5afc | 0x5c5b00 | 1 | 2 |
| 56 | 0x5c5b04 | 0x5c5b34 | 2 | 2 |
| 57 | 0x5c5b34 | 0x5c5b34 | 1 | 1 |
| 58 | 0x5c5b34 | 0x5c5b40 | 2 | 2 |
| 59 | 0x5c5b40 | 0x5c5b40 | 1 | 1 |
| 60 | 0x5c5b40 | 0x5c5b50 | 2 | 2 |
| 61 | 0x5c5b50 | 0x5c5b50 | 1 | 1 |
| 62 | 0x5c5b50 | 0x5c5b58 | 2 | 2 |
| 63 | 0x5c5b58 | 0x5c5b58 | 1 | 1 |
| 64 | 0x5c5b58 | 0x5c5b64 | 2 | 2 |
| 65 | 0x5c5b64 | 0x5c5b64 | 1 | 1 |
| 66 | 0x5c5b64 | 0x5c5b7c | 2 | 2 |
| 67 | 0x5c5b7c | 0x5c5b7c | 1 | 1 |
| 68 | 0x5c5b7c | 0x5c5b8c | 2 | 2 |
| 69 | 0x5c5b8c | 0x5c5b8c | 1 | 1 |
| 70 | 0x5c5b8c | 0x5c5b94 | 2 | 2 |
| 71 | 0x5c5b94 | 0x5c5b94 | 1 | 1 |
| 72 | 0x5c5b94 | 0x5c5bac | 2 | 2 |
| 73 | 0x5c5bac | 0x5c5bac | 1 | 1 |
| 74 | 0x5c5bac | 0x5c5bb8 | 2 | 2 |
| 75 | 0x5c5bb8 | 0x5c5bb8 | 1 | 1 |
| 76 | 0x5c5bb8 | 0x5c5bc4 | 2 | 2 |
| 77 | 0x5c5bc4 | 0x5c5bc4 | 1 | 1 |
| 78 | 0x5c5bc4 | 0x5c5bcc | 2 | 2 |
| 79 | 0x5c5bcc | 0x5c5bcc | 1 | 1 |
| 80 | 0x5c5bcc | 0x5c5bd8 | 2 | 2 |
| 81 | 0x5c5bd8 | 0x5c5bd8 | 1 | 1 |
| 82 | 0x5c5bd8 | 0x5c5bf0 | 2 | 2 |
| 83 | 0x5c5bf0 | 0x5c5bf0 | 1 | 1 |
| 84 | 0x5c5bf0 | 0x5c5c00 | 2 | 2 |
| 85 | 0x5c5c00 | 0x5c5c00 | 1 | 1 |
| 86 | 0x5c5c00 | 0x5c5c08 | 2 | 2 |
| 87 | 0x5c5c08 | 0x5c5c08 | 1 | 1 |
| 88 | 0x5c5c08 | 0x5c5c18 | 2 | 2 |
| 89 | 0x5c5c18 | 0x5c5c18 | 1 | 1 |
| 90 | 0x5c5c18 | 0x5c5c28 | 2 | 2 |
| 91 | 0x5c5c28 | 0x5c5c28 | 1 | 1 |
| 92 | 0x5c5c28 | 0x5c5c38 | 2 | 2 |
| 93 | 0x5c5c38 | 0x5c5c38 | 1 | 1 |
| 94 | 0x5c5c38 | 0x5c5c44 | 2 | 2 |
| 95 | 0x5c5c44 | 0x5c5c44 | 1 | 1 |
| 96 | 0x5c5c44 | 0x5c5c50 | 2 | 2 |
| 97 | 0x5c5c50 | 0x5c5c50 | 1 | 1 |
| 98 | 0x5c5c50 | 0x5c5c5c | 2 | 2 |
| 99 | 0x5c5c5c | 0x5c5c5c | 1 | 1 |
| 100 | 0x5c5c5c | 0x5c5c64 | 2 | 2 |
| 101 | 0x5c5c64 | 0x5c5c64 | 1 | 1 |
| 102 | 0x5c5c64 | 0x5c5c6c | 2 | 2 |
| 103 | 0x5c5c6c | 0x5c5c6c | 1 | 1 |
| 104 | 0x5c5c6c | 0x5c5c8c | 2 | 1 |
| 105 | 0x5c5c90 | 0x5c5c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5940\n0x5c5947"]
    BB1["Block 1\n0x5c5948\n0x5c59d3"]
    BB2["Block 2\n0x5c59d4\n0x5c59db"]
    BB3["Block 3\n0x5c59dc\n0x5c5a63"]
    BB4["Block 4\n0x5c5a64\n0x5c5a6b"]
    BB5["Block 5\n0x5c5a6c\n0x5c5af3"]
    BB6["Block 6\n0x5c5af4\n0x5c5afb"]
    BB7["Block 7\n0x5c5afc\n0x5c5b03"]
    BB8["Block 8\n0x5c5b04\n0x5c5c8f"]
    BB9["Block 9\n0x5c5c90\n0x5c5c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c5940 | 0x5c5947 | 2 |
| 1 | 0x5c5948 | 0x5c59d3 | 35 |
| 2 | 0x5c59d4 | 0x5c59db | 2 |
| 3 | 0x5c59dc | 0x5c5a63 | 34 |
| 4 | 0x5c5a64 | 0x5c5a6b | 2 |
| 5 | 0x5c5a6c | 0x5c5af3 | 34 |
| 6 | 0x5c5af4 | 0x5c5afb | 2 |
| 7 | 0x5c5afc | 0x5c5b03 | 2 |
| 8 | 0x5c5b04 | 0x5c5c8f | 99 |
| 9 | 0x5c5c90 | 0x5c5c93 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 18 | 19 |
| 36 | 37 |
| 54 | 55 |
| 54 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MouseSetUp | CMouseControllerState * |
| parameter | bMouseControls | bool |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0x10000424, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004d4, 8) |
| global_write | addr: (unique, 0x100004ec, 8) |
| global_write | addr: (unique, 0x10000504, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000724, 8) |
| global_write | addr: (unique, 0x1000073c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000764, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitDefaultControlConfigMouse["InitDefaultControlConfigMouse"]
    ReinitControls_caller["ReinitControls"]
    ReinitControls_caller --> InitDefaultControlConfigMouse
    InitDefaultControlConfigMouse_caller["InitDefaultControlConfigMouse"]
    InitDefaultControlConfigMouse_caller --> InitDefaultControlConfigMouse
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReinitControls` | `CControllerConfigManager` | `0x5c3e98` |
| `InitDefaultControlConfigMouse` | `CControllerConfigManager` | `0x32dfc0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948090` | — | — | DATA | No | Yes |
| `0x32dfcc` | CControllerConfigManager::InitDefaultControlConfigMouse | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878018` | — | — | INDIRECTION | No | Yes |
| `0x8ce140` | — | — | DATA | No | Yes |
| `0x5c3edc` | CControllerConfigManager::ReinitControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

