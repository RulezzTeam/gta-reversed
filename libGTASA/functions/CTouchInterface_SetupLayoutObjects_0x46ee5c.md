# Function: `SetupLayoutObjects`

> **Qualified Name:** `CTouchInterface::SetupLayoutObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ee5c` |
| **Signature** | `void SetupLayoutObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x46ee5c` .. `0x46f017` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2151
DWARF DIE: 2fd75d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ee5c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetupLayoutObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CWidgetButton @ 0x31c740 | CWidgetButton
 * CALLEE: CWidgetButtonSwim @ 0x32a7c0 | CWidgetButtonSwim
 * CALLEE: CWidgetButtonSprint @ 0x329bb0 | CWidgetButtonSprint
 * CALLEE: CWidgetRegionDriveHybrid @ 0x323810 | CWidgetRegionDriveHybrid
 * CALLEE: CWidgetRegionSprint @ 0x31af80 | CWidgetRegionSprint
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 * TYPE: CWidget * | CWidget
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* TouchInterface.cpp:2151
   DWARF DIE: 2fd75d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetupLayoutObjects(void)

{
  TextureDatabaseRuntime *toRegister;
  CWidgetButton *this;
  CWidget *pCVar1;
  CWidgetRegionDriveHybrid *this_00;
  CWidgetRegionSprint *this_01;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  if (m_pWidgets[2] != (CWidget *)0x0) {
    (*m_pWidgets[2]->_vptr_CWidget[1])();
    m_pWidgets[2] = (CWidget *)0x0;
  }
  if (m_pWidgets[0x20] != (CWidget *)0x0) {
    (*m_pWidgets[0x20]->_vptr_CWidget[1])();
    m_pWidgets[0x20] = (CWidget *)0x0;
  }
  if (m_pWidgets[0x22] != (CWidget *)0x0) {
    (*m_pWidgets[0x22]->_vptr_CWidget[1])();
    m_pWidgets[0x22] = (CWidget *)0x0;
  }
  if (m_pWidgets[0x1f] != (CWidget *)0x0) {
    (*m_pWidgets[0x1f]->_vptr_CWidget[1])();
    m_pWidgets[0x1f] = (CWidget *)0x0;
  }
  if (m_pWidgets[0x9e] != (CWidget *)0x0) {
    (*m_pWidgets[0x9e]->_vptr_CWidget[1])();
    m_pWidgets[0x9e] = (CWidget *)0x0;
  }
  if (m_pWidgets[0xa8] != (CWidget *)0x0) {
    (*m_pWidgets[0xa8]->_vptr_CWidget[1])();
    m_pWidgets[0xa8] = (CWidget *)0x0;
  }
                    /* Begin: inline TextureDatabaseRuntime * LoadTextureDB(void)
                       Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  toRegister = TextureDatabaseRuntime::GetDatabase("mobile");
  TextureDatabaseRuntime::Register(toRegister);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[9].value == 1) {
    this_00 = operator_new(0xb8);
    CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid
              (this_00,m_pszWidgetTextures[0x9e],m_WidgetPosition + 0x6f);
    m_pWidgets[0x9e] = (CWidget *)this_00;
    this_01 = operator_new(0xc0);
    CWidgetRegionSprint::CWidgetRegionSprint
              (this_01,m_pszWidgetTextures[0xa8],m_WidgetPosition + 0x77);
    m_pWidgets[0xa8] = (CWidget *)this_01;
  }
  else if (MobileSettings::settings[9].value == 0) {
    this = operator_new(200);
    CWidgetButton::CWidgetButton
              (this,m_pszWidgetTextures[2],m_WidgetPosition + 2,1,0x40,HID_MAPPING_ACCELERATE);
    m_pWidgets[2] = &this->super_CWidget;
    pCVar1 = operator_new(200);
    CWidgetButtonSwim::CWidgetButtonSwim
              ((CWidgetButtonSwim *)pCVar1,m_pszWidgetTextures[0x22],m_WidgetPosition + 3);
    m_pWidgets[0x22] = pCVar1;
    pCVar1 = operator_new(200);
    CWidgetButtonSprint::CWidgetButtonSprint
              ((CWidgetButtonSprint *)pCVar1,m_pszWidgetTextures[0x1f],m_WidgetPosition + 3);
    m_pWidgets[0x1f] = pCVar1;
  }
                    /* Begin: inline void UnloadTextureDB(TextureDatabaseRuntime * pMobileDB) */
  TextureDatabaseRuntime::Unregister(toRegister);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ee7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x46ee7c` | **CBRANCH** | `` | `(ram, 0x46ee90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46ee80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 3 | `0x46ee80` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(ram, 0x9d2020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x46ee84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x46ee84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x46ee88` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x46ee88` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46ee88` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46ee88` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46ee88` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46ee88` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46ee88` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46ee88` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46ee8c` | **COPY** | `(ram, 0x9d2020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x46ee90` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x46ee94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2110, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x46ee94` | **CBRANCH** | `` | `(ram, 0x46eea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x46ee98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 25 | `0x46ee98` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(ram, 0x9d2110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x46ee9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x46ee9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x46eea0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x46eea0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46eea0` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46eea0` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46eea0` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46eea0` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46eea0` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46eea0` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46eea4` | **COPY** | `(ram, 0x9d2110, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x46eea8` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x46eeac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2120, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x46eeac` | **CBRANCH** | `` | `(ram, 0x46eec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x46eeb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 47 | `0x46eeb0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(ram, 0x9d2120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x46eeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x46eeb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x46eeb8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x46eeb8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x46eebc` | **COPY** | `(ram, 0x9d2120, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x46eec0` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x46eec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2108, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x46eec4` | **CBRANCH** | `` | `(ram, 0x46eed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x46eec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 69 | `0x46eec8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(ram, 0x9d2108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x46eecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x46eecc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x46eed0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x46eed0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46eed0` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46eed0` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46eed0` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46eed0` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x46eed0` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46eed0` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46eed4` | **COPY** | `(ram, 0x9d2108, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x46eed8` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x46eedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x46eedc` | **CBRANCH** | `` | `(ram, 0x46eef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x46eee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 91 | `0x46eee0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(ram, 0x9d2500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x46eee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x46eee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x46eee8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x46eee8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x46eee8` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x46eee8` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x46eee8` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x46eee8` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x46eee8` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46eee8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x46eeec` | **COPY** | `(ram, 0x9d2500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x46eef0` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x46eef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2550, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x46eef4` | **CBRANCH** | `` | `(ram, 0x46ef08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x46eef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 113 | `0x46eef8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(ram, 0x9d2550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x46eefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x46eefc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x46ef00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x46ef00` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x46ef00` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x46ef00` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x46ef00` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x46ef00` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x46ef00` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46ef00` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46ef04` | **COPY** | `(ram, 0x9d2550, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x46ef08` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x46ef10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 133 | `0x46ef10` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x46ef10` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46ef10` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x46ef10` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x46ef10` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x46ef10` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x46ef10` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x46ef10` | **COPY** | `(unique, 0x100000b6, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 141 | `0x46ef18` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x46ef18` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46ef18` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46ef18` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46ef18` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46ef18` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x46ef18` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x46ef18` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x46ef28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9becb0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 150 | `0x46ef2c` | **CBRANCH** | `` | `(ram, 0x46efb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x46ef30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9becb0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x46ef30` | **CBRANCH** | `` | `(ram, 0x46f000, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x46ef30` | **COPY** | `(unique, 0x10000216, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 154 | `0x46ef30` | **COPY** | `(unique, 0x10000236, 8)` | `(ram, 0x9d2550, 8)` | Direct copy/assignment of a value |
| 155 | `0x46ef38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc8, 8)` | Direct function call |
| 156 | `0x46ef38` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x46ef38` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x46ef38` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x46ef38` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x46ef38` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x46ef38` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x46ef38` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x46ef64` | **CALL** | `` | `(ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x1000026e, 8), (...` | Direct function call |
| 164 | `0x46ef64` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x46ef64` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x46ef64` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x46ef64` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x46ef64` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x46ef64` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x46ef64` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x46ef64` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x46ef64` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x46ef64` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x46ef64` | **PTRADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x46ef64` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x46ef70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc8, 8)` | Direct function call |
| 177 | `0x46ef70` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x46ef70` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(unique, 0x1000020e, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x46ef70` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x46ef70` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x46ef70` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x46ef70` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x46ef70` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46ef70` | **COPY** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000276, 8)` | Direct copy/assignment of a value |
| 185 | `0x46ef70` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x46ef88` | **CALL** | `` | `(ram, 0x32a7c0, 8), (unique, 0x1000027e, 8), (unique, 0x10000286, 8),...` | Direct function call |
| 187 | `0x46ef88` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x46ef88` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x46ef88` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x46ef88` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x46ef88` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x46ef88` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x46ef88` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x46ef88` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x46ef88` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x46ef88` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x46ef88` | **PTRADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x22, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x46ef88` | **CAST** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 199 | `0x46ef88` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x46ef94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc8, 8)` | Direct function call |
| 201 | `0x46ef94` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x46ef94` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x46ef94` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x46ef94` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46ef94` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(unique, 0x10000226, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46ef94` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x46ef94` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46ef94` | **COPY** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x46efa4` | **CALL** | `` | `(ram, 0x329bb0, 8), (unique, 0x1000028e, 8), (unique, 0x10000296, 8),...` | Direct function call |
| 210 | `0x46efa4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x46efa4` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x46efa4` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x46efa4` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x46efa4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x46efa4` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x46efa4` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x46efa4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x46efa4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x46efa4` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x46efa4` | **PTRADD** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x1f, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x46efa4` | **CAST** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x46efa4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x46efac` | **BRANCH** | `` | `(ram, 0x46f000, 1)` | Unconditional jump to target address |
| 224 | `0x46efac` | **COPY** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 225 | `0x46efac` | **COPY** | `(unique, 0x1000023e, 8)` | `(ram, 0x9d2550, 8)` | Direct copy/assignment of a value |
| 226 | `0x46efb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xb8, 8)` | Direct function call |
| 227 | `0x46efb4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x46efb4` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x46efb4` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x46efb4` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x46efb4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x46efb4` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x46efb4` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x46efd8` | **CALL** | `` | `(ram, 0x323810, 8), (register, 0x4000, 8), (unique, 0x1000024e, 8), (...` | Direct function call |
| 235 | `0x46efd8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x46efd8` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x46efd8` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x46efd8` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x46efd8` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x46efd8` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x46efd8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x46efd8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x46efd8` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x46efd8` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x6f, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x46efd8` | **PTRADD** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x9e, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x46efd8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x46efe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc0, 8)` | Direct function call |
| 248 | `0x46efe4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x46efe4` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x46efe4` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x46efe4` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x46efe4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x46efe4` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(unique, 0x1000022e, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x46efe4` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x46efe4` | **COPY** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000256, 8)` | Direct copy/assignment of a value |
| 256 | `0x46efe4` | **CAST** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 257 | `0x46eff8` | **CALL** | `` | `(ram, 0x31af80, 8), (register, 0x4000, 8), (unique, 0x1000025e, 8), (...` | Direct function call |
| 258 | `0x46eff8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x46eff8` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x46eff8` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x46eff8` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x46eff8` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x46eff8` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x46eff8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x46eff8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x46eff8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x46eff8` | **PTRADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x77, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x46eff8` | **PTRADD** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0xa8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x46eff8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x46effc` | **COPY** | `(unique, 0x10000246, 8)` | `(unique, 0x10000266, 8)` | Direct copy/assignment of a value |
| 271 | `0x46effc` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 272 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (ram, 0x9d2020, 8), (ram, 0x9d2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(unique, 0x10000216, 8), (unique, 0x1000021e, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (ram, 0x9d2500, 8), (ram, 0x9d2500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x46f000` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x10000246...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x46f014` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 280 | `0x46f014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 281 | `0x46f014` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x46f014` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 283 | `0x46f014` | **INDIRECT** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x46f014` | **COPY** | `(ram, 0x9d2020, 8)` | `(ram, 0x9d2020, 8)` | Direct copy/assignment of a value |
| 285 | `0x46f014` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x46f014` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 287 | `0x46f014` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x46f014` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 289 | `0x46f014` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x46f014` | **COPY** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8)` | Direct copy/assignment of a value |
| 291 | `0x46f014` | **INDIRECT** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x46f014` | **COPY** | `(ram, 0x9d2500, 8)` | `(ram, 0x9d2500, 8)` | Direct copy/assignment of a value |
| 293 | `0x46f014` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x46f014` | **COPY** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 276 | 1246 | 970 |
| this_00 | (register, 0x4000, 8) | ? | — | 245 | 1244 | 999 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 180 | 1249 | 1069 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 204 | 1251 | 1047 |
| this | (register, 0x4000, 8) | ? | — | 149 | 1248 | 1099 |
| toRegister | (register, 0x4000, 8) | ? | — | 124 | 241 | 117 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 608 | Edges: 607

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ee5c | — |
| block_1 | BlockNode | B1 | 0x46ee80 | — |
| block_2 | BlockNode | B2 | 0x46ee90 | — |
| block_3 | BlockNode | B3 | 0x46ee98 | — |
| block_4 | BlockNode | B4 | 0x46eea8 | — |
| block_5 | BlockNode | B5 | 0x46eeb0 | — |
| block_6 | BlockNode | B6 | 0x46eec0 | — |
| block_7 | BlockNode | B7 | 0x46eec8 | — |
| block_8 | BlockNode | B8 | 0x46eed8 | — |
| block_9 | BlockNode | B9 | 0x46eee0 | — |
| block_10 | BlockNode | B10 | 0x46eef0 | — |
| block_11 | BlockNode | B11 | 0x46eef8 | — |
| block_12 | BlockNode | B12 | 0x46ef08 | — |
| block_13 | BlockNode | B13 | 0x46efb0 | — |
| block_14 | BlockNode | B14 | 0x46ef30 | — |
| block_15 | BlockNode | B15 | 0x46ef34 | — |
| block_16 | BlockNode | B16 | 0x46f000 | — |
| stmt_0 | StmtNode | assignment | 0x46ee7c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2020, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x46ee7c | 1 |
| expr_3 | ExprNode | None (ram, 0x46ee90, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x46ee80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46ee80 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015e, 8) (ram, 0x9d2020, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x46ee84 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46ee84 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x46ee88 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46ee88 | 7 |
| expr_15 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46ee88 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46ee88 | 9 |
| expr_19 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46ee88 | 10 |
| expr_21 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46ee88 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46ee88 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46ee88 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46ee8c | 14 |
| expr_29 | ExprNode | (ram, 0x9d2020, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46ee90 | 15 |
| expr_31 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46ee90 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46ee90 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46ee90 | 18 |
| expr_37 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46ee90 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x46ee90 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46ee90 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46ee94 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2110, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x46ee94 | 23 |
| expr_47 | ExprNode | None (ram, 0x46eea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x46ee98 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46ee98 | 25 |
| expr_51 | ExprNode | (unique, 0x10000166, 8) (ram, 0x9d2110, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x46ee9c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x46ee9c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x46eea0 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x46eea0 | 29 |
| expr_59 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x37, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46eea0 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x37, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46eea0 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46eea0 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46eea0 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46eea0 | 34 |
| expr_69 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46eea0 | 35 |
| expr_71 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46eea4 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2110, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46eea8 | 37 |
| expr_75 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46eea8 | 38 |
| expr_77 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x46eea8 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x46eea8 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x46eea8 | 41 |
| expr_83 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x46eea8 | 42 |
| expr_85 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x46eea8 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x46eeac | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2120, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x46eeac | 45 |
| expr_91 | ExprNode | None (ram, 0x46eec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x46eeb0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46eeb0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016e, 8) (ram, 0x9d2120, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x46eeb4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x46eeb4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x46eeb8 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x46eeb8 | 51 |
| expr_103 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x45, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46eeb8 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46eeb8 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x45, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46eeb8 | 54 |
| expr_109 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x45, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46eeb8 | 55 |
| expr_111 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x45, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46eeb8 | 56 |
| expr_113 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x45, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46eeb8 | 57 |
| expr_115 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x45, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46eebc | 58 |
| expr_117 | ExprNode | (ram, 0x9d2120, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x46eec0 | 59 |
| expr_119 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46eec0 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46eec0 | 61 |
| expr_123 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x46eec0 | 62 |
| expr_125 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x46eec0 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46eec0 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x46eec0 | 65 |
| expr_131 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46eec4 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2108, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x46eec4 | 67 |
| expr_135 | ExprNode | None (ram, 0x46eed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x46eec8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x46eec8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000176, 8) (ram, 0x9d2108, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x46eecc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x46eecc | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x46eed0 | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x46eed0 | 73 |
| expr_147 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46eed0 | 74 |
| expr_149 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x53, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46eed0 | 75 |
| expr_151 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46eed0 | 76 |
| expr_153 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46eed0 | 77 |
| expr_155 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46eed0 | 78 |
| expr_157 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x53, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46eed0 | 79 |
| expr_159 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x53, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46eed4 | 80 |
| expr_161 | ExprNode | (ram, 0x9d2108, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x46eed8 | 81 |
| expr_163 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46eed8 | 82 |
| expr_165 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x46eed8 | 83 |
| expr_167 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46eed8 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x46eed8 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x46eed8 | 86 |
| expr_173 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x46eed8 | 87 |
| expr_175 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x46eedc | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x46eedc | 89 |
| expr_179 | ExprNode | None (ram, 0x46eef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x46eee0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46eee0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000017e, 8) (ram, 0x9d2500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x46eee4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46eee4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x46eee8 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x46eee8 | 95 |
| expr_191 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x61, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46eee8 | 96 |
| expr_193 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x61, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46eee8 | 97 |
| expr_195 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x61, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x46eee8 | 98 |
| expr_197 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x61, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46eee8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x61, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46eee8 | 100 |
| expr_201 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x61, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46eee8 | 101 |
| expr_203 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x61, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46eeec | 102 |
| expr_205 | ExprNode | (ram, 0x9d2500, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x46eef0 | 103 |
| expr_207 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x46eef0 | 104 |
| expr_209 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x46eef0 | 105 |
| expr_211 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x46eef0 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x46eef0 | 107 |
| expr_215 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x46eef0 | 108 |
| expr_217 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x46eef0 | 109 |
| expr_219 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x46eef4 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2550, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x46eef4 | 111 |
| expr_223 | ExprNode | None (ram, 0x46ef08, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x46eef8 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x46eef8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000186, 8) (ram, 0x9d2550, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x46eefc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x46eefc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x46ef00 | 116 |
| expr_233 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x46ef00 | 117 |
| expr_235 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x6f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46ef00 | 118 |
| expr_237 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x6f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46ef00 | 119 |
| expr_239 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x6f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46ef00 | 120 |
| expr_241 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x6f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46ef00 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x6f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46ef00 | 122 |
| expr_245 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x6f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46ef00 | 123 |
| expr_247 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x6f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46ef04 | 124 |
| expr_249 | ExprNode | (ram, 0x9d2550, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x46ef08 | 125 |
| expr_251 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46ef08 | 126 |
| expr_253 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x46ef08 | 127 |
| expr_255 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x46ef08 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x46ef08 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x46ef08 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x46ef08 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_264 | StmtNode | call | 0x46ef10 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x46ef10 | 133 |
| expr_267 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x7c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46ef10 | 134 |
| expr_269 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x7c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46ef10 | 135 |
| expr_271 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x7c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46ef10 | 136 |
| expr_273 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x7c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46ef10 | 137 |
| expr_275 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x7c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46ef10 | 138 |
| expr_277 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x7c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46ef10 | 139 |
| expr_279 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x7c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46ef10 | 140 |
| expr_281 | ExprNode | (unique, 0x100000b6, 8) (const, 0x83adb1, 8) | — | — |
| stmt_282 | StmtNode | call | 0x46ef18 | 141 |
| expr_283 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46ef18 | 142 |
| expr_285 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x7f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46ef18 | 143 |
| expr_287 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x7f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46ef18 | 144 |
| expr_289 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x7f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46ef18 | 145 |
| expr_291 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x7f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46ef18 | 146 |
| expr_293 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x7f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46ef18 | 147 |
| expr_295 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x7f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x46ef18 | 148 |
| expr_297 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x7f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46ef28 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (ram, 0x9becb0, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x46ef2c | 150 |
| expr_301 | ExprNode | None (ram, 0x46efb0, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x46ef30 | 151 |
| expr_303 | ExprNode | (unique, 0x31300, 1) (ram, 0x9becb0, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x46ef30 | 152 |
| expr_305 | ExprNode | None (ram, 0x46f000, 1), (unique, 0x31300, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x46ef30 | 153 |
| expr_307 | ExprNode | (unique, 0x10000216, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x46ef30 | 154 |
| expr_309 | ExprNode | (unique, 0x10000236, 8) (ram, 0x9d2550, 8) | — | — |
| stmt_310 | StmtNode | call | 0x46ef38 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x46ef38 | 156 |
| expr_313 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x95, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46ef38 | 157 |
| expr_315 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x95, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x46ef38 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x95, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46ef38 | 159 |
| expr_319 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x95, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x46ef38 | 160 |
| expr_321 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x95, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46ef38 | 161 |
| expr_323 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x95, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46ef38 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x95, 4) | — | — |
| stmt_326 | StmtNode | call | 0x46ef64 | 163 |
| expr_327 | ExprNode | None (ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x1000026e, 8), (uni... | — | — |
| stmt_328 | StmtNode | assignment | 0x46ef64 | 164 |
| expr_329 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xaf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x46ef64 | 165 |
| expr_331 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0xaf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x46ef64 | 166 |
| expr_333 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0xaf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x46ef64 | 167 |
| expr_335 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0xaf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x46ef64 | 168 |
| expr_337 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0xaf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46ef64 | 169 |
| expr_339 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0xaf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46ef64 | 170 |
| expr_341 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xaf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46ef64 | 171 |
| expr_343 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x46ef64 | 172 |
| expr_345 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x46ef64 | 173 |
| expr_347 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x46ef64 | 174 |
| expr_349 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_350 | StmtNode | assignment | 0x46ef64 | 175 |
| expr_351 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000116, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x46ef70 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x46ef70 | 177 |
| expr_355 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xb4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x46ef70 | 178 |
| expr_357 | ExprNode | (ram, 0x9d2020, 8) (unique, 0x1000020e, 8), (const, 0xb4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46ef70 | 179 |
| expr_359 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0xb4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46ef70 | 180 |
| expr_361 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0xb4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46ef70 | 181 |
| expr_363 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0xb4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x46ef70 | 182 |
| expr_365 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0xb4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46ef70 | 183 |
| expr_367 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xb4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46ef70 | 184 |
| expr_369 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000276, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x46ef70 | 185 |
| expr_371 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x46ef88 | 186 |
| expr_373 | ExprNode | None (ram, 0x32a7c0, 8), (unique, 0x1000027e, 8), (unique, 0x10000286, 8), (u... | — | — |
| stmt_374 | StmtNode | assignment | 0x46ef88 | 187 |
| expr_375 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xc7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x46ef88 | 188 |
| expr_377 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0xc7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x46ef88 | 189 |
| expr_379 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0xc7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x46ef88 | 190 |
| expr_381 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0xc7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x46ef88 | 191 |
| expr_383 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0xc7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46ef88 | 192 |
| expr_385 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0xc7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x46ef88 | 193 |
| expr_387 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xc7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x46ef88 | 194 |
| expr_389 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x46ef88 | 195 |
| expr_391 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x46ef88 | 196 |
| expr_393 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_394 | StmtNode | assignment | 0x46ef88 | 197 |
| expr_395 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x22, 8), (const, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x46ef88 | 198 |
| expr_397 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x46ef88 | 199 |
| expr_399 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000136, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x46ef94 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x46ef94 | 201 |
| expr_403 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xcc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x46ef94 | 202 |
| expr_405 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0xcc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x46ef94 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0xcc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46ef94 | 204 |
| expr_409 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0xcc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46ef94 | 205 |
| expr_411 | ExprNode | (ram, 0x9d2120, 8) (unique, 0x10000226, 8), (const, 0xcc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46ef94 | 206 |
| expr_413 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0xcc, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x46ef94 | 207 |
| expr_415 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xcc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46ef94 | 208 |
| expr_417 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | call | 0x46efa4 | 209 |
| expr_419 | ExprNode | None (ram, 0x329bb0, 8), (unique, 0x1000028e, 8), (unique, 0x10000296, 8), (u... | — | — |
| stmt_420 | StmtNode | assignment | 0x46efa4 | 210 |
| expr_421 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xd7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x46efa4 | 211 |
| expr_423 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0xd7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x46efa4 | 212 |
| expr_425 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0xd7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x46efa4 | 213 |
| expr_427 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0xd7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x46efa4 | 214 |
| expr_429 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0xd7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x46efa4 | 215 |
| expr_431 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0xd7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x46efa4 | 216 |
| expr_433 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xd7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x46efa4 | 217 |
| expr_435 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x46efa4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x46efa4 | 219 |
| expr_439 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_440 | StmtNode | assignment | 0x46efa4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_442 | StmtNode | assignment | 0x46efa4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x46efa4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000126, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x46efac | 223 |
| expr_447 | ExprNode | None (ram, 0x46f000, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x46efac | 224 |
| expr_449 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x46efac | 225 |
| expr_451 | ExprNode | (unique, 0x1000023e, 8) (ram, 0x9d2550, 8) | — | — |
| stmt_452 | StmtNode | call | 0x46efb4 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xb8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x46efb4 | 227 |
| expr_455 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xf5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x46efb4 | 228 |
| expr_457 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0xf5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x46efb4 | 229 |
| expr_459 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0xf5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x46efb4 | 230 |
| expr_461 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0xf5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x46efb4 | 231 |
| expr_463 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0xf5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x46efb4 | 232 |
| expr_465 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0xf5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x46efb4 | 233 |
| expr_467 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xf5, 4) | — | — |
| stmt_468 | StmtNode | call | 0x46efd8 | 234 |
| expr_469 | ExprNode | None (ram, 0x323810, 8), (register, 0x4000, 8), (unique, 0x1000024e, 8), (uni... | — | — |
| stmt_470 | StmtNode | assignment | 0x46efd8 | 235 |
| expr_471 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x10d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x46efd8 | 236 |
| expr_473 | ExprNode | (ram, 0x9d2020, 8) (ram, 0x9d2020, 8), (const, 0x10d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x46efd8 | 237 |
| expr_475 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x10d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x46efd8 | 238 |
| expr_477 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x10d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x46efd8 | 239 |
| expr_479 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x10d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x46efd8 | 240 |
| expr_481 | ExprNode | (ram, 0x9d2500, 8) (ram, 0x9d2500, 8), (const, 0x10d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ee7c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2020, 8), (const, 0x0, 8) | inferred |
| 1 | 0x46ee7c | if ((unique, 0x31600, 1)) goto (ram, 0x46ee90, 1) |  | (ram, 0x46ee90, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x46ee80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 3 | 0x46ee80 | (unique, 0x1000015e, 8) = ptrsub((ram, 0x9d2020, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (ram, 0x9d2020, 8), (const, 0x0, 8) | inferred |
| 4 | 0x46ee84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x46ee84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x46ee88 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 7 | 0x46ee88 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x29, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x29, 4) | inferred |
| 8 | 0x46ee88 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x29, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x29, 4) | inferred |
| 9 | 0x46ee88 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x29, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x29, 4) | inferred |
| 10 | 0x46ee88 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x29, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x29, 4) | inferred |
| 11 | 0x46ee88 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x29, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x29, 4) | inferred |
| 12 | 0x46ee88 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x29, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x29, 4) | inferred |
| 13 | 0x46ee88 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x29, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x29, 4) | inferred |
| 14 | 0x46ee8c | (ram, 0x9d2020, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2020, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x46ee90 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 16 | 0x46ee90 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 17 | 0x46ee90 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 18 | 0x46ee90 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 19 | 0x46ee90 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 20 | 0x46ee90 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 21 | 0x46ee90 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 22 | 0x46ee94 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2110, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2110, 8), (const, 0x0, 8) | inferred |
| 23 | 0x46ee94 | if ((unique, 0x31600, 1)) goto (ram, 0x46eea8, 1) |  | (ram, 0x46eea8, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x46ee98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 25 | 0x46ee98 | (unique, 0x10000166, 8) = ptrsub((ram, 0x9d2110, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (ram, 0x9d2110, 8), (const, 0x0, 8) | inferred |
| 26 | 0x46ee9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x46ee9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x46eea0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x46eea0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x37, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x37, 4) | inferred |
| 30 | 0x46eea0 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x37, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x37, 4) | inferred |
| 31 | 0x46eea0 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x37, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x37, 4) | inferred |
| 32 | 0x46eea0 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x37, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x37, 4) | inferred |
| 33 | 0x46eea0 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x37, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x37, 4) | inferred |
| 34 | 0x46eea0 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x37, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x37, 4) | inferred |
| 35 | 0x46eea0 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x37, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x37, 4) | inferred |
| 36 | 0x46eea4 | (ram, 0x9d2110, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2110, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x46eea8 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 38 | 0x46eea8 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 39 | 0x46eea8 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 40 | 0x46eea8 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 41 | 0x46eea8 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 42 | 0x46eea8 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 43 | 0x46eea8 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 44 | 0x46eeac | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2120, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2120, 8), (const, 0x0, 8) | inferred |
| 45 | 0x46eeac | if ((unique, 0x31600, 1)) goto (ram, 0x46eec0, 1) |  | (ram, 0x46eec0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x46eeb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 47 | 0x46eeb0 | (unique, 0x1000016e, 8) = ptrsub((ram, 0x9d2120, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (ram, 0x9d2120, 8), (const, 0x0, 8) | inferred |
| 48 | 0x46eeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x46eeb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 50 | 0x46eeb8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 51 | 0x46eeb8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x45, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x45, 4) | inferred |
| 52 | 0x46eeb8 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x45, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x45, 4) | inferred |
| 53 | 0x46eeb8 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x45, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x45, 4) | inferred |
| 54 | 0x46eeb8 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x45, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x45, 4) | inferred |
| 55 | 0x46eeb8 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x45, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x45, 4) | inferred |
| 56 | 0x46eeb8 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x45, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x45, 4) | inferred |
| 57 | 0x46eeb8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x45, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x45, 4) | inferred |
| 58 | 0x46eebc | (ram, 0x9d2120, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2120, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x46eec0 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 60 | 0x46eec0 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 61 | 0x46eec0 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 62 | 0x46eec0 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 63 | 0x46eec0 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 64 | 0x46eec0 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 65 | 0x46eec0 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 66 | 0x46eec4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2108, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2108, 8), (const, 0x0, 8) | inferred |
| 67 | 0x46eec4 | if ((unique, 0x31600, 1)) goto (ram, 0x46eed8, 1) |  | (ram, 0x46eed8, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x46eec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 69 | 0x46eec8 | (unique, 0x10000176, 8) = ptrsub((ram, 0x9d2108, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (ram, 0x9d2108, 8), (const, 0x0, 8) | inferred |
| 70 | 0x46eecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x46eecc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x46eed0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 73 | 0x46eed0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x53, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x53, 4) | inferred |
| 74 | 0x46eed0 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x53, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x53, 4) | inferred |
| 75 | 0x46eed0 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x53, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x53, 4) | inferred |
| 76 | 0x46eed0 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x53, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x53, 4) | inferred |
| 77 | 0x46eed0 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x53, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x53, 4) | inferred |
| 78 | 0x46eed0 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x53, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x53, 4) | inferred |
| 79 | 0x46eed0 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x53, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x53, 4) | inferred |
| 80 | 0x46eed4 | (ram, 0x9d2108, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2108, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x46eed8 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 82 | 0x46eed8 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 83 | 0x46eed8 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 84 | 0x46eed8 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 85 | 0x46eed8 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 86 | 0x46eed8 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 87 | 0x46eed8 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 88 | 0x46eedc | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x46eedc | if ((unique, 0x31600, 1)) goto (ram, 0x46eef0, 1) |  | (ram, 0x46eef0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x46eee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 91 | 0x46eee0 | (unique, 0x1000017e, 8) = ptrsub((ram, 0x9d2500, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (ram, 0x9d2500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x46eee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x46eee4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x46eee8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 95 | 0x46eee8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x61, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x61, 4) | inferred |
| 96 | 0x46eee8 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x61, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x61, 4) | inferred |
| 97 | 0x46eee8 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x61, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x61, 4) | inferred |
| 98 | 0x46eee8 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x61, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x61, 4) | inferred |
| 99 | 0x46eee8 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x61, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x61, 4) | inferred |
| 100 | 0x46eee8 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x61, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x61, 4) | inferred |
| 101 | 0x46eee8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x61, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x61, 4) | inferred |
| 102 | 0x46eeec | (ram, 0x9d2500, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2500, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x46eef0 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 104 | 0x46eef0 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 105 | 0x46eef0 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 106 | 0x46eef0 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 107 | 0x46eef0 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 108 | 0x46eef0 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 109 | 0x46eef0 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 110 | 0x46eef4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2550, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2550, 8), (const, 0x0, 8) | inferred |
| 111 | 0x46eef4 | if ((unique, 0x31600, 1)) goto (ram, 0x46ef08, 1) |  | (ram, 0x46ef08, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x46eef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 113 | 0x46eef8 | (unique, 0x10000186, 8) = ptrsub((ram, 0x9d2550, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (ram, 0x9d2550, 8), (const, 0x0, 8) | inferred |
| 114 | 0x46eefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x46eefc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 116 | 0x46ef00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 117 | 0x46ef00 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x6f, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x6f, 4) | inferred |
| 118 | 0x46ef00 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x6f, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x6f, 4) | inferred |
| 119 | 0x46ef00 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x6f, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x6f, 4) | inferred |
| 120 | 0x46ef00 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x6f, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x6f, 4) | inferred |
| 121 | 0x46ef00 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x6f, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x6f, 4) | inferred |
| 122 | 0x46ef00 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x6f, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x6f, 4) | inferred |
| 123 | 0x46ef00 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x6f, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x6f, 4) | inferred |
| 124 | 0x46ef04 | (ram, 0x9d2550, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2550, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x46ef08 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 126 | 0x46ef08 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 127 | 0x46ef08 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 128 | 0x46ef08 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 129 | 0x46ef08 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 130 | 0x46ef08 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 131 | 0x46ef08 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 132 | 0x46ef10 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x100000b6, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x100000b6, 8) | inferred |
| 133 | 0x46ef10 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x7c, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x7c, 4) | inferred |
| 134 | 0x46ef10 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x7c, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x7c, 4) | inferred |
| 135 | 0x46ef10 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x7c, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x7c, 4) | inferred |
| 136 | 0x46ef10 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x7c, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x7c, 4) | inferred |
| 137 | 0x46ef10 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x7c, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x7c, 4) | inferred |
| 138 | 0x46ef10 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x7c, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x7c, 4) | inferred |
| 139 | 0x46ef10 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x7c, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x7c, 4) | inferred |
| 140 | 0x46ef10 | (unique, 0x100000b6, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x100000b6, 8) | (const, 0x83adb1, 8) | inferred |
| 141 | 0x46ef18 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x46ef18 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x7f, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x7f, 4) | inferred |
| 143 | 0x46ef18 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x7f, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x7f, 4) | inferred |
| 144 | 0x46ef18 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x7f, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x7f, 4) | inferred |
| 145 | 0x46ef18 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x7f, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x7f, 4) | inferred |
| 146 | 0x46ef18 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x7f, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x7f, 4) | inferred |
| 147 | 0x46ef18 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x7f, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x7f, 4) | inferred |
| 148 | 0x46ef18 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x7f, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x7f, 4) | inferred |
| 149 | 0x46ef28 | (register, 0x108, 1) = int_equal((ram, 0x9becb0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9becb0, 4), (const, 0x1, 4) | inferred |
| 150 | 0x46ef2c | if ((register, 0x108, 1)) goto (ram, 0x46efb0, 1) |  | (ram, 0x46efb0, 1), (register, 0x108, 1) | inferred |
| 151 | 0x46ef30 | (unique, 0x31300, 1) = int_equal((ram, 0x9becb0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9becb0, 4), (const, 0x0, 4) | inferred |
| 152 | 0x46ef30 | if ((unique, 0x31300, 1)) goto (ram, 0x46f000, 1) |  | (ram, 0x46f000, 1), (unique, 0x31300, 1) | inferred |
| 153 | 0x46ef30 | (unique, 0x10000216, 8) = copy((ram, 0x9d2108, 8)) | (unique, 0x10000216, 8) | (ram, 0x9d2108, 8) | inferred |
| 154 | 0x46ef30 | (unique, 0x10000236, 8) = copy((ram, 0x9d2550, 8)) | (unique, 0x10000236, 8) | (ram, 0x9d2550, 8) | inferred |
| 155 | 0x46ef38 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc8, 8) | inferred |
| 156 | 0x46ef38 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x95, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x95, 4) | inferred |
| 157 | 0x46ef38 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x95, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x95, 4) | inferred |
| 158 | 0x46ef38 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x95, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x95, 4) | inferred |
| 159 | 0x46ef38 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x95, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x95, 4) | inferred |
| 160 | 0x46ef38 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x95, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x95, 4) | inferred |
| 161 | 0x46ef38 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x95, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x95, 4) | inferred |
| 162 | 0x46ef38 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x95, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x95, 4) | inferred |
| 163 | 0x46ef64 | (ram, 0x31c740, 8)((register, 0x4000, 8), (unique, 0x1000026e, 8), (unique, 0x100000c6, 8), (const, 0x1, 4), (const, 0x40, 4), (const, 0x8, 4)) |  | (ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x1000026e, 8),... | inferred |
| 164 | 0x46ef64 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xaf, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xaf, 4) | inferred |
| 165 | 0x46ef64 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0xaf, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0xaf, 4) | inferred |
| 166 | 0x46ef64 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xaf, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xaf, 4) | inferred |
| 167 | 0x46ef64 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xaf, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xaf, 4) | inferred |
| 168 | 0x46ef64 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xaf, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xaf, 4) | inferred |
| 169 | 0x46ef64 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xaf, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xaf, 4) | inferred |
| 170 | 0x46ef64 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xaf, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xaf, 4) | inferred |
| 171 | 0x46ef64 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 172 | 0x46ef64 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 173 | 0x46ef64 | (unique, 0x100000c6, 8) = ptradd((unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 174 | 0x46ef64 | (unique, 0x10000116, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x80, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x80, 8) | inferred |
| 175 | 0x46ef64 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 4)) | (unique, 0x1000026e, 8) | (unique, 0x10000116, 8), (const, 0x0, 4) | inferred |
| 176 | 0x46ef70 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc8, 8) | inferred |
| 177 | 0x46ef70 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xb4, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xb4, 4) | inferred |
| 178 | 0x46ef70 | (ram, 0x9d2020, 8) = indirect((unique, 0x1000020e, 8), (const, 0xb4, 4)) | (ram, 0x9d2020, 8) | (unique, 0x1000020e, 8), (const, 0xb4, 4) | inferred |
| 179 | 0x46ef70 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xb4, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xb4, 4) | inferred |
| 180 | 0x46ef70 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xb4, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xb4, 4) | inferred |
| 181 | 0x46ef70 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xb4, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xb4, 4) | inferred |
| 182 | 0x46ef70 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xb4, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xb4, 4) | inferred |
| 183 | 0x46ef70 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xb4, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xb4, 4) | inferred |
| 184 | 0x46ef70 | (unique, 0x1000020e, 8) = copy((unique, 0x10000276, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000276, 8) | inferred |
| 185 | 0x46ef70 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 186 | 0x46ef88 | (ram, 0x32a7c0, 8)((unique, 0x1000027e, 8), (unique, 0x10000286, 8), (unique, 0x100000d6, 8)) |  | (ram, 0x32a7c0, 8), (unique, 0x1000027e, 8), (unique, 0x10000286, 8... | inferred |
| 187 | 0x46ef88 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xc7, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xc7, 4) | inferred |
| 188 | 0x46ef88 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0xc7, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0xc7, 4) | inferred |
| 189 | 0x46ef88 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xc7, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xc7, 4) | inferred |
| 190 | 0x46ef88 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xc7, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xc7, 4) | inferred |
| 191 | 0x46ef88 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xc7, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xc7, 4) | inferred |
| 192 | 0x46ef88 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xc7, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xc7, 4) | inferred |
| 193 | 0x46ef88 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xc7, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xc7, 4) | inferred |
| 194 | 0x46ef88 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 195 | 0x46ef88 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 196 | 0x46ef88 | (unique, 0x100000d6, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 197 | 0x46ef88 | (unique, 0x10000136, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x22, 8), (const, 0x80, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x22, 8), (const, 0x80, 8) | inferred |
| 198 | 0x46ef88 | (unique, 0x1000027e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8) | inferred |
| 199 | 0x46ef88 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 4)) | (unique, 0x10000286, 8) | (unique, 0x10000136, 8), (const, 0x0, 4) | inferred |
| 200 | 0x46ef94 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc8, 8) | inferred |
| 201 | 0x46ef94 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xcc, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xcc, 4) | inferred |
| 202 | 0x46ef94 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0xcc, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0xcc, 4) | inferred |
| 203 | 0x46ef94 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xcc, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xcc, 4) | inferred |
| 204 | 0x46ef94 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xcc, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xcc, 4) | inferred |
| 205 | 0x46ef94 | (ram, 0x9d2120, 8) = indirect((unique, 0x10000226, 8), (const, 0xcc, 4)) | (ram, 0x9d2120, 8) | (unique, 0x10000226, 8), (const, 0xcc, 4) | inferred |
| 206 | 0x46ef94 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xcc, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xcc, 4) | inferred |
| 207 | 0x46ef94 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xcc, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xcc, 4) | inferred |
| 208 | 0x46ef94 | (unique, 0x10000226, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x46efa4 | (ram, 0x329bb0, 8)((unique, 0x1000028e, 8), (unique, 0x10000296, 8), (unique, 0x100000e6, 8)) |  | (ram, 0x329bb0, 8), (unique, 0x1000028e, 8), (unique, 0x10000296, 8... | inferred |
| 210 | 0x46efa4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xd7, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xd7, 4) | inferred |
| 211 | 0x46efa4 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0xd7, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0xd7, 4) | inferred |
| 212 | 0x46efa4 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xd7, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xd7, 4) | inferred |
| 213 | 0x46efa4 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xd7, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xd7, 4) | inferred |
| 214 | 0x46efa4 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xd7, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xd7, 4) | inferred |
| 215 | 0x46efa4 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xd7, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xd7, 4) | inferred |
| 216 | 0x46efa4 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xd7, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xd7, 4) | inferred |
| 217 | 0x46efa4 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 218 | 0x46efa4 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 219 | 0x46efa4 | (unique, 0x100000e6, 8) = ptradd((unique, 0x100000de, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 220 | 0x46efa4 | (unique, 0x10000126, 8) = ptradd((unique, 0x1000011e, 8), (const, 0x1f, 8), (const, 0x80, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x1f, 8), (const, 0x80, 8) | inferred |
| 221 | 0x46efa4 | (unique, 0x1000028e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x46efa4 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 4)) | (unique, 0x10000296, 8) | (unique, 0x10000126, 8), (const, 0x0, 4) | inferred |
| 223 | 0x46efac | branch((ram, 0x46f000, 1)) |  | (ram, 0x46f000, 1) | inferred |
| 224 | 0x46efac | (unique, 0x1000021e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x46efac | (unique, 0x1000023e, 8) = copy((ram, 0x9d2550, 8)) | (unique, 0x1000023e, 8) | (ram, 0x9d2550, 8) | inferred |
| 226 | 0x46efb4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xb8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xb8, 8) | inferred |
| 227 | 0x46efb4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xf5, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xf5, 4) | inferred |
| 228 | 0x46efb4 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0xf5, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0xf5, 4) | inferred |
| 229 | 0x46efb4 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xf5, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xf5, 4) | inferred |
| 230 | 0x46efb4 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xf5, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xf5, 4) | inferred |
| 231 | 0x46efb4 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xf5, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xf5, 4) | inferred |
| 232 | 0x46efb4 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xf5, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xf5, 4) | inferred |
| 233 | 0x46efb4 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xf5, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xf5, 4) | inferred |
| 234 | 0x46efd8 | (ram, 0x323810, 8)((register, 0x4000, 8), (unique, 0x1000024e, 8), (unique, 0x100000f6, 8)) |  | (ram, 0x323810, 8), (register, 0x4000, 8), (unique, 0x1000024e, 8),... | inferred |
| 235 | 0x46efd8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x10d, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x10d, 4) | inferred |
| 236 | 0x46efd8 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x10d, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x10d, 4) | inferred |
| 237 | 0x46efd8 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x10d, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x10d, 4) | inferred |
| 238 | 0x46efd8 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x10d, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x10d, 4) | inferred |
| 239 | 0x46efd8 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x10d, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x10d, 4) | inferred |
| 240 | 0x46efd8 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x10d, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x10d, 4) | inferred |
| 241 | 0x46efd8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x10d, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x10d, 4) | inferred |
| 242 | 0x46efd8 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 243 | 0x46efd8 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 244 | 0x46efd8 | (unique, 0x100000f6, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x6f, 8), (const, 0x10, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x6f, 8), (const, 0x10, 8) | inferred |
| 245 | 0x46efd8 | (unique, 0x10000146, 8) = ptradd((unique, 0x1000013e, 8), (const, 0x9e, 8), (const, 0x80, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x9e, 8), (const, 0x80, 8) | inferred |
| 246 | 0x46efd8 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (unique, 0x10000146, 8), (const, 0x0, 4) | inferred |
| 247 | 0x46efe4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc0, 8) | inferred |
| 248 | 0x46efe4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x114, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x114, 4) | inferred |
| 249 | 0x46efe4 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x114, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x114, 4) | inferred |
| 250 | 0x46efe4 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x114, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x114, 4) | inferred |
| 251 | 0x46efe4 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x114, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x114, 4) | inferred |
| 252 | 0x46efe4 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x114, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x114, 4) | inferred |
| 253 | 0x46efe4 | (ram, 0x9d2500, 8) = indirect((unique, 0x1000022e, 8), (const, 0x114, 4)) | (ram, 0x9d2500, 8) | (unique, 0x1000022e, 8), (const, 0x114, 4) | inferred |
| 254 | 0x46efe4 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x114, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x114, 4) | inferred |
| 255 | 0x46efe4 | (unique, 0x1000022e, 8) = copy((unique, 0x10000256, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000256, 8) | inferred |
| 256 | 0x46efe4 | (unique, 0x10000256, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8) | inferred |
| 257 | 0x46eff8 | (ram, 0x31af80, 8)((register, 0x4000, 8), (unique, 0x1000025e, 8), (unique, 0x10000106, 8)) |  | (ram, 0x31af80, 8), (register, 0x4000, 8), (unique, 0x1000025e, 8),... | inferred |
| 258 | 0x46eff8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x126, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x126, 4) | inferred |
| 259 | 0x46eff8 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0x126, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0x126, 4) | inferred |
| 260 | 0x46eff8 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x126, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x126, 4) | inferred |
| 261 | 0x46eff8 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x126, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x126, 4) | inferred |
| 262 | 0x46eff8 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x126, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x126, 4) | inferred |
| 263 | 0x46eff8 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0x126, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0x126, 4) | inferred |
| 264 | 0x46eff8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x126, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x126, 4) | inferred |
| 265 | 0x46eff8 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 266 | 0x46eff8 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 267 | 0x46eff8 | (unique, 0x10000106, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x77, 8), (const, 0x10, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x77, 8), (const, 0x10, 8) | inferred |
| 268 | 0x46eff8 | (unique, 0x10000156, 8) = ptradd((unique, 0x1000014e, 8), (const, 0xa8, 8), (const, 0x80, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0xa8, 8), (const, 0x80, 8) | inferred |
| 269 | 0x46eff8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 4)) | (unique, 0x1000025e, 8) | (unique, 0x10000156, 8), (const, 0x0, 4) | inferred |
| 270 | 0x46effc | (unique, 0x10000246, 8) = copy((unique, 0x10000266, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000266, 8) | inferred |
| 271 | 0x46effc | (unique, 0x10000266, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8) | inferred |
| 272 | 0x46f000 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 273 | 0x46f000 | (ram, 0x9d2020, 8) = phi((ram, 0x9d2020, 8), (ram, 0x9d2020, 8), (ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (ram, 0x9d2020, 8), (ram, 0x9d2020, 8) | inferred |
| 274 | 0x46f000 | (ram, 0x9d2108, 8) = phi((unique, 0x10000216, 8), (unique, 0x1000021e, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (unique, 0x10000216, 8), (unique, 0x1000021e, 8), (ram, 0x9d2108, 8) | inferred |
| 275 | 0x46f000 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 276 | 0x46f000 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 277 | 0x46f000 | (ram, 0x9d2500, 8) = phi((ram, 0x9d2500, 8), (ram, 0x9d2500, 8), (ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (ram, 0x9d2500, 8), (ram, 0x9d2500, 8) | inferred |
| 278 | 0x46f000 | (ram, 0x9d2550, 8) = phi((unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x10000246, 8)) | (ram, 0x9d2550, 8) | (unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x100002... | inferred |
| 279 | 0x46f014 | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x46f014 | return  |  | (const, 0x0, 8) | inferred |
| 281 | 0x46f014 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xf1, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xf1, 4) | inferred |
| 282 | 0x46f014 | (ram, 0x9becb0, 4) = copy((ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4) | inferred |
| 283 | 0x46f014 | (ram, 0x9d2020, 8) = indirect((ram, 0x9d2020, 8), (const, 0xf1, 4)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8), (const, 0xf1, 4) | inferred |
| 284 | 0x46f014 | (ram, 0x9d2020, 8) = copy((ram, 0x9d2020, 8)) | (ram, 0x9d2020, 8) | (ram, 0x9d2020, 8) | inferred |
| 285 | 0x46f014 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0xf1, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0xf1, 4) | inferred |
| 286 | 0x46f014 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 287 | 0x46f014 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0xf1, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0xf1, 4) | inferred |
| 288 | 0x46f014 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 289 | 0x46f014 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xf1, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xf1, 4) | inferred |
| 290 | 0x46f014 | (ram, 0x9d2120, 8) = copy((ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8) | inferred |
| 291 | 0x46f014 | (ram, 0x9d2500, 8) = indirect((ram, 0x9d2500, 8), (const, 0xf1, 4)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8), (const, 0xf1, 4) | inferred |
| 292 | 0x46f014 | (ram, 0x9d2500, 8) = copy((ram, 0x9d2500, 8)) | (ram, 0x9d2500, 8) | (ram, 0x9d2500, 8) | inferred |
| 293 | 0x46f014 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xf1, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xf1, 4) | inferred |
| 294 | 0x46f014 | (ram, 0x9d2550, 8) = copy((ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x46ee5c\n0x46ee7c"]
    BB1["Block 1\n0x46ee80\n0x46ee8c"]
    BB2["Block 2\n0x46ee90\n0x46ee94"]
    BB3["Block 3\n0x46ee98\n0x46eea4"]
    BB4["Block 4\n0x46eea8\n0x46eeac"]
    BB5["Block 5\n0x46eeb0\n0x46eebc"]
    BB6["Block 6\n0x46eec0\n0x46eec4"]
    BB7["Block 7\n0x46eec8\n0x46eed4"]
    BB8["Block 8\n0x46eed8\n0x46eedc"]
    BB9["Block 9\n0x46eee0\n0x46eeec"]
    BB10["Block 10\n0x46eef0\n0x46eef4"]
    BB11["Block 11\n0x46eef8\n0x46ef04"]
    BB12["Block 12\n0x46ef08\n0x46ef2c"]
    BB13["Block 13\n0x46efb0\n0x46effc"]
    BB14["Block 14\n0x46ef30\n0x46ef30"]
    BB15["Block 15\n0x46ef34\n0x46efac"]
    BB16["Block 16\n0x46f000\n0x46f014"]
    BB0 -->|"branch false"| BB2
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
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ee5c | 0x46ee7c | 0 | 2 |
| 1 | 0x46ee80 | 0x46ee8c | 1 | 1 |
| 2 | 0x46ee90 | 0x46ee94 | 2 | 2 |
| 3 | 0x46ee98 | 0x46eea4 | 1 | 1 |
| 4 | 0x46eea8 | 0x46eeac | 2 | 2 |
| 5 | 0x46eeb0 | 0x46eebc | 1 | 1 |
| 6 | 0x46eec0 | 0x46eec4 | 2 | 2 |
| 7 | 0x46eec8 | 0x46eed4 | 1 | 1 |
| 8 | 0x46eed8 | 0x46eedc | 2 | 2 |
| 9 | 0x46eee0 | 0x46eeec | 1 | 1 |
| 10 | 0x46eef0 | 0x46eef4 | 2 | 2 |
| 11 | 0x46eef8 | 0x46ef04 | 1 | 1 |
| 12 | 0x46ef08 | 0x46ef2c | 2 | 2 |
| 13 | 0x46efb0 | 0x46effc | 1 | 1 |
| 14 | 0x46ef30 | 0x46ef30 | 1 | 2 |
| 15 | 0x46ef34 | 0x46efac | 1 | 1 |
| 16 | 0x46f000 | 0x46f014 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x46ee5c\n0x46ee7f"]
    BB1["Block 1\n0x46ee80\n0x46ee8f"]
    BB2["Block 2\n0x46ee90\n0x46ee97"]
    BB3["Block 3\n0x46ee98\n0x46eea7"]
    BB4["Block 4\n0x46eea8\n0x46eeaf"]
    BB5["Block 5\n0x46eeb0\n0x46eebf"]
    BB6["Block 6\n0x46eec0\n0x46eec7"]
    BB7["Block 7\n0x46eec8\n0x46eed7"]
    BB8["Block 8\n0x46eed8\n0x46eedf"]
    BB9["Block 9\n0x46eee0\n0x46eeef"]
    BB10["Block 10\n0x46eef0\n0x46eef7"]
    BB11["Block 11\n0x46eef8\n0x46ef07"]
    BB12["Block 12\n0x46ef08\n0x46ef2f"]
    BB13["Block 13\n0x46ef30\n0x46ef33"]
    BB14["Block 14\n0x46ef34\n0x46efaf"]
    BB15["Block 15\n0x46efb0\n0x46efff"]
    BB16["Block 16\n0x46f000\n0x46f017"]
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
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ee5c | 0x46ee7f | 9 |
| 1 | 0x46ee80 | 0x46ee8f | 4 |
| 2 | 0x46ee90 | 0x46ee97 | 2 |
| 3 | 0x46ee98 | 0x46eea7 | 4 |
| 4 | 0x46eea8 | 0x46eeaf | 2 |
| 5 | 0x46eeb0 | 0x46eebf | 4 |
| 6 | 0x46eec0 | 0x46eec7 | 2 |
| 7 | 0x46eec8 | 0x46eed7 | 4 |
| 8 | 0x46eed8 | 0x46eedf | 2 |
| 9 | 0x46eee0 | 0x46eeef | 4 |
| 10 | 0x46eef0 | 0x46eef7 | 2 |
| 11 | 0x46eef8 | 0x46ef07 | 4 |
| 12 | 0x46ef08 | 0x46ef2f | 10 |
| 13 | 0x46ef30 | 0x46ef33 | 1 |
| 14 | 0x46ef34 | 0x46efaf | 31 |
| 15 | 0x46efb0 | 0x46efff | 20 |
| 16 | 0x46f000 | 0x46f017 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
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
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31c740, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32a7c0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x329bb0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x323810, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31af80, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupLayoutObjects["SetupLayoutObjects"]
    SetupLayoutObjects_caller["SetupLayoutObjects"]
    SetupLayoutObjects_caller --> SetupLayoutObjects
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> SetupLayoutObjects
    None_callee[""]
    SetupLayoutObjects --->|"indirect"| None_callee
    None_callee[""]
    SetupLayoutObjects --->|"indirect"| None_callee
    None_callee[""]
    SetupLayoutObjects --->|"indirect"| None_callee
    None_callee[""]
    SetupLayoutObjects --->|"indirect"| None_callee
    None_callee[""]
    SetupLayoutObjects --->|"indirect"| None_callee
    None_callee[""]
    SetupLayoutObjects --->|"indirect"| None_callee
    GetDatabase_callee["GetDatabase"]
    SetupLayoutObjects -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    SetupLayoutObjects -->|"call"| Register_callee
    operator_new_callee["operator.new"]
    SetupLayoutObjects -->|"call"| operator_new_callee
    CWidgetButton_callee["CWidgetButton"]
    SetupLayoutObjects -->|"call"| CWidgetButton_callee
    operator_new_callee["operator.new"]
    SetupLayoutObjects -->|"call"| operator_new_callee
    CWidgetButtonSwim_callee["CWidgetButtonSwim"]
    SetupLayoutObjects -->|"call"| CWidgetButtonSwim_callee
    operator_new_callee["operator.new"]
    SetupLayoutObjects -->|"call"| operator_new_callee
    CWidgetButtonSprint_callee["CWidgetButtonSprint"]
    SetupLayoutObjects -->|"call"| CWidgetButtonSprint_callee
    operator_new_callee["operator.new"]
    SetupLayoutObjects -->|"call"| operator_new_callee
    CWidgetRegionDriveHybrid_callee["CWidgetRegionDriveHybrid"]
    SetupLayoutObjects -->|"call"| CWidgetRegionDriveHybrid_callee
    operator_new_callee["operator.new"]
    SetupLayoutObjects -->|"call"| operator_new_callee
    CWidgetRegionSprint_callee["CWidgetRegionSprint"]
    SetupLayoutObjects -->|"call"| CWidgetRegionSprint_callee
    Unregister_callee["Unregister"]
    SetupLayoutObjects -->|"call"| Unregister_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLayoutObjects` | `CTouchInterface` | `0x31dfd0` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46ee88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46eea0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46eeb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46eed0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46eee8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46ef00` | Yes | No |  |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x46ef10` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x46ef18` | No | Yes | Register |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46ef38` | No | Yes | operator.new |
| `CWidgetButton` | `CWidgetButton` | `0x31c740` | `0x46ef64` | No | Yes | CWidgetButton |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46ef70` | No | Yes | operator.new |
| `CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x32a7c0` | `0x46ef88` | No | Yes | CWidgetButtonSwim |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46ef94` | No | Yes | operator.new |
| `CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x329bb0` | `0x46efa4` | No | Yes | CWidgetButtonSprint |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46efb4` | No | Yes | operator.new |
| `CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x323810` | `0x46efd8` | No | Yes | CWidgetRegionDriveHybrid |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46efe4` | No | Yes | operator.new |
| `CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x31af80` | `0x46eff8` | No | Yes | CWidgetRegionSprint |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x46f014` | No | Yes | Unregister |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940098` | — | — | DATA | No | Yes |
| `0x31dfdc` | CTouchInterface::SetupLayoutObjects | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f190` | — | — | INDIRECTION | No | Yes |
| `0x8a9b48` | — | — | DATA | No | Yes |
| `0x46ece4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTouchInterface::SetupLayoutObjects | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

