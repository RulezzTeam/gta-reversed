# Function: `EnableButtons`

> **Qualified Name:** `CAdjustableHUD::EnableButtons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440270` |
| **Signature** | `void EnableButtons(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x440270` .. `0x44043f` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:639
DWARF DIE: 27d102
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void EnableButtons(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x440270
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void EnableButtons(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 */

/* AdjustableHUD.cpp:639
   DWARF DIE: 27d102
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void EnableButtons(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::EnableButtons(CAdjustableHUD *this)

{
  int32 iVar1;
  int32 iVar2;
  CWidget *pCVar3;
  CWidget *pCVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
                    /* Unresolved local var: CWidget * pWidgetSwapWeapons@[???]
                       Unresolved local var: CWidget * pWidgetMissionStart@[???]
                       Unresolved local var: CWidget * pWidgetMissionCancel@[???]
                       Unresolved local var: CWidget * pWidgetMissionStartVigilante@[???]
                       Unresolved local var: CWidget * pWidgetMissionCancelVigilante@[???]
                       Unresolved local var: CWidget * pWidgetPurchase@[???]
                       Unresolved local var: CWidget * pWidgetVehicleShootLeft@[???]
                       Unresolved local var: CWidget * pWidgetVehicleTurretLeft@[???]
                       Unresolved local var: CWidget * pWidgetVehicleShootRight@[???]
                       Unresolved local var: CWidget * pWidgetVehicleTurretRight@[???] */
  this->m_AdjustableButtons[2].m_bShownAsRed = true;
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CTouchInterface::m_pWidgets[0x15] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x15]->m_bCachedEnabled != false)) {
    this->m_AdjustableButtons[2].m_bShownAsRed = false;
  }
  if ((CTouchInterface::m_pWidgets[0x21] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x21]->m_bCachedEnabled != false)) {
    this->m_AdjustableButtons[2].m_bShownAsRed = false;
  }
  this->m_AdjustableButtons[3].m_bShownAsRed = true;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CWidget * pWidgetVCShootAlt@[???] */
  if (CTouchInterface::m_pWidgets[0x16] != (CWidget *)0x0) {
    this->m_AdjustableButtons[3].m_bShownAsRed =
         (bool)(CTouchInterface::m_pWidgets[0x16]->m_bCachedEnabled ^ 1);
  }
  this->m_AdjustableButtons[4].m_bShownAsRed = true;
  if ((CTouchInterface::m_pWidgets[0x1d] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x1d]->m_bCachedEnabled != false)) {
    this->m_AdjustableButtons[4].m_bShownAsRed = false;
  }
  this->m_AdjustableButtons[5].m_bShownAsRed = true;
  if ((((((CTouchInterface::m_pWidgets[0x45] != (CWidget *)0x0) &&
         (CTouchInterface::m_pWidgets[0x45]->m_bCachedEnabled != false)) ||
        ((CTouchInterface::m_pWidgets[0x47] != (CWidget *)0x0 &&
         (CTouchInterface::m_pWidgets[0x47]->m_bCachedEnabled != false)))) ||
       ((CTouchInterface::m_pWidgets[0x46] != (CWidget *)0x0 &&
        (CTouchInterface::m_pWidgets[0x46]->m_bCachedEnabled != false)))) ||
      ((CTouchInterface::m_pWidgets[0x48] != (CWidget *)0x0 &&
       (CTouchInterface::m_pWidgets[0x48]->m_bCachedEnabled != false)))) ||
     ((CTouchInterface::m_pWidgets[0x1c] != (CWidget *)0x0 &&
      (CTouchInterface::m_pWidgets[0x1c]->m_bCachedEnabled != false)))) {
    this->m_AdjustableButtons[5].m_bShownAsRed = false;
  }
  pCVar4 = CTouchInterface::m_pWidgets[0x1a];
  pCVar3 = CTouchInterface::m_pWidgets[0x10];
  this->m_AdjustableButtons[0xd].m_bShownAsRed = true;
  if (((pCVar3 == (CWidget *)0x0) || (pCVar3->m_bCachedEnabled == false)) &&
     ((pCVar4 == (CWidget *)0x0 || (pCVar4->m_bCachedEnabled == false)))) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
    this->m_AdjustableButtons[0xd].m_bShownAsRed = false;
  }
  pCVar4 = CTouchInterface::m_pWidgets[0x1b];
  pCVar3 = CTouchInterface::m_pWidgets[0x11];
  this->m_AdjustableButtons[0xe].m_bShownAsRed = true;
  if (((pCVar3 == (CWidget *)0x0) || (pCVar3->m_bCachedEnabled == false)) &&
     ((pCVar4 == (CWidget *)0x0 || (pCVar4->m_bCachedEnabled == false)))) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
    this->m_AdjustableButtons[0xe].m_bShownAsRed = false;
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  iVar1 = MobileSettings::settings[3].value;
  bVar5 = MobileSettings::settings[3].value != 1;
  this->m_AdjustableButtons[9].m_bShownAsRed = bVar5;
  this->m_AdjustableButtons[10].m_bShownAsRed = bVar5;
  if ((CTouchInterface::m_pWidgets[0x32] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x32]->m_bCachedEnabled != false)) {
    this->m_AdjustableButtons[9].m_bShownAsRed = false;
  }
  if ((CTouchInterface::m_pWidgets[0x33] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x33]->m_bCachedEnabled != false)) {
    this->m_AdjustableButtons[10].m_bShownAsRed = false;
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  iVar2 = MobileSettings::settings[9].value;
  this->m_AdjustableButtons[0x12].m_bShownAsRed = true;
  bVar5 = iVar2 != 0;
  this->m_AdjustableButtons[6].m_bShownAsRed = bVar5;
  this->m_AdjustableButtons[7].m_bShownAsRed = bVar5;
  this->m_AdjustableButtons[0x10].m_bShownAsRed = bVar5;
  if ((CTouchInterface::m_pWidgets[0xc] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0xc]->m_bCachedEnabled != false)) {
    this->m_AdjustableButtons[0x12].m_bShownAsRed = false;
  }
  if (iVar1 != 1) {
    this->m_AdjustableButtons[9].m_bShownAsRed = bVar6;
    this->m_AdjustableButtons[10].m_bShownAsRed = bVar7;
    this->m_AdjustableButtons[0xd].m_bShownAsRed = true;
    this->m_AdjustableButtons[0xe].m_bShownAsRed = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x440274` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x440274` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x440274` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x440274` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x440274` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x440274` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x440274` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x440274` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x440274` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x440274` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x440274` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x440274` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x440274` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x440274` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x440274` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x440274` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x440274` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x440274` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x440274` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x440274` | **PTRADD** | `(unique, 0x10000246, 8)` | `(unique, 0x10000026, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x440274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000246, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x440284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x440284` | **CBRANCH** | `` | `(ram, 0x440294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x440288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x440288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20b8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x44028c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x44028c` | **CBRANCH** | `` | `(ram, 0x440294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x440290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x440290` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x440290` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x440290` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x440290` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x440290` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x440290` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x440290` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x440290` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x440290` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x440290` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x440290` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x440290` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x440290` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x440290` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x440290` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x440290` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x440290` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x440290` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x440290` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x440290` | **PTRADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000003e, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x440290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x440294` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x440298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2118, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x440298` | **CBRANCH** | `` | `(ram, 0x4402a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x44029c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x44029c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2118, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4402a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x4402a0` | **CBRANCH** | `` | `(ram, 0x4402a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4402a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x4402a4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4402a4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4402a4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4402a4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4402a4` | **PTRADD** | `(unique, 0x10000266, 8)` | `(unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4402a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000266, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4402a8` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4402ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x4402ac` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4402ac` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4402ac` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4402ac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4402ac` | **PTRADD** | `(unique, 0x10000276, 8)` | `(unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4402ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000276, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4402b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x4402b4` | **CBRANCH** | `` | `(ram, 0x4402c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4402b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x4402b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20c0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4402bc` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 141 | `0x4402c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000040e, 1)` | Store value to memory address |
| 142 | `0x4402c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4402c0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4402c0` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4402c0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4402c0` | **PTRADD** | `(unique, 0x10000286, 8)` | `(unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4402c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000286, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4402c0` | **CAST** | `(unique, 0x1000040e, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 164 | `0x4402c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 165 | `0x4402c4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4402c4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4402c4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4402c4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4402c4` | **PTRADD** | `(unique, 0x10000296, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4402c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000296, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4402cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x4402cc` | **CBRANCH** | `` | `(ram, 0x4402dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4402d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x4402d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20f8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4402d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x4402d4` | **CBRANCH** | `` | `(ram, 0x4402dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4402d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x4402d8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4402d8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4402d8` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4402d8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4402d8` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4402d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4402dc` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4402e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 251 | `0x4402e0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4402e0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4402e0` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4402e0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4402e0` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x4402e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4402f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 273 | `0x4402f8` | **CBRANCH** | `` | `(ram, 0x440304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x4402fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x4402fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2238, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x440300` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 277 | `0x440300` | **CBRANCH** | `` | `(ram, 0x440334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 278 | `0x440304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x440304` | **CBRANCH** | `` | `(ram, 0x440310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x440308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 281 | `0x440308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2248, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x44030c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x44030c` | **CBRANCH** | `` | `(ram, 0x440334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x440310` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2240, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x440310` | **CBRANCH** | `` | `(ram, 0x44031c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x440314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x440314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2240, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x440318` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 289 | `0x440318` | **CBRANCH** | `` | `(ram, 0x440334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 290 | `0x44031c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2250, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x44031c` | **CBRANCH** | `` | `(ram, 0x440328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x440320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x440320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2250, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x440324` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x440324` | **CBRANCH** | `` | `(ram, 0x440334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 296 | `0x440328` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x440328` | **CBRANCH** | `` | `(ram, 0x440338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x44032c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x44032c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20f0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x440330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 301 | `0x440330` | **CBRANCH** | `` | `(ram, 0x440338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 302 | `0x440334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x440334` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x440334` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x440334` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x440334` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x440334` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x440334` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x440334` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x440334` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x440334` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x440334` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x440334` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x440334` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x440334` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x440334` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x440334` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x440334` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x440334` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x440334` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x440334` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x440334` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x440334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x440338` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x440338` | **COPY** | `(unique, 0x100003ee, 8)` | `(ram, 0x9d2090, 8)` | Direct copy/assignment of a value |
| 343 | `0x440338` | **COPY** | `(unique, 0x100003fe, 8)` | `(ram, 0x9d20e0, 8)` | Direct copy/assignment of a value |
| 344 | `0x440344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 345 | `0x440344` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x440344` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x440344` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x440344` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x440344` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x440344` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x440344` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x440344` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x440344` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x440344` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x440344` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x440344` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x440344` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x440344` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x440344` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x440344` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x440344` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x440344` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x440344` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x440344` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100000fe, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x440344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x440348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 367 | `0x440348` | **CBRANCH** | `` | `(ram, 0x440354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 368 | `0x44034c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x44034c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ee, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x440350` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 371 | `0x440350` | **CBRANCH** | `` | `(ram, 0x440360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 372 | `0x440354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 373 | `0x440354` | **CBRANCH** | `` | `(ram, 0x44036c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 374 | `0x440358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 375 | `0x440358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fe, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x44035c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x44035c` | **CBRANCH** | `` | `(ram, 0x44036c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 378 | `0x440360` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 379 | `0x440364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 380 | `0x440364` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x440364` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x440364` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x440364` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x440364` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x440364` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x440364` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x440364` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x440364` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x440364` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x440364` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x440364` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x440364` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x440364` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x440364` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x440364` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x440364` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x440364` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x440364` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x440364` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000011e, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x440364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x440368` | **BRANCH** | `` | `(ram, 0x440370, 1)` | Unconditional jump to target address |
| 402 | `0x44036c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 403 | `0x440370` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x440370` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x440370` | **COPY** | `(unique, 0x100003f6, 8)` | `(ram, 0x9d2098, 8)` | Direct copy/assignment of a value |
| 423 | `0x440370` | **COPY** | `(unique, 0x10000406, 8)` | `(ram, 0x9d20e8, 8)` | Direct copy/assignment of a value |
| 424 | `0x44037c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 425 | `0x44037c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x44037c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x44037c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x44037c` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x44037c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x44037c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x44037c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x44037c` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x44037c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x44037c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x44037c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x44037c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x44037c` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000012e, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x44037c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x440380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 447 | `0x440380` | **CBRANCH** | `` | `(ram, 0x44038c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 448 | `0x440384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 449 | `0x440384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x440388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 451 | `0x440388` | **CBRANCH** | `` | `(ram, 0x440398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 452 | `0x44038c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 453 | `0x44038c` | **CBRANCH** | `` | `(ram, 0x4403a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 454 | `0x440390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 455 | `0x440390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000406, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x440394` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 457 | `0x440394` | **CBRANCH** | `` | `(ram, 0x4403a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 458 | `0x440398` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 459 | `0x44039c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 460 | `0x44039c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x44039c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x44039c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x44039c` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x44039c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x44039c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x44039c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x44039c` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x44039c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x44039c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x44039c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x44039c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x44039c` | **PTRADD** | `(unique, 0x10000306, 8)` | `(unique, 0x1000014e, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x44039c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000306, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4403a0` | **BRANCH** | `` | `(ram, 0x4403a8, 1)` | Unconditional jump to target address |
| 482 | `0x4403a4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 483 | `0x4403a8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4403a8` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4403a8` | **COPY** | `(unique, 0x100003e6, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 503 | `0x4403b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bebc0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 504 | `0x4403bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 505 | `0x4403bc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4403bc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4403bc` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4403bc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4403bc` | **PTRADD** | `(unique, 0x10000316, 8)` | `(unique, 0x1000015e, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x4403bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000316, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4403c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 527 | `0x4403c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4403c0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4403c0` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4403c0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4403c0` | **PTRADD** | `(unique, 0x10000326, 8)` | `(unique, 0x1000016e, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4403c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000326, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4403c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 549 | `0x4403c8` | **CBRANCH** | `` | `(ram, 0x4403d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 550 | `0x4403cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 551 | `0x4403cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d21a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4403d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 553 | `0x4403d0` | **CBRANCH** | `` | `(ram, 0x4403d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 554 | `0x4403d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 555 | `0x4403d4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4403d4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4403d4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4403d4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4403d4` | **PTRADD** | `(unique, 0x10000336, 8)` | `(unique, 0x10000186, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x4403d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000336, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4403d8` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4403dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 595 | `0x4403dc` | **CBRANCH** | `` | `(ram, 0x4403ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 596 | `0x4403e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 597 | `0x4403e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d21a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4403e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 599 | `0x4403e4` | **CBRANCH** | `` | `(ram, 0x4403ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 600 | `0x4403e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 601 | `0x4403e8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4403e8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4403e8` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4403e8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4403e8` | **PTRADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000019e, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x4403e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4403ec` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4403ec` | **COPY** | `(unique, 0x100003ea, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 641 | `0x4403f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 642 | `0x4403f4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4403f4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4403f4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4403f4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4403f4` | **PTRADD** | `(unique, 0x10000356, 8)` | `(unique, 0x100001ae, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x4403f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4403f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003ea, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x440400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 665 | `0x440400` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x440400` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x440400` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x440400` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x440400` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x440400` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x440400` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x440400` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x440400` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x440400` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x440400` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x440400` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x440400` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x440400` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x440400` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x440400` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x440400` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x440400` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x440400` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x440400` | **PTRADD** | `(unique, 0x10000366, 8)` | `(unique, 0x100001be, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x440400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000366, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x440404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 687 | `0x440404` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x440404` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x440404` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x440404` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x440404` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x440404` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x440404` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x440404` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x440404` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x440404` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x440404` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x440404` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x440404` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x440404` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x440404` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x440404` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x440404` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x440404` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x440404` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x440404` | **PTRADD** | `(unique, 0x10000376, 8)` | `(unique, 0x100001ce, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x440404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000376, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x440408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 709 | `0x440408` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x440408` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x440408` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x440408` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x440408` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x440408` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x440408` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x440408` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x440408` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x440408` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x440408` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x440408` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x440408` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x440408` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x440408` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x440408` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x440408` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x440408` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x440408` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x440408` | **PTRADD** | `(unique, 0x10000386, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x440408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x440410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 731 | `0x440410` | **CBRANCH** | `` | `(ram, 0x440420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 732 | `0x440414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 733 | `0x440414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2070, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x440418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 735 | `0x440418` | **CBRANCH** | `` | `(ram, 0x440420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 736 | `0x44041c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 737 | `0x44041c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x44041c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x44041c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x44041c` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x44041c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x44041c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x44041c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x44041c` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x44041c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x44041c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x44041c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x44041c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x44041c` | **PTRADD** | `(unique, 0x10000396, 8)` | `(unique, 0x100001f6, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x44041c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000396, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x440420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003e6, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 759 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x440420` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x440424` | **CBRANCH** | `` | `(ram, 0x44043c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x44042c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 779 | `0x44042c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x44042c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x44042c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x44042c` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x44042c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x44042c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x44042c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x44042c` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x44042c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x44042c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x44042c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x44042c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x44042c` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000206, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x44042c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x440430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 801 | `0x440430` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x440430` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x440430` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x440430` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x440430` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x440430` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x440430` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x440430` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x440430` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x440430` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x440430` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x440430` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x440430` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x440430` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x440430` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x440430` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x440430` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x440430` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x440430` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x440430` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000216, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x440430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x440434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 823 | `0x440434` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x440434` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x440434` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x440434` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x440434` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x440434` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x440434` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x440434` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x440434` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x440434` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x440434` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x440434` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x440434` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x440434` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x440434` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x440434` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x440434` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x440434` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x440434` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x440434` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000226, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x440434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x440438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 845 | `0x440438` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x440438` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x440438` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x440438` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x440438` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x440438` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x440438` | **INDIRECT** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x440438` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x440438` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x440438` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x440438` | **INDIRECT** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x440438` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x440438` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x440438` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x440438` | **INDIRECT** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x440438` | **INDIRECT** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x440438` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x440438` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x440438` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x440438` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000236, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x440438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x44043c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 867 | `0x44043c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 868 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x44043c` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 870 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x44043c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 872 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x44043c` | **COPY** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8)` | Direct copy/assignment of a value |
| 874 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x44043c` | **COPY** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8)` | Direct copy/assignment of a value |
| 876 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x44043c` | **COPY** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8)` | Direct copy/assignment of a value |
| 878 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x44043c` | **COPY** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8)` | Direct copy/assignment of a value |
| 880 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d20c0, 8)` | `(ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x44043c` | **COPY** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8)` | Direct copy/assignment of a value |
| 882 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x44043c` | **COPY** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8)` | Direct copy/assignment of a value |
| 884 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x44043c` | **COPY** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8)` | Direct copy/assignment of a value |
| 886 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x44043c` | **COPY** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8)` | Direct copy/assignment of a value |
| 888 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d20f8, 8)` | `(ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x44043c` | **COPY** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8)` | Direct copy/assignment of a value |
| 890 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x44043c` | **COPY** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8)` | Direct copy/assignment of a value |
| 892 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x44043c` | **COPY** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8)` | Direct copy/assignment of a value |
| 894 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x44043c` | **COPY** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8)` | Direct copy/assignment of a value |
| 896 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2238, 8)` | `(ram, 0x9d2238, 8), (ram, 0x9d2238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x44043c` | **COPY** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8)` | Direct copy/assignment of a value |
| 898 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2240, 8)` | `(ram, 0x9d2240, 8), (ram, 0x9d2240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x44043c` | **COPY** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8)` | Direct copy/assignment of a value |
| 900 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x44043c` | **COPY** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8)` | Direct copy/assignment of a value |
| 902 | `0x44043c` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar7 | (register, 0x4050, 1) | ? | — | 284 | 581 | 297 |
| bVar7 | (register, 0x4050, 1) | ? | — | 579 | 581 | 2 |
| bVar7 | (register, 0x4050, 1) | ? | — | 580 | 581 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 281 | 578 | 297 |
| bVar6 | (register, 0x4048, 1) | ? | — | 576 | 578 | 2 |
| bVar6 | (register, 0x4048, 1) | ? | — | 577 | 578 | 1 |
| bVar5 | (register, 0x108, 1) | ? | — | 187 | 199 | 12 |
| bVar5 | (register, 0x108, 1) | ? | — | 238 | 253 | 15 |
| pCVar4 | (unique, 0x100003fe, 8) | ? | — | 133 | 1390 | 1257 |
| pCVar4 | (unique, 0x10000406, 8) | ? | — | 162 | 1391 | 1229 |
| pCVar3 | (unique, 0x100003ee, 8) | ? | — | 126 | 1388 | 1262 |
| pCVar3 | (unique, 0x100003f6, 8) | ? | — | 155 | 1389 | 1234 |
| iVar2 | (unique, 0x100003ea, 4) | ? | — | 238 | 1387 | 1149 |
| iVar1 | (unique, 0x100003e6, 4) | ? | — | 272 | 1386 | 1114 |
| this | (register, 0x4000, 8) | ? | — | 1266 | 1332 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (register, 0x4050, 1) | 0x4403a8 | STORE@0x440430 |
| bVar6 | (register, 0x4048, 1) | 0x440370 | STORE@0x44042c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 61

## Decompiler AST

Nodes: 1853 | Edges: 1852

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x440270 | — |
| block_1 | BlockNode | B1 | 0x440288 | — |
| block_2 | BlockNode | B2 | 0x440290 | — |
| block_3 | BlockNode | B3 | 0x440294 | — |
| block_4 | BlockNode | B4 | 0x44029c | — |
| block_5 | BlockNode | B5 | 0x4402a4 | — |
| block_6 | BlockNode | B6 | 0x4402a8 | — |
| block_7 | BlockNode | B7 | 0x4402b8 | — |
| block_8 | BlockNode | B8 | 0x4402c4 | — |
| block_9 | BlockNode | B9 | 0x4402d0 | — |
| block_10 | BlockNode | B10 | 0x4402d8 | — |
| block_11 | BlockNode | B11 | 0x4402dc | — |
| block_12 | BlockNode | B12 | 0x4402fc | — |
| block_13 | BlockNode | B13 | 0x440304 | — |
| block_14 | BlockNode | B14 | 0x440308 | — |
| block_15 | BlockNode | B15 | 0x440310 | — |
| block_16 | BlockNode | B16 | 0x440314 | — |
| block_17 | BlockNode | B17 | 0x44031c | — |
| block_18 | BlockNode | B18 | 0x440320 | — |
| block_19 | BlockNode | B19 | 0x440328 | — |
| block_20 | BlockNode | B20 | 0x44032c | — |
| block_21 | BlockNode | B21 | 0x440334 | — |
| block_22 | BlockNode | B22 | 0x440338 | — |
| block_23 | BlockNode | B23 | 0x44034c | — |
| block_24 | BlockNode | B24 | 0x440354 | — |
| block_25 | BlockNode | B25 | 0x440358 | — |
| block_26 | BlockNode | B26 | 0x44036c | — |
| block_27 | BlockNode | B27 | 0x440360 | — |
| block_28 | BlockNode | B28 | 0x440370 | — |
| block_29 | BlockNode | B29 | 0x440384 | — |
| block_30 | BlockNode | B30 | 0x44038c | — |
| block_31 | BlockNode | B31 | 0x440390 | — |
| block_32 | BlockNode | B32 | 0x4403a4 | — |
| block_33 | BlockNode | B33 | 0x440398 | — |
| block_34 | BlockNode | B34 | 0x4403a8 | — |
| block_35 | BlockNode | B35 | 0x4403cc | — |
| block_36 | BlockNode | B36 | 0x4403d4 | — |
| block_37 | BlockNode | B37 | 0x4403d8 | — |
| block_38 | BlockNode | B38 | 0x4403e0 | — |
| block_39 | BlockNode | B39 | 0x4403e8 | — |
| block_40 | BlockNode | B40 | 0x4403ec | — |
| block_41 | BlockNode | B41 | 0x440414 | — |
| block_42 | BlockNode | B42 | 0x44041c | — |
| block_43 | BlockNode | B43 | 0x440420 | — |
| block_44 | BlockNode | B44 | 0x440428 | — |
| block_45 | BlockNode | B45 | 0x44043c | — |
| stmt_0 | StmtNode | store | 0x440274 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x440274 | 1 |
| expr_3 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x440274 | 2 |
| expr_5 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x440274 | 3 |
| expr_7 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x440274 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x440274 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x440274 | 6 |
| expr_13 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x440274 | 7 |
| expr_15 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x440274 | 8 |
| expr_17 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x440274 | 9 |
| expr_19 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x440274 | 10 |
| expr_21 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x440274 | 11 |
| expr_23 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x440274 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x440274 | 13 |
| expr_27 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x440274 | 14 |
| expr_29 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x440274 | 15 |
| expr_31 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x440274 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x440274 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x440274 | 18 |
| expr_37 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x440274 | 19 |
| expr_39 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x440274 | 20 |
| expr_41 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000026, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_42 | StmtNode | assignment | 0x440274 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000246, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x440284 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d20b8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x440284 | 23 |
| expr_47 | ExprNode | None (ram, 0x440294, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x440288 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x440288 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d20b8, 8), (const, 0x5a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x44028c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x44028c | 27 |
| expr_55 | ExprNode | None (ram, 0x440294, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | store | 0x440290 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x440290 | 29 |
| expr_59 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x13, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x440290 | 30 |
| expr_61 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x13, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x440290 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x13, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x440290 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x13, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x440290 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x13, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x440290 | 34 |
| expr_69 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x13, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x440290 | 35 |
| expr_71 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x13, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x440290 | 36 |
| expr_73 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x13, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x440290 | 37 |
| expr_75 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x13, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x440290 | 38 |
| expr_77 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x13, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x440290 | 39 |
| expr_79 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x13, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x440290 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x13, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x440290 | 41 |
| expr_83 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x13, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x440290 | 42 |
| expr_85 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x13, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x440290 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x13, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x440290 | 44 |
| expr_89 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (const, 0x13, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x440290 | 45 |
| expr_91 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x13, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x440290 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x13, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x440290 | 47 |
| expr_95 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x440290 | 48 |
| expr_97 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000003e, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_98 | StmtNode | assignment | 0x440290 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x440294 | 50 |
| expr_101 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x440294 | 51 |
| expr_103 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x440294 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x440294 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x440294 | 54 |
| expr_109 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x440294 | 55 |
| expr_111 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x440294 | 56 |
| expr_113 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x440294 | 57 |
| expr_115 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x440294 | 58 |
| expr_117 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x440294 | 59 |
| expr_119 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x440294 | 60 |
| expr_121 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x440294 | 61 |
| expr_123 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x440294 | 62 |
| expr_125 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x440294 | 63 |
| expr_127 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x440294 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x440294 | 65 |
| expr_131 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x440294 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x440294 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x440298 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2118, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x440298 | 69 |
| expr_139 | ExprNode | None (ram, 0x4402a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x44029c | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x44029c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2118, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4402a0 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x4402a0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4402a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | store | 0x4402a4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4402a4 | 75 |
| expr_151 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4402a4 | 76 |
| expr_153 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4402a4 | 77 |
| expr_155 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4402a4 | 78 |
| expr_157 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x20, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4402a4 | 79 |
| expr_159 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x20, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4402a4 | 80 |
| expr_161 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4402a4 | 81 |
| expr_163 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x20, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4402a4 | 82 |
| expr_165 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4402a4 | 83 |
| expr_167 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4402a4 | 84 |
| expr_169 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4402a4 | 85 |
| expr_171 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4402a4 | 86 |
| expr_173 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4402a4 | 87 |
| expr_175 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4402a4 | 88 |
| expr_177 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4402a4 | 89 |
| expr_179 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x20, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4402a4 | 90 |
| expr_181 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4402a4 | 91 |
| expr_183 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4402a4 | 92 |
| expr_185 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4402a4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4402a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_190 | StmtNode | assignment | 0x4402a4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000266, 8), (const, 0x2c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4402a8 | 96 |
| expr_193 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4402a8 | 97 |
| expr_195 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4402a8 | 98 |
| expr_197 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4402a8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4402a8 | 100 |
| expr_201 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4402a8 | 101 |
| expr_203 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4402a8 | 102 |
| expr_205 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4402a8 | 103 |
| expr_207 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4402a8 | 104 |
| expr_209 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4402a8 | 105 |
| expr_211 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4402a8 | 106 |
| expr_213 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4402a8 | 107 |
| expr_215 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4402a8 | 108 |
| expr_217 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4402a8 | 109 |
| expr_219 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4402a8 | 110 |
| expr_221 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4402a8 | 111 |
| expr_223 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4402a8 | 112 |
| expr_225 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4402a8 | 113 |
| expr_227 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | — | — |
| stmt_228 | StmtNode | store | 0x4402ac | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4402ac | 115 |
| expr_231 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x24, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4402ac | 116 |
| expr_233 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x24, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4402ac | 117 |
| expr_235 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x24, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4402ac | 118 |
| expr_237 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x24, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4402ac | 119 |
| expr_239 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x24, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4402ac | 120 |
| expr_241 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x24, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4402ac | 121 |
| expr_243 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x24, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4402ac | 122 |
| expr_245 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x24, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4402ac | 123 |
| expr_247 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x24, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4402ac | 124 |
| expr_249 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x24, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4402ac | 125 |
| expr_251 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x24, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4402ac | 126 |
| expr_253 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x24, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4402ac | 127 |
| expr_255 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x24, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4402ac | 128 |
| expr_257 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x24, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4402ac | 129 |
| expr_259 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x24, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4402ac | 130 |
| expr_261 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (const, 0x24, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4402ac | 131 |
| expr_263 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x24, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4402ac | 132 |
| expr_265 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x24, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4402ac | 133 |
| expr_267 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4402ac | 134 |
| expr_269 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_270 | StmtNode | assignment | 0x4402ac | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000276, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4402b4 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d20c0, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4402b4 | 137 |
| expr_275 | ExprNode | None (ram, 0x4402c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x4402b8 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4402b8 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d20c0, 8), (const, 0x5a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4402bc | 140 |
| expr_281 | ExprNode | (unique, 0x3f800, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | store | 0x4402c0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000040e, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4402c0 | 142 |
| expr_285 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x30, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4402c0 | 143 |
| expr_287 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x30, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4402c0 | 144 |
| expr_289 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x30, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4402c0 | 145 |
| expr_291 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x30, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4402c0 | 146 |
| expr_293 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x30, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4402c0 | 147 |
| expr_295 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x30, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4402c0 | 148 |
| expr_297 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x30, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4402c0 | 149 |
| expr_299 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x30, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4402c0 | 150 |
| expr_301 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x30, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4402c0 | 151 |
| expr_303 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x30, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4402c0 | 152 |
| expr_305 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x30, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4402c0 | 153 |
| expr_307 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x30, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4402c0 | 154 |
| expr_309 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x30, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4402c0 | 155 |
| expr_311 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x30, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4402c0 | 156 |
| expr_313 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x30, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4402c0 | 157 |
| expr_315 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (const, 0x30, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4402c0 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x30, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4402c0 | 159 |
| expr_319 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x30, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4402c0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4402c0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_324 | StmtNode | assignment | 0x4402c0 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000286, 8), (const, 0x2c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4402c0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000040e, 1) (unique, 0x3f800, 1) | — | — |
| stmt_328 | StmtNode | store | 0x4402c4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4402c4 | 165 |
| expr_331 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x33, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4402c4 | 166 |
| expr_333 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4402c4 | 167 |
| expr_335 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x33, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4402c4 | 168 |
| expr_337 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4402c4 | 169 |
| expr_339 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x33, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4402c4 | 170 |
| expr_341 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4402c4 | 171 |
| expr_343 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x33, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4402c4 | 172 |
| expr_345 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4402c4 | 173 |
| expr_347 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x33, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4402c4 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4402c4 | 175 |
| expr_351 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x33, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4402c4 | 176 |
| expr_353 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4402c4 | 177 |
| expr_355 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x33, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4402c4 | 178 |
| expr_357 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4402c4 | 179 |
| expr_359 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x33, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4402c4 | 180 |
| expr_361 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4402c4 | 181 |
| expr_363 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x33, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4402c4 | 182 |
| expr_365 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4402c4 | 183 |
| expr_367 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x33, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4402c4 | 184 |
| expr_369 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4402c4 | 185 |
| expr_371 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x33, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4402c4 | 186 |
| expr_373 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4402c4 | 187 |
| expr_375 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x33, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4402c4 | 188 |
| expr_377 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4402c4 | 189 |
| expr_379 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x33, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4402c4 | 190 |
| expr_381 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4402c4 | 191 |
| expr_383 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x33, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4402c4 | 192 |
| expr_385 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4402c4 | 193 |
| expr_387 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x33, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4402c4 | 194 |
| expr_389 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4402c4 | 195 |
| expr_391 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (const, 0x33, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4402c4 | 196 |
| expr_393 | ExprNode | (ram, 0x9d2240, 8) (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4402c4 | 197 |
| expr_395 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x33, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4402c4 | 198 |
| expr_397 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4402c4 | 199 |
| expr_399 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x33, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4402c4 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4402c4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4402c4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_406 | StmtNode | assignment | 0x4402c4 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000296, 8), (const, 0x2c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4402cc | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d20f8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x4402cc | 205 |
| expr_411 | ExprNode | None (ram, 0x4402dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x4402d0 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4402d0 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d20f8, 8), (const, 0x5a, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4402d4 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x4402d4 | 209 |
| expr_419 | ExprNode | None (ram, 0x4402dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | store | 0x4402d8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4402d8 | 211 |
| expr_423 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x40, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4402d8 | 212 |
| expr_425 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x40, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4402d8 | 213 |
| expr_427 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x40, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4402d8 | 214 |
| expr_429 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x40, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4402d8 | 215 |
| expr_431 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x40, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4402d8 | 216 |
| expr_433 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x40, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4402d8 | 217 |
| expr_435 | ExprNode | (ram, 0x9d20c0, 8) (ram, 0x9d20c0, 8), (const, 0x40, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4402d8 | 218 |
| expr_437 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x40, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4402d8 | 219 |
| expr_439 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x40, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4402d8 | 220 |
| expr_441 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x40, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4402d8 | 221 |
| expr_443 | ExprNode | (ram, 0x9d20f8, 8) (ram, 0x9d20f8, 8), (const, 0x40, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4402d8 | 222 |
| expr_445 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x40, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4402d8 | 223 |
| expr_447 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x40, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4402d8 | 224 |
| expr_449 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x40, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4402d8 | 225 |
| expr_451 | ExprNode | (ram, 0x9d2238, 8) (ram, 0x9d2238, 8), (const, 0x40, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4402d8 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440274 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x440274 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x3, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x3, 4) | inferred |
| 2 | 0x440274 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x3, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x3, 4) | inferred |
| 3 | 0x440274 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x3, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x3, 4) | inferred |
| 4 | 0x440274 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x3, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x3, 4) | inferred |
| 5 | 0x440274 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x3, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x3, 4) | inferred |
| 6 | 0x440274 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x3, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x3, 4) | inferred |
| 7 | 0x440274 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x3, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x3, 4) | inferred |
| 8 | 0x440274 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x3, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x3, 4) | inferred |
| 9 | 0x440274 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x3, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x3, 4) | inferred |
| 10 | 0x440274 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x3, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x3, 4) | inferred |
| 11 | 0x440274 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x3, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x3, 4) | inferred |
| 12 | 0x440274 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x3, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x3, 4) | inferred |
| 13 | 0x440274 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x3, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x3, 4) | inferred |
| 14 | 0x440274 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x3, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x3, 4) | inferred |
| 15 | 0x440274 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x3, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x3, 4) | inferred |
| 16 | 0x440274 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x3, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x3, 4) | inferred |
| 17 | 0x440274 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x3, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x3, 4) | inferred |
| 18 | 0x440274 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x3, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x3, 4) | inferred |
| 19 | 0x440274 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 20 | 0x440274 | (unique, 0x10000246, 8) = ptradd((unique, 0x10000026, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000026, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 21 | 0x440274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000246, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x440284 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20b8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x440284 | if ((unique, 0x31600, 1)) goto (ram, 0x440294, 1) |  | (ram, 0x440294, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x440288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x440288 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20b8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20b8, 8), (const, 0x5a, 8) | inferred |
| 26 | 0x44028c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x44028c | if ((unique, 0x31500, 1)) goto (ram, 0x440294, 1) |  | (ram, 0x440294, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x440290 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x440290 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x13, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x13, 4) | inferred |
| 30 | 0x440290 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x13, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x13, 4) | inferred |
| 31 | 0x440290 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x13, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x13, 4) | inferred |
| 32 | 0x440290 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x13, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x13, 4) | inferred |
| 33 | 0x440290 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x13, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x13, 4) | inferred |
| 34 | 0x440290 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x13, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x13, 4) | inferred |
| 35 | 0x440290 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x13, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x13, 4) | inferred |
| 36 | 0x440290 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x13, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x13, 4) | inferred |
| 37 | 0x440290 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x13, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x13, 4) | inferred |
| 38 | 0x440290 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x13, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x13, 4) | inferred |
| 39 | 0x440290 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x13, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x13, 4) | inferred |
| 40 | 0x440290 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x13, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x13, 4) | inferred |
| 41 | 0x440290 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x13, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x13, 4) | inferred |
| 42 | 0x440290 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x13, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x13, 4) | inferred |
| 43 | 0x440290 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x13, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x13, 4) | inferred |
| 44 | 0x440290 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x13, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x13, 4) | inferred |
| 45 | 0x440290 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x13, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x13, 4) | inferred |
| 46 | 0x440290 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x13, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x13, 4) | inferred |
| 47 | 0x440290 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 48 | 0x440290 | (unique, 0x10000256, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000003e, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 49 | 0x440290 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x440294 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 51 | 0x440294 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 52 | 0x440294 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 53 | 0x440294 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 54 | 0x440294 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 55 | 0x440294 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 56 | 0x440294 | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 57 | 0x440294 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 58 | 0x440294 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 59 | 0x440294 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 60 | 0x440294 | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 61 | 0x440294 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 62 | 0x440294 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 63 | 0x440294 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 64 | 0x440294 | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 65 | 0x440294 | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |
| 66 | 0x440294 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 67 | 0x440294 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 68 | 0x440298 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2118, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2118, 8), (const, 0x0, 8) | inferred |
| 69 | 0x440298 | if ((unique, 0x31600, 1)) goto (ram, 0x4402a8, 1) |  | (ram, 0x4402a8, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x44029c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x44029c | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2118, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2118, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x4402a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x4402a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4402a8, 1) |  | (ram, 0x4402a8, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x4402a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 75 | 0x4402a4 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x20, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x20, 4) | inferred |
| 76 | 0x4402a4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x20, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x20, 4) | inferred |
| 77 | 0x4402a4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x20, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x20, 4) | inferred |
| 78 | 0x4402a4 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x20, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x20, 4) | inferred |
| 79 | 0x4402a4 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x20, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x20, 4) | inferred |
| 80 | 0x4402a4 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x20, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x20, 4) | inferred |
| 81 | 0x4402a4 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x20, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x20, 4) | inferred |
| 82 | 0x4402a4 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x20, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x20, 4) | inferred |
| 83 | 0x4402a4 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x20, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x20, 4) | inferred |
| 84 | 0x4402a4 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x20, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x20, 4) | inferred |
| 85 | 0x4402a4 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x20, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x20, 4) | inferred |
| 86 | 0x4402a4 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x20, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x20, 4) | inferred |
| 87 | 0x4402a4 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x20, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x20, 4) | inferred |
| 88 | 0x4402a4 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x20, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x20, 4) | inferred |
| 89 | 0x4402a4 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x20, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x20, 4) | inferred |
| 90 | 0x4402a4 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x20, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x20, 4) | inferred |
| 91 | 0x4402a4 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x20, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x20, 4) | inferred |
| 92 | 0x4402a4 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x20, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x20, 4) | inferred |
| 93 | 0x4402a4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 94 | 0x4402a4 | (unique, 0x10000266, 8) = ptradd((unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 95 | 0x4402a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000266, 8), (const, 0x2c, 8) | inferred |
| 96 | 0x4402a8 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 97 | 0x4402a8 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 98 | 0x4402a8 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 99 | 0x4402a8 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 100 | 0x4402a8 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 101 | 0x4402a8 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 102 | 0x4402a8 | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 103 | 0x4402a8 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 104 | 0x4402a8 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 105 | 0x4402a8 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 106 | 0x4402a8 | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 107 | 0x4402a8 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 108 | 0x4402a8 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 109 | 0x4402a8 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 110 | 0x4402a8 | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 111 | 0x4402a8 | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |
| 112 | 0x4402a8 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 113 | 0x4402a8 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 114 | 0x4402ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 115 | 0x4402ac | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x24, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x24, 4) | inferred |
| 116 | 0x4402ac | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x24, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x24, 4) | inferred |
| 117 | 0x4402ac | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x24, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x24, 4) | inferred |
| 118 | 0x4402ac | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x24, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x24, 4) | inferred |
| 119 | 0x4402ac | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x24, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x24, 4) | inferred |
| 120 | 0x4402ac | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x24, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x24, 4) | inferred |
| 121 | 0x4402ac | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x24, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x24, 4) | inferred |
| 122 | 0x4402ac | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x24, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x24, 4) | inferred |
| 123 | 0x4402ac | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x24, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x24, 4) | inferred |
| 124 | 0x4402ac | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x24, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x24, 4) | inferred |
| 125 | 0x4402ac | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x24, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x24, 4) | inferred |
| 126 | 0x4402ac | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x24, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x24, 4) | inferred |
| 127 | 0x4402ac | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x24, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x24, 4) | inferred |
| 128 | 0x4402ac | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x24, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x24, 4) | inferred |
| 129 | 0x4402ac | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x24, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x24, 4) | inferred |
| 130 | 0x4402ac | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x24, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x24, 4) | inferred |
| 131 | 0x4402ac | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x24, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x24, 4) | inferred |
| 132 | 0x4402ac | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x24, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x24, 4) | inferred |
| 133 | 0x4402ac | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 134 | 0x4402ac | (unique, 0x10000276, 8) = ptradd((unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 135 | 0x4402ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000276, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x4402b4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20c0, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4402b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4402c4, 1) |  | (ram, 0x4402c4, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x4402b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x4402b8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20c0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20c0, 8), (const, 0x5a, 8) | inferred |
| 140 | 0x4402bc | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 141 | 0x4402c0 | *((unique, 0xbc00, 8)) = (unique, 0x1000040e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000040e, 1) | exact |
| 142 | 0x4402c0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x30, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x30, 4) | inferred |
| 143 | 0x4402c0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x30, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x30, 4) | inferred |
| 144 | 0x4402c0 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x30, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x30, 4) | inferred |
| 145 | 0x4402c0 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x30, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x30, 4) | inferred |
| 146 | 0x4402c0 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x30, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x30, 4) | inferred |
| 147 | 0x4402c0 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x30, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x30, 4) | inferred |
| 148 | 0x4402c0 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x30, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x30, 4) | inferred |
| 149 | 0x4402c0 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x30, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x30, 4) | inferred |
| 150 | 0x4402c0 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x30, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x30, 4) | inferred |
| 151 | 0x4402c0 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x30, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x30, 4) | inferred |
| 152 | 0x4402c0 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x30, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x30, 4) | inferred |
| 153 | 0x4402c0 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x30, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x30, 4) | inferred |
| 154 | 0x4402c0 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x30, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x30, 4) | inferred |
| 155 | 0x4402c0 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x30, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x30, 4) | inferred |
| 156 | 0x4402c0 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x30, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x30, 4) | inferred |
| 157 | 0x4402c0 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x30, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x30, 4) | inferred |
| 158 | 0x4402c0 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x30, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x30, 4) | inferred |
| 159 | 0x4402c0 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x30, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x30, 4) | inferred |
| 160 | 0x4402c0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 161 | 0x4402c0 | (unique, 0x10000286, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 162 | 0x4402c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000286, 8), (const, 0x2c, 8) | inferred |
| 163 | 0x4402c0 | (unique, 0x1000040e, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x1000040e, 1) | (unique, 0x3f800, 1) | inferred |
| 164 | 0x4402c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 165 | 0x4402c4 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x33, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x33, 4) | inferred |
| 166 | 0x4402c4 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 167 | 0x4402c4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x33, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x33, 4) | inferred |
| 168 | 0x4402c4 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 169 | 0x4402c4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x33, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x33, 4) | inferred |
| 170 | 0x4402c4 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 171 | 0x4402c4 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x33, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x33, 4) | inferred |
| 172 | 0x4402c4 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 173 | 0x4402c4 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x33, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x33, 4) | inferred |
| 174 | 0x4402c4 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 175 | 0x4402c4 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x33, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x33, 4) | inferred |
| 176 | 0x4402c4 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 177 | 0x4402c4 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x33, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x33, 4) | inferred |
| 178 | 0x4402c4 | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 179 | 0x4402c4 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x33, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x33, 4) | inferred |
| 180 | 0x4402c4 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 181 | 0x4402c4 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x33, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x33, 4) | inferred |
| 182 | 0x4402c4 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 183 | 0x4402c4 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x33, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x33, 4) | inferred |
| 184 | 0x4402c4 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 185 | 0x4402c4 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x33, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x33, 4) | inferred |
| 186 | 0x4402c4 | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 187 | 0x4402c4 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x33, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x33, 4) | inferred |
| 188 | 0x4402c4 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 189 | 0x4402c4 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x33, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x33, 4) | inferred |
| 190 | 0x4402c4 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 191 | 0x4402c4 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x33, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x33, 4) | inferred |
| 192 | 0x4402c4 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 193 | 0x4402c4 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x33, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x33, 4) | inferred |
| 194 | 0x4402c4 | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 195 | 0x4402c4 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x33, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x33, 4) | inferred |
| 196 | 0x4402c4 | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |
| 197 | 0x4402c4 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x33, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x33, 4) | inferred |
| 198 | 0x4402c4 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 199 | 0x4402c4 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x33, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x33, 4) | inferred |
| 200 | 0x4402c4 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 201 | 0x4402c4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 202 | 0x4402c4 | (unique, 0x10000296, 8) = ptradd((unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 203 | 0x4402c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000296, 8), (const, 0x2c, 8) | inferred |
| 204 | 0x4402cc | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20f8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4402cc | if ((unique, 0x31600, 1)) goto (ram, 0x4402dc, 1) |  | (ram, 0x4402dc, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x4402d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x4402d0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20f8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20f8, 8), (const, 0x5a, 8) | inferred |
| 208 | 0x4402d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 209 | 0x4402d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4402dc, 1) |  | (ram, 0x4402dc, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x4402d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 211 | 0x4402d8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x40, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x40, 4) | inferred |
| 212 | 0x4402d8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x40, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x40, 4) | inferred |
| 213 | 0x4402d8 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x40, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x40, 4) | inferred |
| 214 | 0x4402d8 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x40, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x40, 4) | inferred |
| 215 | 0x4402d8 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x40, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x40, 4) | inferred |
| 216 | 0x4402d8 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x40, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x40, 4) | inferred |
| 217 | 0x4402d8 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x40, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x40, 4) | inferred |
| 218 | 0x4402d8 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x40, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x40, 4) | inferred |
| 219 | 0x4402d8 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x40, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x40, 4) | inferred |
| 220 | 0x4402d8 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x40, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x40, 4) | inferred |
| 221 | 0x4402d8 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x40, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x40, 4) | inferred |
| 222 | 0x4402d8 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x40, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x40, 4) | inferred |
| 223 | 0x4402d8 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x40, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x40, 4) | inferred |
| 224 | 0x4402d8 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x40, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x40, 4) | inferred |
| 225 | 0x4402d8 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x40, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x40, 4) | inferred |
| 226 | 0x4402d8 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x40, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x40, 4) | inferred |
| 227 | 0x4402d8 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x40, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x40, 4) | inferred |
| 228 | 0x4402d8 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x40, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x40, 4) | inferred |
| 229 | 0x4402d8 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 230 | 0x4402d8 | (unique, 0x100002a6, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 231 | 0x4402d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a6, 8), (const, 0x2c, 8) | inferred |
| 232 | 0x4402dc | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 233 | 0x4402dc | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 234 | 0x4402dc | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 235 | 0x4402dc | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 236 | 0x4402dc | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 237 | 0x4402dc | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 238 | 0x4402dc | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 239 | 0x4402dc | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 240 | 0x4402dc | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 241 | 0x4402dc | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 242 | 0x4402dc | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 243 | 0x4402dc | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 244 | 0x4402dc | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 245 | 0x4402dc | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 246 | 0x4402dc | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 247 | 0x4402dc | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |
| 248 | 0x4402dc | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 249 | 0x4402dc | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 250 | 0x4402e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 251 | 0x4402e0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x44, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x44, 4) | inferred |
| 252 | 0x4402e0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x44, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x44, 4) | inferred |
| 253 | 0x4402e0 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x44, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x44, 4) | inferred |
| 254 | 0x4402e0 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x44, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x44, 4) | inferred |
| 255 | 0x4402e0 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x44, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x44, 4) | inferred |
| 256 | 0x4402e0 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x44, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x44, 4) | inferred |
| 257 | 0x4402e0 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x44, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x44, 4) | inferred |
| 258 | 0x4402e0 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x44, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x44, 4) | inferred |
| 259 | 0x4402e0 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x44, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x44, 4) | inferred |
| 260 | 0x4402e0 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x44, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x44, 4) | inferred |
| 261 | 0x4402e0 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x44, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x44, 4) | inferred |
| 262 | 0x4402e0 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x44, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x44, 4) | inferred |
| 263 | 0x4402e0 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x44, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x44, 4) | inferred |
| 264 | 0x4402e0 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x44, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x44, 4) | inferred |
| 265 | 0x4402e0 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x44, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x44, 4) | inferred |
| 266 | 0x4402e0 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x44, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x44, 4) | inferred |
| 267 | 0x4402e0 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x44, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x44, 4) | inferred |
| 268 | 0x4402e0 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x44, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x44, 4) | inferred |
| 269 | 0x4402e0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 270 | 0x4402e0 | (unique, 0x100002b6, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 271 | 0x4402e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b6, 8), (const, 0x2c, 8) | inferred |
| 272 | 0x4402f8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2238, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4402f8 | if ((unique, 0x31600, 1)) goto (ram, 0x440304, 1) |  | (ram, 0x440304, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x4402fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x4402fc | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2238, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2238, 8), (const, 0x5a, 8) | inferred |
| 276 | 0x440300 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 277 | 0x440300 | if ((unique, 0x31300, 1)) goto (ram, 0x440334, 1) |  | (ram, 0x440334, 1), (unique, 0x31300, 1) | inferred |
| 278 | 0x440304 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2248, 8), (const, 0x0, 8) | inferred |
| 279 | 0x440304 | if ((unique, 0x31600, 1)) goto (ram, 0x440310, 1) |  | (ram, 0x440310, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x440308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 281 | 0x440308 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2248, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2248, 8), (const, 0x5a, 8) | inferred |
| 282 | 0x44030c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 283 | 0x44030c | if ((unique, 0x31300, 1)) goto (ram, 0x440334, 1) |  | (ram, 0x440334, 1), (unique, 0x31300, 1) | inferred |
| 284 | 0x440310 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2240, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2240, 8), (const, 0x0, 8) | inferred |
| 285 | 0x440310 | if ((unique, 0x31600, 1)) goto (ram, 0x44031c, 1) |  | (ram, 0x44031c, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x440314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x440314 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2240, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2240, 8), (const, 0x5a, 8) | inferred |
| 288 | 0x440318 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 289 | 0x440318 | if ((unique, 0x31300, 1)) goto (ram, 0x440334, 1) |  | (ram, 0x440334, 1), (unique, 0x31300, 1) | inferred |
| 290 | 0x44031c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2250, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2250, 8), (const, 0x0, 8) | inferred |
| 291 | 0x44031c | if ((unique, 0x31600, 1)) goto (ram, 0x440328, 1) |  | (ram, 0x440328, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x440320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x440320 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2250, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2250, 8), (const, 0x5a, 8) | inferred |
| 294 | 0x440324 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 295 | 0x440324 | if ((unique, 0x31300, 1)) goto (ram, 0x440334, 1) |  | (ram, 0x440334, 1), (unique, 0x31300, 1) | inferred |
| 296 | 0x440328 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20f0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x440328 | if ((unique, 0x31600, 1)) goto (ram, 0x440338, 1) |  | (ram, 0x440338, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x44032c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x44032c | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20f0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20f0, 8), (const, 0x5a, 8) | inferred |
| 300 | 0x440330 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 301 | 0x440330 | if ((unique, 0x31500, 1)) goto (ram, 0x440338, 1) |  | (ram, 0x440338, 1), (unique, 0x31500, 1) | inferred |
| 302 | 0x440334 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 303 | 0x440334 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x75, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x75, 4) | inferred |
| 304 | 0x440334 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x75, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x75, 4) | inferred |
| 305 | 0x440334 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x75, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x75, 4) | inferred |
| 306 | 0x440334 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x75, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x75, 4) | inferred |
| 307 | 0x440334 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x75, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x75, 4) | inferred |
| 308 | 0x440334 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x75, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x75, 4) | inferred |
| 309 | 0x440334 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x75, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x75, 4) | inferred |
| 310 | 0x440334 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x75, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x75, 4) | inferred |
| 311 | 0x440334 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x75, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x75, 4) | inferred |
| 312 | 0x440334 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x75, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x75, 4) | inferred |
| 313 | 0x440334 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x75, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x75, 4) | inferred |
| 314 | 0x440334 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x75, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x75, 4) | inferred |
| 315 | 0x440334 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x75, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x75, 4) | inferred |
| 316 | 0x440334 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x75, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x75, 4) | inferred |
| 317 | 0x440334 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x75, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x75, 4) | inferred |
| 318 | 0x440334 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x75, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x75, 4) | inferred |
| 319 | 0x440334 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x75, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x75, 4) | inferred |
| 320 | 0x440334 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x75, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x75, 4) | inferred |
| 321 | 0x440334 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 322 | 0x440334 | (unique, 0x100002c6, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 323 | 0x440334 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c6, 8), (const, 0x2c, 8) | inferred |
| 324 | 0x440338 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 325 | 0x440338 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 326 | 0x440338 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 327 | 0x440338 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 328 | 0x440338 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 329 | 0x440338 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 330 | 0x440338 | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 331 | 0x440338 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 332 | 0x440338 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 333 | 0x440338 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 334 | 0x440338 | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 335 | 0x440338 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 336 | 0x440338 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 337 | 0x440338 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 338 | 0x440338 | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 339 | 0x440338 | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |
| 340 | 0x440338 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 341 | 0x440338 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 342 | 0x440338 | (unique, 0x100003ee, 8) = copy((ram, 0x9d2090, 8)) | (unique, 0x100003ee, 8) | (ram, 0x9d2090, 8) | inferred |
| 343 | 0x440338 | (unique, 0x100003fe, 8) = copy((ram, 0x9d20e0, 8)) | (unique, 0x100003fe, 8) | (ram, 0x9d20e0, 8) | inferred |
| 344 | 0x440344 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 345 | 0x440344 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x7d, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x7d, 4) | inferred |
| 346 | 0x440344 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x7d, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x7d, 4) | inferred |
| 347 | 0x440344 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x7d, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x7d, 4) | inferred |
| 348 | 0x440344 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x7d, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x7d, 4) | inferred |
| 349 | 0x440344 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x7d, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x7d, 4) | inferred |
| 350 | 0x440344 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x7d, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x7d, 4) | inferred |
| 351 | 0x440344 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x7d, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x7d, 4) | inferred |
| 352 | 0x440344 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x7d, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x7d, 4) | inferred |
| 353 | 0x440344 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x7d, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x7d, 4) | inferred |
| 354 | 0x440344 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x7d, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x7d, 4) | inferred |
| 355 | 0x440344 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x7d, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x7d, 4) | inferred |
| 356 | 0x440344 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x7d, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x7d, 4) | inferred |
| 357 | 0x440344 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x7d, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x7d, 4) | inferred |
| 358 | 0x440344 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x7d, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x7d, 4) | inferred |
| 359 | 0x440344 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x7d, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x7d, 4) | inferred |
| 360 | 0x440344 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x7d, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x7d, 4) | inferred |
| 361 | 0x440344 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x7d, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x7d, 4) | inferred |
| 362 | 0x440344 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x7d, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x7d, 4) | inferred |
| 363 | 0x440344 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 364 | 0x440344 | (unique, 0x100002d6, 8) = ptradd((unique, 0x100000fe, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100000fe, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 365 | 0x440344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d6, 8), (const, 0x2c, 8) | inferred |
| 366 | 0x440348 | (unique, 0x31600, 1) = int_equal((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 367 | 0x440348 | if ((unique, 0x31600, 1)) goto (ram, 0x440354, 1) |  | (ram, 0x440354, 1), (unique, 0x31600, 1) | inferred |
| 368 | 0x44034c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x44034c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ee, 8), (const, 0x5a, 8) | inferred |
| 370 | 0x440350 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 371 | 0x440350 | if ((unique, 0x31300, 1)) goto (ram, 0x440360, 1) |  | (ram, 0x440360, 1), (unique, 0x31300, 1) | inferred |
| 372 | 0x440354 | (unique, 0x31600, 1) = int_equal((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 373 | 0x440354 | if ((unique, 0x31600, 1)) goto (ram, 0x44036c, 1) |  | (ram, 0x44036c, 1), (unique, 0x31600, 1) | inferred |
| 374 | 0x440358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 375 | 0x440358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fe, 8), (const, 0x5a, 8) | inferred |
| 376 | 0x44035c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 377 | 0x44035c | if ((unique, 0x31500, 1)) goto (ram, 0x44036c, 1) |  | (ram, 0x44036c, 1), (unique, 0x31500, 1) | inferred |
| 378 | 0x440360 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 379 | 0x440364 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 380 | 0x440364 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x91, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x91, 4) | inferred |
| 381 | 0x440364 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x91, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x91, 4) | inferred |
| 382 | 0x440364 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x91, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x91, 4) | inferred |
| 383 | 0x440364 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x91, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x91, 4) | inferred |
| 384 | 0x440364 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x91, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x91, 4) | inferred |
| 385 | 0x440364 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x91, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x91, 4) | inferred |
| 386 | 0x440364 | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x91, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x91, 4) | inferred |
| 387 | 0x440364 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x91, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x91, 4) | inferred |
| 388 | 0x440364 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x91, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x91, 4) | inferred |
| 389 | 0x440364 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x91, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x91, 4) | inferred |
| 390 | 0x440364 | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x91, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x91, 4) | inferred |
| 391 | 0x440364 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x91, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x91, 4) | inferred |
| 392 | 0x440364 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x91, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x91, 4) | inferred |
| 393 | 0x440364 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x91, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x91, 4) | inferred |
| 394 | 0x440364 | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x91, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x91, 4) | inferred |
| 395 | 0x440364 | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x91, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x91, 4) | inferred |
| 396 | 0x440364 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x91, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x91, 4) | inferred |
| 397 | 0x440364 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x91, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x91, 4) | inferred |
| 398 | 0x440364 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 399 | 0x440364 | (unique, 0x100002e6, 8) = ptradd((unique, 0x1000011e, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000011e, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 400 | 0x440364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e6, 8), (const, 0x2c, 8) | inferred |
| 401 | 0x440368 | branch((ram, 0x440370, 1)) |  | (ram, 0x440370, 1) | inferred |
| 402 | 0x44036c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 403 | 0x440370 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 404 | 0x440370 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 405 | 0x440370 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 406 | 0x440370 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 407 | 0x440370 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 408 | 0x440370 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 409 | 0x440370 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 410 | 0x440370 | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 411 | 0x440370 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 412 | 0x440370 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 413 | 0x440370 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 414 | 0x440370 | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 415 | 0x440370 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 416 | 0x440370 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 417 | 0x440370 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 418 | 0x440370 | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 419 | 0x440370 | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |
| 420 | 0x440370 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 421 | 0x440370 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 422 | 0x440370 | (unique, 0x100003f6, 8) = copy((ram, 0x9d2098, 8)) | (unique, 0x100003f6, 8) | (ram, 0x9d2098, 8) | inferred |
| 423 | 0x440370 | (unique, 0x10000406, 8) = copy((ram, 0x9d20e8, 8)) | (unique, 0x10000406, 8) | (ram, 0x9d20e8, 8) | inferred |
| 424 | 0x44037c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 425 | 0x44037c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x9a, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x9a, 4) | inferred |
| 426 | 0x44037c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x9a, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x9a, 4) | inferred |
| 427 | 0x44037c | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x9a, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x9a, 4) | inferred |
| 428 | 0x44037c | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x9a, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x9a, 4) | inferred |
| 429 | 0x44037c | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x9a, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x9a, 4) | inferred |
| 430 | 0x44037c | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x9a, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x9a, 4) | inferred |
| 431 | 0x44037c | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0x9a, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0x9a, 4) | inferred |
| 432 | 0x44037c | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x9a, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x9a, 4) | inferred |
| 433 | 0x44037c | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x9a, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x9a, 4) | inferred |
| 434 | 0x44037c | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x9a, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x9a, 4) | inferred |
| 435 | 0x44037c | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0x9a, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0x9a, 4) | inferred |
| 436 | 0x44037c | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x9a, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x9a, 4) | inferred |
| 437 | 0x44037c | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x9a, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x9a, 4) | inferred |
| 438 | 0x44037c | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x9a, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x9a, 4) | inferred |
| 439 | 0x44037c | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0x9a, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0x9a, 4) | inferred |
| 440 | 0x44037c | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0x9a, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0x9a, 4) | inferred |
| 441 | 0x44037c | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x9a, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x9a, 4) | inferred |
| 442 | 0x44037c | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x9a, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x9a, 4) | inferred |
| 443 | 0x44037c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 444 | 0x44037c | (unique, 0x100002f6, 8) = ptradd((unique, 0x1000012e, 8), (const, 0xe, 8), (const, 0x30, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000012e, 8), (const, 0xe, 8), (const, 0x30, 8) | inferred |
| 445 | 0x44037c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f6, 8), (const, 0x2c, 8) | inferred |
| 446 | 0x440380 | (unique, 0x31600, 1) = int_equal((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 447 | 0x440380 | if ((unique, 0x31600, 1)) goto (ram, 0x44038c, 1) |  | (ram, 0x44038c, 1), (unique, 0x31600, 1) | inferred |
| 448 | 0x440384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 449 | 0x440384 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f6, 8), (const, 0x5a, 8) | inferred |
| 450 | 0x440388 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 451 | 0x440388 | if ((unique, 0x31300, 1)) goto (ram, 0x440398, 1) |  | (ram, 0x440398, 1), (unique, 0x31300, 1) | inferred |
| 452 | 0x44038c | (unique, 0x31600, 1) = int_equal((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 453 | 0x44038c | if ((unique, 0x31600, 1)) goto (ram, 0x4403a4, 1) |  | (ram, 0x4403a4, 1), (unique, 0x31600, 1) | inferred |
| 454 | 0x440390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 455 | 0x440390 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000406, 8), (const, 0x5a, 8) | inferred |
| 456 | 0x440394 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 457 | 0x440394 | if ((unique, 0x31500, 1)) goto (ram, 0x4403a4, 1) |  | (ram, 0x4403a4, 1), (unique, 0x31500, 1) | inferred |
| 458 | 0x440398 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 459 | 0x44039c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 460 | 0x44039c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xae, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xae, 4) | inferred |
| 461 | 0x44039c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xae, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xae, 4) | inferred |
| 462 | 0x44039c | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0xae, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0xae, 4) | inferred |
| 463 | 0x44039c | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0xae, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0xae, 4) | inferred |
| 464 | 0x44039c | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0xae, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0xae, 4) | inferred |
| 465 | 0x44039c | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0xae, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0xae, 4) | inferred |
| 466 | 0x44039c | (ram, 0x9d20c0, 8) = indirect((ram, 0x9d20c0, 8), (const, 0xae, 4)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (const, 0xae, 4) | inferred |
| 467 | 0x44039c | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0xae, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0xae, 4) | inferred |
| 468 | 0x44039c | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0xae, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0xae, 4) | inferred |
| 469 | 0x44039c | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0xae, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0xae, 4) | inferred |
| 470 | 0x44039c | (ram, 0x9d20f8, 8) = indirect((ram, 0x9d20f8, 8), (const, 0xae, 4)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (const, 0xae, 4) | inferred |
| 471 | 0x44039c | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0xae, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0xae, 4) | inferred |
| 472 | 0x44039c | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0xae, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0xae, 4) | inferred |
| 473 | 0x44039c | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0xae, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0xae, 4) | inferred |
| 474 | 0x44039c | (ram, 0x9d2238, 8) = indirect((ram, 0x9d2238, 8), (const, 0xae, 4)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (const, 0xae, 4) | inferred |
| 475 | 0x44039c | (ram, 0x9d2240, 8) = indirect((ram, 0x9d2240, 8), (const, 0xae, 4)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (const, 0xae, 4) | inferred |
| 476 | 0x44039c | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0xae, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0xae, 4) | inferred |
| 477 | 0x44039c | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0xae, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0xae, 4) | inferred |
| 478 | 0x44039c | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 479 | 0x44039c | (unique, 0x10000306, 8) = ptradd((unique, 0x1000014e, 8), (const, 0xe, 8), (const, 0x30, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000014e, 8), (const, 0xe, 8), (const, 0x30, 8) | inferred |
| 480 | 0x44039c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000306, 8), (const, 0x2c, 8) | inferred |
| 481 | 0x4403a0 | branch((ram, 0x4403a8, 1)) |  | (ram, 0x4403a8, 1) | inferred |
| 482 | 0x4403a4 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 483 | 0x4403a8 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1) | inferred |
| 484 | 0x4403a8 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 485 | 0x4403a8 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 486 | 0x4403a8 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 487 | 0x4403a8 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 488 | 0x4403a8 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 489 | 0x4403a8 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 490 | 0x4403a8 | (ram, 0x9d20c0, 8) = phi((ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8)) | (ram, 0x9d20c0, 8) | (ram, 0x9d20c0, 8), (ram, 0x9d20c0, 8) | inferred |
| 491 | 0x4403a8 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 492 | 0x4403a8 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 493 | 0x4403a8 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 494 | 0x4403a8 | (ram, 0x9d20f8, 8) = phi((ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8)) | (ram, 0x9d20f8, 8) | (ram, 0x9d20f8, 8), (ram, 0x9d20f8, 8) | inferred |
| 495 | 0x4403a8 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 496 | 0x4403a8 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 497 | 0x4403a8 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 498 | 0x4403a8 | (ram, 0x9d2238, 8) = phi((ram, 0x9d2238, 8), (ram, 0x9d2238, 8)) | (ram, 0x9d2238, 8) | (ram, 0x9d2238, 8), (ram, 0x9d2238, 8) | inferred |
| 499 | 0x4403a8 | (ram, 0x9d2240, 8) = phi((ram, 0x9d2240, 8), (ram, 0x9d2240, 8)) | (ram, 0x9d2240, 8) | (ram, 0x9d2240, 8), (ram, 0x9d2240, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x440270\n0x440284"]
    BB1["Block 1\n0x440288\n0x44028c"]
    BB2["Block 2\n0x440290\n0x440290"]
    BB3["Block 3\n0x440294\n0x440298"]
    BB4["Block 4\n0x44029c\n0x4402a0"]
    BB5["Block 5\n0x4402a4\n0x4402a4"]
    BB6["Block 6\n0x4402a8\n0x4402b4"]
    BB7["Block 7\n0x4402b8\n0x4402c0"]
    BB8["Block 8\n0x4402c4\n0x4402cc"]
    BB9["Block 9\n0x4402d0\n0x4402d4"]
    BB10["Block 10\n0x4402d8\n0x4402d8"]
    BB11["Block 11\n0x4402dc\n0x4402f8"]
    BB12["Block 12\n0x4402fc\n0x440300"]
    BB13["Block 13\n0x440304\n0x440304"]
    BB14["Block 14\n0x440308\n0x44030c"]
    BB15["Block 15\n0x440310\n0x440310"]
    BB16["Block 16\n0x440314\n0x440318"]
    BB17["Block 17\n0x44031c\n0x44031c"]
    BB18["Block 18\n0x440320\n0x440324"]
    BB19["Block 19\n0x440328\n0x440328"]
    BB20["Block 20\n0x44032c\n0x440330"]
    BB21["Block 21\n0x440334\n0x440334"]
    BB22["Block 22\n0x440338\n0x440348"]
    BB23["Block 23\n0x44034c\n0x440350"]
    BB24["Block 24\n0x440354\n0x440354"]
    BB25["Block 25\n0x440358\n0x44035c"]
    BB26["Block 26\n0x44036c\n0x44036c"]
    BB27["Block 27\n0x440360\n0x440368"]
    BB28["Block 28\n0x440370\n0x440380"]
    BB29["Block 29\n0x440384\n0x440388"]
    BB30["Block 30\n0x44038c\n0x44038c"]
    BB31["Block 31\n0x440390\n0x440394"]
    BB32["Block 32\n0x4403a4\n0x4403a4"]
    BB33["Block 33\n0x440398\n0x4403a0"]
    BB34["Block 34\n0x4403a8\n0x4403c8"]
    BB35["Block 35\n0x4403cc\n0x4403d0"]
    BB36["Block 36\n0x4403d4\n0x4403d4"]
    BB37["Block 37\n0x4403d8\n0x4403dc"]
    BB38["Block 38\n0x4403e0\n0x4403e4"]
    BB39["Block 39\n0x4403e8\n0x4403e8"]
    BB40["Block 40\n0x4403ec\n0x440410"]
    BB41["Block 41\n0x440414\n0x440418"]
    BB42["Block 42\n0x44041c\n0x44041c"]
    BB43["Block 43\n0x440420\n0x440424"]
    BB44["Block 44\n0x440428\n0x440438"]
    BB45["Block 45\n0x44043c\n0x44043c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440270 | 0x440284 | 0 | 2 |
| 1 | 0x440288 | 0x44028c | 1 | 2 |
| 2 | 0x440290 | 0x440290 | 1 | 1 |
| 3 | 0x440294 | 0x440298 | 3 | 2 |
| 4 | 0x44029c | 0x4402a0 | 1 | 2 |
| 5 | 0x4402a4 | 0x4402a4 | 1 | 1 |
| 6 | 0x4402a8 | 0x4402b4 | 3 | 2 |
| 7 | 0x4402b8 | 0x4402c0 | 1 | 1 |
| 8 | 0x4402c4 | 0x4402cc | 2 | 2 |
| 9 | 0x4402d0 | 0x4402d4 | 1 | 2 |
| 10 | 0x4402d8 | 0x4402d8 | 1 | 1 |
| 11 | 0x4402dc | 0x4402f8 | 3 | 2 |
| 12 | 0x4402fc | 0x440300 | 1 | 2 |
| 13 | 0x440304 | 0x440304 | 2 | 2 |
| 14 | 0x440308 | 0x44030c | 1 | 2 |
| 15 | 0x440310 | 0x440310 | 2 | 2 |
| 16 | 0x440314 | 0x440318 | 1 | 2 |
| 17 | 0x44031c | 0x44031c | 2 | 2 |
| 18 | 0x440320 | 0x440324 | 1 | 2 |
| 19 | 0x440328 | 0x440328 | 2 | 2 |
| 20 | 0x44032c | 0x440330 | 1 | 2 |
| 21 | 0x440334 | 0x440334 | 5 | 1 |
| 22 | 0x440338 | 0x440348 | 3 | 2 |
| 23 | 0x44034c | 0x440350 | 1 | 2 |
| 24 | 0x440354 | 0x440354 | 2 | 2 |
| 25 | 0x440358 | 0x44035c | 1 | 2 |
| 26 | 0x44036c | 0x44036c | 2 | 1 |
| 27 | 0x440360 | 0x440368 | 2 | 1 |
| 28 | 0x440370 | 0x440380 | 2 | 2 |
| 29 | 0x440384 | 0x440388 | 1 | 2 |
| 30 | 0x44038c | 0x44038c | 2 | 2 |
| 31 | 0x440390 | 0x440394 | 1 | 2 |
| 32 | 0x4403a4 | 0x4403a4 | 2 | 1 |
| 33 | 0x440398 | 0x4403a0 | 2 | 1 |
| 34 | 0x4403a8 | 0x4403c8 | 2 | 2 |
| 35 | 0x4403cc | 0x4403d0 | 1 | 2 |
| 36 | 0x4403d4 | 0x4403d4 | 1 | 1 |
| 37 | 0x4403d8 | 0x4403dc | 3 | 2 |
| 38 | 0x4403e0 | 0x4403e4 | 1 | 2 |
| 39 | 0x4403e8 | 0x4403e8 | 1 | 1 |
| 40 | 0x4403ec | 0x440410 | 3 | 2 |
| 41 | 0x440414 | 0x440418 | 1 | 2 |
| 42 | 0x44041c | 0x44041c | 1 | 1 |
| 43 | 0x440420 | 0x440424 | 3 | 2 |
| 44 | 0x440428 | 0x440438 | 1 | 1 |
| 45 | 0x44043c | 0x44043c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x440270\n0x440287"]
    BB1["Block 1\n0x440288\n0x44028f"]
    BB2["Block 2\n0x440290\n0x440293"]
    BB3["Block 3\n0x440294\n0x44029b"]
    BB4["Block 4\n0x44029c\n0x4402a3"]
    BB5["Block 5\n0x4402a4\n0x4402a7"]
    BB6["Block 6\n0x4402a8\n0x4402b7"]
    BB7["Block 7\n0x4402b8\n0x4402c3"]
    BB8["Block 8\n0x4402c4\n0x4402cf"]
    BB9["Block 9\n0x4402d0\n0x4402d7"]
    BB10["Block 10\n0x4402d8\n0x4402db"]
    BB11["Block 11\n0x4402dc\n0x4402fb"]
    BB12["Block 12\n0x4402fc\n0x440303"]
    BB13["Block 13\n0x440304\n0x440307"]
    BB14["Block 14\n0x440308\n0x44030f"]
    BB15["Block 15\n0x440310\n0x440313"]
    BB16["Block 16\n0x440314\n0x44031b"]
    BB17["Block 17\n0x44031c\n0x44031f"]
    BB18["Block 18\n0x440320\n0x440327"]
    BB19["Block 19\n0x440328\n0x44032b"]
    BB20["Block 20\n0x44032c\n0x440333"]
    BB21["Block 21\n0x440334\n0x440337"]
    BB22["Block 22\n0x440338\n0x44034b"]
    BB23["Block 23\n0x44034c\n0x440353"]
    BB24["Block 24\n0x440354\n0x440357"]
    BB25["Block 25\n0x440358\n0x44035f"]
    BB26["Block 26\n0x440360\n0x44036b"]
    BB27["Block 27\n0x44036c\n0x44036f"]
    BB28["Block 28\n0x440370\n0x440383"]
    BB29["Block 29\n0x440384\n0x44038b"]
    BB30["Block 30\n0x44038c\n0x44038f"]
    BB31["Block 31\n0x440390\n0x440397"]
    BB32["Block 32\n0x440398\n0x4403a3"]
    BB33["Block 33\n0x4403a4\n0x4403a7"]
    BB34["Block 34\n0x4403a8\n0x4403cb"]
    BB35["Block 35\n0x4403cc\n0x4403d3"]
    BB36["Block 36\n0x4403d4\n0x4403d7"]
    BB37["Block 37\n0x4403d8\n0x4403df"]
    BB38["Block 38\n0x4403e0\n0x4403e7"]
    BB39["Block 39\n0x4403e8\n0x4403eb"]
    BB40["Block 40\n0x4403ec\n0x440413"]
    BB41["Block 41\n0x440414\n0x44041b"]
    BB42["Block 42\n0x44041c\n0x44041f"]
    BB43["Block 43\n0x440420\n0x440427"]
    BB44["Block 44\n0x440428\n0x44043b"]
    BB45["Block 45\n0x44043c\n0x44043f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x440270 | 0x440287 | 6 |
| 1 | 0x440288 | 0x44028f | 2 |
| 2 | 0x440290 | 0x440293 | 1 |
| 3 | 0x440294 | 0x44029b | 2 |
| 4 | 0x44029c | 0x4402a3 | 2 |
| 5 | 0x4402a4 | 0x4402a7 | 1 |
| 6 | 0x4402a8 | 0x4402b7 | 4 |
| 7 | 0x4402b8 | 0x4402c3 | 3 |
| 8 | 0x4402c4 | 0x4402cf | 3 |
| 9 | 0x4402d0 | 0x4402d7 | 2 |
| 10 | 0x4402d8 | 0x4402db | 1 |
| 11 | 0x4402dc | 0x4402fb | 8 |
| 12 | 0x4402fc | 0x440303 | 2 |
| 13 | 0x440304 | 0x440307 | 1 |
| 14 | 0x440308 | 0x44030f | 2 |
| 15 | 0x440310 | 0x440313 | 1 |
| 16 | 0x440314 | 0x44031b | 2 |
| 17 | 0x44031c | 0x44031f | 1 |
| 18 | 0x440320 | 0x440327 | 2 |
| 19 | 0x440328 | 0x44032b | 1 |
| 20 | 0x44032c | 0x440333 | 2 |
| 21 | 0x440334 | 0x440337 | 1 |
| 22 | 0x440338 | 0x44034b | 5 |
| 23 | 0x44034c | 0x440353 | 2 |
| 24 | 0x440354 | 0x440357 | 1 |
| 25 | 0x440358 | 0x44035f | 2 |
| 26 | 0x440360 | 0x44036b | 3 |
| 27 | 0x44036c | 0x44036f | 1 |
| 28 | 0x440370 | 0x440383 | 5 |
| 29 | 0x440384 | 0x44038b | 2 |
| 30 | 0x44038c | 0x44038f | 1 |
| 31 | 0x440390 | 0x440397 | 2 |
| 32 | 0x440398 | 0x4403a3 | 3 |
| 33 | 0x4403a4 | 0x4403a7 | 1 |
| 34 | 0x4403a8 | 0x4403cb | 9 |
| 35 | 0x4403cc | 0x4403d3 | 2 |
| 36 | 0x4403d4 | 0x4403d7 | 1 |
| 37 | 0x4403d8 | 0x4403df | 2 |
| 38 | 0x4403e0 | 0x4403e7 | 2 |
| 39 | 0x4403e8 | 0x4403eb | 1 |
| 40 | 0x4403ec | 0x440413 | 10 |
| 41 | 0x440414 | 0x44041b | 2 |
| 42 | 0x44041c | 0x44041f | 1 |
| 43 | 0x440420 | 0x440427 | 2 |
| 44 | 0x440428 | 0x44043b | 5 |
| 45 | 0x44043c | 0x44043f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 11 | 21 |
| 11 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |
| 22 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |
| 28 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableButtons["EnableButtons"]
    Update_caller["Update"]
    Update_caller --> EnableButtons
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAdjustableHUD` | `0x43da60` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e248` | — | — | INDIRECTION | No | Yes |
| `0x8a5b88` | — | — | DATA | No | Yes |
| `0x43da8c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

