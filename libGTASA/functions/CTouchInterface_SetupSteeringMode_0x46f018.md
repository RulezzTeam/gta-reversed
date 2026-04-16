# Function: `SetupSteeringMode`

> **Qualified Name:** `CTouchInterface::SetupSteeringMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f018` |
| **Signature** | `void SetupSteeringMode(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x46f018` .. `0x46f1f3` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2185
DWARF DIE: 2fd7db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f018
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetupSteeringMode(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetSteeringMode @ 0x327200 | CPad
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CWidgetButton @ 0x31c740 | CWidgetButton
 * CALLEE: CWidgetRegionSteer @ 0x32d0f0 | CWidgetRegionSteer
 * CALLEE: CWidgetRegionFlick @ 0x31fc70 | CWidgetRegionFlick
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */
/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* TouchInterface.cpp:2185
   DWARF DIE: 2fd7db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetupSteeringMode(void)

{
  int32 iVar1;
  CPlayerPed *this;
  CPad *this_00;
  TextureDatabaseRuntime *toRegister;
  CWidgetButton *pCVar2;
  CWidgetRegionSteer *this_01;
  CWidgetRegionFlick *this_02;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  this = FindPlayerPed(-1);
  if (this != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 nSteeringMode@[???] */
    this_00 = CPlayerPed::GetPadFromPlayer(this);
    iVar1 = CPad::GetSteeringMode(this_00);
    if ((((iVar1 == 1) && (m_pWidgets[5] == (CWidget *)0x0)) ||
        ((iVar1 == 0 && (m_pWidgets[0xac] == (CWidget *)0x0)))) ||
       ((iVar1 == 2 && (m_pWidgets[0xad] == (CWidget *)0x0)))) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???]
                       Begin: inline TextureDatabaseRuntime * LoadTextureDB(void) */
      toRegister = TextureDatabaseRuntime::GetDatabase("mobile");
      TextureDatabaseRuntime::Register(toRegister);
      if (m_pWidgets[5] != (CWidget *)0x0) {
        (*m_pWidgets[5]->_vptr_CWidget[1])();
        m_pWidgets[5] = (CWidget *)0x0;
      }
      if (m_pWidgets[6] != (CWidget *)0x0) {
        (*m_pWidgets[6]->_vptr_CWidget[1])();
        m_pWidgets[6] = (CWidget *)0x0;
      }
      if (m_pWidgets[0xac] != (CWidget *)0x0) {
        (*m_pWidgets[0xac]->_vptr_CWidget[1])();
        m_pWidgets[0xac] = (CWidget *)0x0;
      }
      if (m_pWidgets[0xad] != (CWidget *)0x0) {
        (*m_pWidgets[0xad]->_vptr_CWidget[1])();
        m_pWidgets[0xad] = (CWidget *)0x0;
      }
      if (iVar1 == 0) {
        this_01 = operator_new(0xc0);
        CWidgetRegionSteer::CWidgetRegionSteer
                  (this_01,m_pszWidgetTextures[0xac],m_WidgetPosition + 0x79);
        m_pWidgets[0xac] = (CWidget *)this_01;
      }
      else if (iVar1 == 2) {
        this_02 = operator_new(0xb0);
        CWidgetRegionFlick::CWidgetRegionFlick
                  (this_02,m_pszWidgetTextures[0xad],m_WidgetPosition + 0x7a);
        m_pWidgets[0xad] = (CWidget *)this_02;
      }
      else if (iVar1 == 1) {
        pCVar2 = operator_new(200);
        CWidgetButton::CWidgetButton
                  (pCVar2,m_pszWidgetTextures[5],m_WidgetPosition + 5,1,0x40,
                   HID_MAPPING_VEHICLE_STEER_LEFT);
        m_pWidgets[5] = &pCVar2->super_CWidget;
        pCVar2 = operator_new(200);
        CWidgetButton::CWidgetButton
                  (pCVar2,m_pszWidgetTextures[6],m_WidgetPosition + 6,1,0x40,
                   HID_MAPPING_VEHICLE_STEER_RIGHT);
        m_pWidgets[6] = &pCVar2->super_CWidget;
      }
                    /* Begin: inline void UnloadTextureDB(TextureDatabaseRuntime * pMobileDB) */
      TextureDatabaseRuntime::Unregister(toRegister);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x46f030` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46f030` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46f030` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46f030` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46f034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x46f034` | **CBRANCH** | `` | `(ram, 0x46f164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x46f038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x46f038` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46f038` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46f038` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46f038` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46f03c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327200, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x46f03c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46f03c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46f03c` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46f03c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46f04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 18 | `0x46f050` | **CBRANCH** | `` | `(ram, 0x46f05c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x46f058` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x46f058` | **CBRANCH** | `` | `(ram, 0x46f078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x46f05c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x46f05c` | **CBRANCH** | `` | `(ram, 0x46f068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x46f064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2570, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x46f064` | **CBRANCH** | `` | `(ram, 0x46f078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x46f068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 26 | `0x46f06c` | **CBRANCH** | `` | `(ram, 0x46f164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x46f074` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9d2578, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x46f074` | **CBRANCH** | `` | `(ram, 0x46f164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x46f080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 30 | `0x46f080` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46f080` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46f080` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46f080` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46f080` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 35 | `0x46f088` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x46f088` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46f088` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46f088` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46f088` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46f090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x46f090` | **CBRANCH** | `` | `(ram, 0x46f0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x46f094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 43 | `0x46f094` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(ram, 0x9d2038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x46f098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x46f098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x46f09c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x46f09c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46f09c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46f09c` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x46f09c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46f0a0` | **COPY** | `(ram, 0x9d2038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x46f0a4` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x46f0a4` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x46f0a4` | **MULTIEQUAL** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (ram, 0x9d2570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x46f0a4` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x46f0a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x46f0a8` | **CBRANCH** | `` | `(ram, 0x46f0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x46f0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 59 | `0x46f0ac` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(ram, 0x9d2040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x46f0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x46f0b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x46f0b4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x46f0b4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46f0b4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46f0b4` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46f0b4` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46f0b8` | **COPY** | `(ram, 0x9d2040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x46f0bc` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x46f0bc` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x46f0bc` | **MULTIEQUAL** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (ram, 0x9d2570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x46f0bc` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x46f0c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2570, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x46f0c0` | **CBRANCH** | `` | `(ram, 0x46f0d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x46f0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 75 | `0x46f0c4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(ram, 0x9d2570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x46f0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x46f0c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x46f0cc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x46f0cc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46f0cc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46f0cc` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46f0cc` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46f0d0` | **COPY** | `(ram, 0x9d2570, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x46f0d4` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x46f0d4` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x46f0d4` | **MULTIEQUAL** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (ram, 0x9d2570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x46f0d4` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x46f0d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2578, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x46f0d8` | **CBRANCH** | `` | `(ram, 0x46f0ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x46f0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 91 | `0x46f0dc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(ram, 0x9d2578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x46f0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x46f0e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x46f0e4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x46f0e4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x46f0e4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x46f0e4` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x46f0e4` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x46f0e8` | **COPY** | `(ram, 0x9d2578, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x46f0ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x46f0ec` | **CBRANCH** | `` | `(ram, 0x46f178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x46f0ec` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x46f0ec` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x46f0ec` | **MULTIEQUAL** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (ram, 0x9d2570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x46f0ec` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x46f0f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 107 | `0x46f0f4` | **CBRANCH** | `` | `(ram, 0x46f1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x46f0f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 109 | `0x46f0fc` | **CBRANCH** | `` | `(ram, 0x46f1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x46f0fc` | **COPY** | `(unique, 0x100001cc, 8)` | `(ram, 0x9d2040, 8)` | Direct copy/assignment of a value |
| 111 | `0x46f0fc` | **COPY** | `(unique, 0x100001dc, 8)` | `(ram, 0x9d2570, 8)` | Direct copy/assignment of a value |
| 112 | `0x46f0fc` | **COPY** | `(unique, 0x100001fc, 8)` | `(ram, 0x9d2578, 8)` | Direct copy/assignment of a value |
| 113 | `0x46f104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc8, 8)` | Direct function call |
| 114 | `0x46f104` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x46f104` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x46f104` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x46f104` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x46f130` | **CALL** | `` | `(ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x10000234, 8), (...` | Direct function call |
| 119 | `0x46f130` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x46f130` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x46f130` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x46f130` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46f130` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x46f130` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x46f130` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x46f130` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x5, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x46f130` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x46f13c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc8, 8)` | Direct function call |
| 129 | `0x46f13c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(unique, 0x100001c4, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x46f13c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46f13c` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x46f13c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46f13c` | **COPY** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000023c, 8)` | Direct copy/assignment of a value |
| 134 | `0x46f13c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x46f158` | **CALL** | `` | `(ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x10000244, 8), (...` | Direct function call |
| 136 | `0x46f158` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x46f158` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x46f158` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x46f158` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x46f158` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x46f158` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x46f158` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x46f158` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x6, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x46f158` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x46f160` | **BRANCH** | `` | `(ram, 0x46f1dc, 1)` | Unconditional jump to target address |
| 146 | `0x46f160` | **COPY** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000024c, 8)` | Direct copy/assignment of a value |
| 147 | `0x46f160` | **COPY** | `(unique, 0x100001e4, 8)` | `(ram, 0x9d2570, 8)` | Direct copy/assignment of a value |
| 148 | `0x46f160` | **COPY** | `(unique, 0x10000204, 8)` | `(ram, 0x9d2578, 8)` | Direct copy/assignment of a value |
| 149 | `0x46f160` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x46f164` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x46f164` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x46f164` | **MULTIEQUAL** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (ram, 0x9d2570, 8), (ram, 0x9d2570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x46f164` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x46f174` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x46f174` | **COPY** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8)` | Direct copy/assignment of a value |
| 156 | `0x46f174` | **COPY** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8)` | Direct copy/assignment of a value |
| 157 | `0x46f174` | **COPY** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8)` | Direct copy/assignment of a value |
| 158 | `0x46f174` | **COPY** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8)` | Direct copy/assignment of a value |
| 159 | `0x46f17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc0, 8)` | Direct function call |
| 160 | `0x46f17c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x46f17c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x46f17c` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x46f17c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x46f1a0` | **CALL** | `` | `(ram, 0x32d0f0, 8), (register, 0x4000, 8), (unique, 0x10000214, 8), (...` | Direct function call |
| 165 | `0x46f1a0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x46f1a0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x46f1a0` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x46f1a0` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x46f1a0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x46f1a0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x46f1a0` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x79, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x46f1a0` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0xac, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x46f1a0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x46f1a8` | **BRANCH** | `` | `(ram, 0x46f1dc, 1)` | Unconditional jump to target address |
| 175 | `0x46f1a8` | **COPY** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000021c, 8)` | Direct copy/assignment of a value |
| 176 | `0x46f1a8` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x46f1b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xb0, 8)` | Direct function call |
| 178 | `0x46f1b0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x46f1b0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x46f1b0` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x46f1b0` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x46f1d4` | **CALL** | `` | `(ram, 0x31fc70, 8), (register, 0x4000, 8), (unique, 0x10000224, 8), (...` | Direct function call |
| 183 | `0x46f1d4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46f1d4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46f1d4` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x46f1d4` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x46f1d4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x46f1d4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x46f1d4` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x7a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x46f1d4` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0xad, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x46f1d4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x46f1d8` | **COPY** | `(unique, 0x100001ec, 8)` | `(ram, 0x9d2570, 8)` | Direct copy/assignment of a value |
| 193 | `0x46f1d8` | **COPY** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000022c, 8)` | Direct copy/assignment of a value |
| 194 | `0x46f1d8` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x46f1dc` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x46f1dc` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(unique, 0x100001cc, 8), (unique, 0x100001d4, 8), (ram, 0x9d2040, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x46f1dc` | **MULTIEQUAL** | `(ram, 0x9d2570, 8)` | `(unique, 0x100001dc, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x46f1dc` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(unique, 0x100001fc, 8), (unique, 0x10000204, 8), (unique, 0x1000020c...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x46f1f0` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x46f1f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x46f1f0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x46f1f0` | **COPY** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8)` | Direct copy/assignment of a value |
| 203 | `0x46f1f0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x46f1f0` | **COPY** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8)` | Direct copy/assignment of a value |
| 205 | `0x46f1f0` | **INDIRECT** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46f1f0` | **COPY** | `(ram, 0x9d2570, 8)` | `(ram, 0x9d2570, 8)` | Direct copy/assignment of a value |
| 207 | `0x46f1f0` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46f1f0` | **COPY** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 166 | 130 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 36 | 2 |
| this | (register, 0x4000, 8) | ? | — | 30 | 34 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 175 | 1216 | 1041 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 206 | 1218 | 1012 |
| toRegister | (register, 0x4000, 8) | ? | — | 88 | 252 | 164 |
| this_02 | (register, 0x4000, 8) | ? | — | 256 | 1214 | 958 |
| this_01 | (register, 0x4000, 8) | ? | — | 287 | 1212 | 925 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 442 | Edges: 441

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46f018 | — |
| block_1 | BlockNode | B1 | 0x46f038 | — |
| block_2 | BlockNode | B2 | 0x46f054 | — |
| block_3 | BlockNode | B3 | 0x46f05c | — |
| block_4 | BlockNode | B4 | 0x46f060 | — |
| block_5 | BlockNode | B5 | 0x46f068 | — |
| block_6 | BlockNode | B6 | 0x46f070 | — |
| block_7 | BlockNode | B7 | 0x46f164 | — |
| block_8 | BlockNode | B8 | 0x46f078 | — |
| block_9 | BlockNode | B9 | 0x46f094 | — |
| block_10 | BlockNode | B10 | 0x46f0a4 | — |
| block_11 | BlockNode | B11 | 0x46f0ac | — |
| block_12 | BlockNode | B12 | 0x46f0bc | — |
| block_13 | BlockNode | B13 | 0x46f0c4 | — |
| block_14 | BlockNode | B14 | 0x46f0d4 | — |
| block_15 | BlockNode | B15 | 0x46f0dc | — |
| block_16 | BlockNode | B16 | 0x46f0ec | — |
| block_17 | BlockNode | B17 | 0x46f178 | — |
| block_18 | BlockNode | B18 | 0x46f0f0 | — |
| block_19 | BlockNode | B19 | 0x46f1ac | — |
| block_20 | BlockNode | B20 | 0x46f0f8 | — |
| block_21 | BlockNode | B21 | 0x46f100 | — |
| block_22 | BlockNode | B22 | 0x46f1dc | — |
| stmt_0 | StmtNode | call | 0x46f030 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46f030 | 1 |
| expr_3 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46f030 | 2 |
| expr_5 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46f030 | 3 |
| expr_7 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46f030 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46f034 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x46f034 | 6 |
| expr_13 | ExprNode | None (ram, 0x46f164, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x46f038 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46f038 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46f038 | 9 |
| expr_19 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46f038 | 10 |
| expr_21 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46f038 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | call | 0x46f03c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x327200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x46f03c | 13 |
| expr_27 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46f03c | 14 |
| expr_29 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46f03c | 15 |
| expr_31 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46f03c | 16 |
| expr_33 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46f04c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x46f050 | 18 |
| expr_37 | ExprNode | None (ram, 0x46f05c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x46f058 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2038, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x46f058 | 20 |
| expr_41 | ExprNode | None (ram, 0x46f078, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x46f05c | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x46f05c | 22 |
| expr_45 | ExprNode | None (ram, 0x46f068, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x46f064 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2570, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x46f064 | 24 |
| expr_49 | ExprNode | None (ram, 0x46f078, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x46f068 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x46f06c | 26 |
| expr_53 | ExprNode | None (ram, 0x46f164, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x46f074 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (ram, 0x9d2578, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x46f074 | 28 |
| expr_57 | ExprNode | None (ram, 0x46f164, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | call | 0x46f080 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x46f080 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46f080 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46f080 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46f080 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46f080 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (const, 0x83adb1, 8) | — | — |
| stmt_70 | StmtNode | call | 0x46f088 | 35 |
| expr_71 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46f088 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46f088 | 37 |
| expr_75 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46f088 | 38 |
| expr_77 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46f088 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46f090 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2038, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x46f090 | 41 |
| expr_83 | ExprNode | None (ram, 0x46f0a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x46f094 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x46f094 | 43 |
| expr_87 | ExprNode | (unique, 0x10000144, 8) (ram, 0x9d2038, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x46f098 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46f098 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x46f09c | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46f09c | 47 |
| expr_95 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46f09c | 48 |
| expr_97 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x66, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46f09c | 49 |
| expr_99 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46f09c | 50 |
| expr_101 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46f0a0 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2038, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x46f0a4 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46f0a4 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46f0a4 | 54 |
| expr_109 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x46f0a4 | 55 |
| expr_111 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x46f0a8 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x46f0a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x46f0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x46f0ac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x46f0ac | 59 |
| expr_119 | ExprNode | (unique, 0x1000014c, 8) (ram, 0x9d2040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x46f0b0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46f0b0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x46f0b4 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x46f0b4 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46f0b4 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46f0b4 | 65 |
| expr_131 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x74, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46f0b4 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x74, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46f0b8 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2040, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x46f0bc | 68 |
| expr_137 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x46f0bc | 69 |
| expr_139 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x46f0bc | 70 |
| expr_141 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x46f0bc | 71 |
| expr_143 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x46f0c0 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2570, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x46f0c0 | 73 |
| expr_147 | ExprNode | None (ram, 0x46f0d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x46f0c4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46f0c4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000154, 8) (ram, 0x9d2570, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x46f0c8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x46f0c8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x46f0cc | 78 |
| expr_157 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x46f0cc | 79 |
| expr_159 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46f0cc | 80 |
| expr_161 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46f0cc | 81 |
| expr_163 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46f0cc | 82 |
| expr_165 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46f0d0 | 83 |
| expr_167 | ExprNode | (ram, 0x9d2570, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46f0d4 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x46f0d4 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x46f0d4 | 86 |
| expr_173 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x46f0d4 | 87 |
| expr_175 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x46f0d8 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2578, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x46f0d8 | 89 |
| expr_179 | ExprNode | None (ram, 0x46f0ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x46f0dc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46f0dc | 91 |
| expr_183 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x9d2578, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x46f0e0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46f0e0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x46f0e4 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x46f0e4 | 95 |
| expr_191 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46f0e4 | 96 |
| expr_193 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46f0e4 | 97 |
| expr_195 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x90, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x46f0e4 | 98 |
| expr_197 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x90, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46f0e8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d2578, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x46f0ec | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x46f0ec | 101 |
| expr_203 | ExprNode | None (ram, 0x46f178, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x46f0ec | 102 |
| expr_205 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x46f0ec | 103 |
| expr_207 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x46f0ec | 104 |
| expr_209 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x46f0ec | 105 |
| expr_211 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x46f0f0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x46f0f4 | 107 |
| expr_215 | ExprNode | None (ram, 0x46f1ac, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x46f0f8 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x46f0fc | 109 |
| expr_219 | ExprNode | None (ram, 0x46f1dc, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x46f0fc | 110 |
| expr_221 | ExprNode | (unique, 0x100001cc, 8) (ram, 0x9d2040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x46f0fc | 111 |
| expr_223 | ExprNode | (unique, 0x100001dc, 8) (ram, 0x9d2570, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x46f0fc | 112 |
| expr_225 | ExprNode | (unique, 0x100001fc, 8) (ram, 0x9d2578, 8) | — | — |
| stmt_226 | StmtNode | call | 0x46f104 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x46f104 | 114 |
| expr_229 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0xaf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46f104 | 115 |
| expr_231 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xaf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46f104 | 116 |
| expr_233 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46f104 | 117 |
| expr_235 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | call | 0x46f130 | 118 |
| expr_237 | ExprNode | None (ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x10000234, 8), (uni... | — | — |
| stmt_238 | StmtNode | assignment | 0x46f130 | 119 |
| expr_239 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0xc9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46f130 | 120 |
| expr_241 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xc9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46f130 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0xc9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46f130 | 122 |
| expr_245 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0xc9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46f130 | 123 |
| expr_247 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x46f130 | 124 |
| expr_249 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x46f130 | 125 |
| expr_251 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x46f130 | 126 |
| expr_253 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_254 | StmtNode | assignment | 0x46f130 | 127 |
| expr_255 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x46f13c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x46f13c | 129 |
| expr_259 | ExprNode | (ram, 0x9d2038, 8) (unique, 0x100001c4, 8), (const, 0xce, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x46f13c | 130 |
| expr_261 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xce, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46f13c | 131 |
| expr_263 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0xce, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46f13c | 132 |
| expr_265 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0xce, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46f13c | 133 |
| expr_267 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46f13c | 134 |
| expr_269 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x46f158 | 135 |
| expr_271 | ExprNode | None (ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x10000244, 8), (uni... | — | — |
| stmt_272 | StmtNode | assignment | 0x46f158 | 136 |
| expr_273 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0xe2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46f158 | 137 |
| expr_275 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xe2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46f158 | 138 |
| expr_277 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0xe2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46f158 | 139 |
| expr_279 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0xe2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46f158 | 140 |
| expr_281 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x46f158 | 141 |
| expr_283 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46f158 | 142 |
| expr_285 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_286 | StmtNode | assignment | 0x46f158 | 143 |
| expr_287 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_288 | StmtNode | assignment | 0x46f158 | 144 |
| expr_289 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000011c, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x46f160 | 145 |
| expr_291 | ExprNode | None (ram, 0x46f1dc, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x46f160 | 146 |
| expr_293 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x46f160 | 147 |
| expr_295 | ExprNode | (unique, 0x100001e4, 8) (ram, 0x9d2570, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x46f160 | 148 |
| expr_297 | ExprNode | (unique, 0x10000204, 8) (ram, 0x9d2578, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x46f160 | 149 |
| expr_299 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46f164 | 150 |
| expr_301 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x46f164 | 151 |
| expr_303 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x46f164 | 152 |
| expr_305 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x46f164 | 153 |
| expr_307 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_308 | StmtNode | return | 0x46f174 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x46f174 | 155 |
| expr_311 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x46f174 | 156 |
| expr_313 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x46f174 | 157 |
| expr_315 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x46f174 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8) | — | — |
| stmt_318 | StmtNode | call | 0x46f17c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x46f17c | 160 |
| expr_321 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x11f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46f17c | 161 |
| expr_323 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x11f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46f17c | 162 |
| expr_325 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x11f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46f17c | 163 |
| expr_327 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x11f, 4) | — | — |
| stmt_328 | StmtNode | call | 0x46f1a0 | 164 |
| expr_329 | ExprNode | None (ram, 0x32d0f0, 8), (register, 0x4000, 8), (unique, 0x10000214, 8), (uni... | — | — |
| stmt_330 | StmtNode | assignment | 0x46f1a0 | 165 |
| expr_331 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x137, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x46f1a0 | 166 |
| expr_333 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x137, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x46f1a0 | 167 |
| expr_335 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x137, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x46f1a0 | 168 |
| expr_337 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x137, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46f1a0 | 169 |
| expr_339 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x46f1a0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x46f1a0 | 171 |
| expr_343 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x79, 8), (const, 0x... | — | — |
| stmt_344 | StmtNode | assignment | 0x46f1a0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0xac, 8), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x46f1a0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000012c, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x46f1a8 | 174 |
| expr_349 | ExprNode | None (ram, 0x46f1dc, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x46f1a8 | 175 |
| expr_351 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x46f1a8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | call | 0x46f1b0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xb0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x46f1b0 | 178 |
| expr_357 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46f1b0 | 179 |
| expr_359 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x100, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46f1b0 | 180 |
| expr_361 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x100, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46f1b0 | 181 |
| expr_363 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x100, 4) | — | — |
| stmt_364 | StmtNode | call | 0x46f1d4 | 182 |
| expr_365 | ExprNode | None (ram, 0x31fc70, 8), (register, 0x4000, 8), (unique, 0x10000224, 8), (uni... | — | — |
| stmt_366 | StmtNode | assignment | 0x46f1d4 | 183 |
| expr_367 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x118, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46f1d4 | 184 |
| expr_369 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x118, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46f1d4 | 185 |
| expr_371 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0x118, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x46f1d4 | 186 |
| expr_373 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x118, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x46f1d4 | 187 |
| expr_375 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x46f1d4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x46f1d4 | 189 |
| expr_379 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x7a, 8), (const, 0x... | — | — |
| stmt_380 | StmtNode | assignment | 0x46f1d4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0xad, 8), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x46f1d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46f1d8 | 192 |
| expr_385 | ExprNode | (unique, 0x100001ec, 8) (ram, 0x9d2570, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x46f1d8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x46f1d8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x46f1dc | 195 |
| expr_391 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)... | — | — |
| stmt_392 | StmtNode | assignment | 0x46f1dc | 196 |
| expr_393 | ExprNode | (ram, 0x9d2040, 8) (unique, 0x100001cc, 8), (unique, 0x100001d4, 8), (ram, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x46f1dc | 197 |
| expr_395 | ExprNode | (ram, 0x9d2570, 8) (unique, 0x100001dc, 8), (unique, 0x100001e4, 8), (unique,... | — | — |
| stmt_396 | StmtNode | assignment | 0x46f1dc | 198 |
| expr_397 | ExprNode | (ram, 0x9d2578, 8) (unique, 0x100001fc, 8), (unique, 0x10000204, 8), (unique,... | — | — |
| stmt_398 | StmtNode | call | 0x46f1f0 | 199 |
| expr_399 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | return | 0x46f1f0 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x46f1f0 | 201 |
| expr_403 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0xfc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x46f1f0 | 202 |
| expr_405 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x46f1f0 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xfc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46f1f0 | 204 |
| expr_409 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x46f1f0 | 205 |
| expr_411 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8), (const, 0xfc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46f1f0 | 206 |
| expr_413 | ExprNode | (ram, 0x9d2570, 8) (ram, 0x9d2570, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x46f1f0 | 207 |
| expr_415 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0xfc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46f1f0 | 208 |
| expr_417 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46f030 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x46f030 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x1e, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x46f030 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x1e, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x46f030 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x1e, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x46f030 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x1e, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x46f034 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x46f034 | if ((unique, 0x31600, 1)) goto (ram, 0x46f164, 1) |  | (ram, 0x46f164, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x46f038 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x46f038 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x22, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x22, 4) | inferred |
| 9 | 0x46f038 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x22, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x22, 4) | inferred |
| 10 | 0x46f038 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x22, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x22, 4) | inferred |
| 11 | 0x46f038 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x22, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x22, 4) | inferred |
| 12 | 0x46f03c | (register, 0x4000, 4) = (ram, 0x327200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327200, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x46f03c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x24, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x24, 4) | inferred |
| 14 | 0x46f03c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x24, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x24, 4) | inferred |
| 15 | 0x46f03c | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x24, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x24, 4) | inferred |
| 16 | 0x46f03c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x24, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x24, 4) | inferred |
| 17 | 0x46f04c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x46f050 | if ((register, 0x108, 1)) goto (ram, 0x46f05c, 1) |  | (ram, 0x46f05c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x46f058 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2038, 8), (const, 0x0, 8) | inferred |
| 20 | 0x46f058 | if ((unique, 0x31600, 1)) goto (ram, 0x46f078, 1) |  | (ram, 0x46f078, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x46f05c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x46f05c | if ((unique, 0x31300, 1)) goto (ram, 0x46f068, 1) |  | (ram, 0x46f068, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x46f064 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2570, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2570, 8), (const, 0x0, 8) | inferred |
| 24 | 0x46f064 | if ((unique, 0x31600, 1)) goto (ram, 0x46f078, 1) |  | (ram, 0x46f078, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x46f068 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 26 | 0x46f06c | if ((register, 0x108, 1)) goto (ram, 0x46f164, 1) |  | (ram, 0x46f164, 1), (register, 0x108, 1) | inferred |
| 27 | 0x46f074 | (unique, 0x31400, 1) = int_equal((ram, 0x9d2578, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9d2578, 8), (const, 0x0, 8) | inferred |
| 28 | 0x46f074 | if ((unique, 0x31400, 1)) goto (ram, 0x46f164, 1) |  | (ram, 0x46f164, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x46f080 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x100000bc, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x100000bc, 8) | inferred |
| 30 | 0x46f080 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x58, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x58, 4) | inferred |
| 31 | 0x46f080 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x58, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x58, 4) | inferred |
| 32 | 0x46f080 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x58, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x58, 4) | inferred |
| 33 | 0x46f080 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x58, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x58, 4) | inferred |
| 34 | 0x46f080 | (unique, 0x100000bc, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x100000bc, 8) | (const, 0x83adb1, 8) | inferred |
| 35 | 0x46f088 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x46f088 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x5b, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x46f088 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x5b, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x5b, 4) | inferred |
| 38 | 0x46f088 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x5b, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x46f088 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x5b, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x46f090 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2038, 8), (const, 0x0, 8) | inferred |
| 41 | 0x46f090 | if ((unique, 0x31600, 1)) goto (ram, 0x46f0a4, 1) |  | (ram, 0x46f0a4, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x46f094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 43 | 0x46f094 | (unique, 0x10000144, 8) = ptrsub((ram, 0x9d2038, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (ram, 0x9d2038, 8), (const, 0x0, 8) | inferred |
| 44 | 0x46f098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x46f098 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x46f09c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 47 | 0x46f09c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x66, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x66, 4) | inferred |
| 48 | 0x46f09c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x66, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x66, 4) | inferred |
| 49 | 0x46f09c | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x66, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x66, 4) | inferred |
| 50 | 0x46f09c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x66, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x66, 4) | inferred |
| 51 | 0x46f0a0 | (ram, 0x9d2038, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2038, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x46f0a4 | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | inferred |
| 53 | 0x46f0a4 | (ram, 0x9d2040, 8) = phi((ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | inferred |
| 54 | 0x46f0a4 | (ram, 0x9d2570, 8) = phi((ram, 0x9d2570, 8), (ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | inferred |
| 55 | 0x46f0a4 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 56 | 0x46f0a8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x46f0a8 | if ((unique, 0x31600, 1)) goto (ram, 0x46f0bc, 1) |  | (ram, 0x46f0bc, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x46f0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 59 | 0x46f0ac | (unique, 0x1000014c, 8) = ptrsub((ram, 0x9d2040, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (ram, 0x9d2040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x46f0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x46f0b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x46f0b4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 63 | 0x46f0b4 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x74, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x74, 4) | inferred |
| 64 | 0x46f0b4 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x74, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x74, 4) | inferred |
| 65 | 0x46f0b4 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x74, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x74, 4) | inferred |
| 66 | 0x46f0b4 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x74, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x74, 4) | inferred |
| 67 | 0x46f0b8 | (ram, 0x9d2040, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2040, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x46f0bc | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | inferred |
| 69 | 0x46f0bc | (ram, 0x9d2040, 8) = phi((ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | inferred |
| 70 | 0x46f0bc | (ram, 0x9d2570, 8) = phi((ram, 0x9d2570, 8), (ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | inferred |
| 71 | 0x46f0bc | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 72 | 0x46f0c0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2570, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2570, 8), (const, 0x0, 8) | inferred |
| 73 | 0x46f0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x46f0d4, 1) |  | (ram, 0x46f0d4, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x46f0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 75 | 0x46f0c4 | (unique, 0x10000154, 8) = ptrsub((ram, 0x9d2570, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (ram, 0x9d2570, 8), (const, 0x0, 8) | inferred |
| 76 | 0x46f0c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x46f0c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x46f0cc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 79 | 0x46f0cc | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x82, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x82, 4) | inferred |
| 80 | 0x46f0cc | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x82, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x82, 4) | inferred |
| 81 | 0x46f0cc | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x82, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x82, 4) | inferred |
| 82 | 0x46f0cc | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x82, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x82, 4) | inferred |
| 83 | 0x46f0d0 | (ram, 0x9d2570, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2570, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x46f0d4 | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | inferred |
| 85 | 0x46f0d4 | (ram, 0x9d2040, 8) = phi((ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | inferred |
| 86 | 0x46f0d4 | (ram, 0x9d2570, 8) = phi((ram, 0x9d2570, 8), (ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | inferred |
| 87 | 0x46f0d4 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 88 | 0x46f0d8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2578, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2578, 8), (const, 0x0, 8) | inferred |
| 89 | 0x46f0d8 | if ((unique, 0x31600, 1)) goto (ram, 0x46f0ec, 1) |  | (ram, 0x46f0ec, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x46f0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 91 | 0x46f0dc | (unique, 0x1000015c, 8) = ptrsub((ram, 0x9d2578, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (ram, 0x9d2578, 8), (const, 0x0, 8) | inferred |
| 92 | 0x46f0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x46f0e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x46f0e4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 95 | 0x46f0e4 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x90, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x90, 4) | inferred |
| 96 | 0x46f0e4 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x90, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x90, 4) | inferred |
| 97 | 0x46f0e4 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x90, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x90, 4) | inferred |
| 98 | 0x46f0e4 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x90, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x90, 4) | inferred |
| 99 | 0x46f0e8 | (ram, 0x9d2578, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2578, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x46f0ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 101 | 0x46f0ec | if ((unique, 0x31500, 1)) goto (ram, 0x46f178, 1) |  | (ram, 0x46f178, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x46f0ec | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | inferred |
| 103 | 0x46f0ec | (ram, 0x9d2040, 8) = phi((ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | inferred |
| 104 | 0x46f0ec | (ram, 0x9d2570, 8) = phi((ram, 0x9d2570, 8), (ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | inferred |
| 105 | 0x46f0ec | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 106 | 0x46f0f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 107 | 0x46f0f4 | if ((register, 0x108, 1)) goto (ram, 0x46f1ac, 1) |  | (ram, 0x46f1ac, 1), (register, 0x108, 1) | inferred |
| 108 | 0x46f0f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 109 | 0x46f0fc | if ((register, 0x108, 1)) goto (ram, 0x46f1dc, 1) |  | (ram, 0x46f1dc, 1), (register, 0x108, 1) | inferred |
| 110 | 0x46f0fc | (unique, 0x100001cc, 8) = copy((ram, 0x9d2040, 8)) | (unique, 0x100001cc, 8) | (ram, 0x9d2040, 8) | inferred |
| 111 | 0x46f0fc | (unique, 0x100001dc, 8) = copy((ram, 0x9d2570, 8)) | (unique, 0x100001dc, 8) | (ram, 0x9d2570, 8) | inferred |
| 112 | 0x46f0fc | (unique, 0x100001fc, 8) = copy((ram, 0x9d2578, 8)) | (unique, 0x100001fc, 8) | (ram, 0x9d2578, 8) | inferred |
| 113 | 0x46f104 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc8, 8) | inferred |
| 114 | 0x46f104 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xaf, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xaf, 4) | inferred |
| 115 | 0x46f104 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xaf, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xaf, 4) | inferred |
| 116 | 0x46f104 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0xaf, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0xaf, 4) | inferred |
| 117 | 0x46f104 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0xaf, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0xaf, 4) | inferred |
| 118 | 0x46f130 | (ram, 0x31c740, 8)((register, 0x4000, 8), (unique, 0x10000234, 8), (unique, 0x100000cc, 8), (const, 0x1, 4), (const, 0x40, 4), (const, 0x1a, 4)) |  | (ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x10000234, 8),... | inferred |
| 119 | 0x46f130 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xc9, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xc9, 4) | inferred |
| 120 | 0x46f130 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xc9, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xc9, 4) | inferred |
| 121 | 0x46f130 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0xc9, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0xc9, 4) | inferred |
| 122 | 0x46f130 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0xc9, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0xc9, 4) | inferred |
| 123 | 0x46f130 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 124 | 0x46f130 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 125 | 0x46f130 | (unique, 0x100000cc, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 126 | 0x46f130 | (unique, 0x1000010c, 8) = ptradd((unique, 0x10000104, 8), (const, 0x5, 8), (const, 0x80, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x5, 8), (const, 0x80, 8) | inferred |
| 127 | 0x46f130 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 4)) | (unique, 0x10000234, 8) | (unique, 0x1000010c, 8), (const, 0x0, 4) | inferred |
| 128 | 0x46f13c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc8, 8) | inferred |
| 129 | 0x46f13c | (ram, 0x9d2038, 8) = indirect((unique, 0x100001c4, 8), (const, 0xce, 4)) | (ram, 0x9d2038, 8) | (unique, 0x100001c4, 8), (const, 0xce, 4) | inferred |
| 130 | 0x46f13c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xce, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xce, 4) | inferred |
| 131 | 0x46f13c | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0xce, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0xce, 4) | inferred |
| 132 | 0x46f13c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0xce, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0xce, 4) | inferred |
| 133 | 0x46f13c | (unique, 0x100001c4, 8) = copy((unique, 0x1000023c, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000023c, 8) | inferred |
| 134 | 0x46f13c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 135 | 0x46f158 | (ram, 0x31c740, 8)((register, 0x4000, 8), (unique, 0x10000244, 8), (unique, 0x100000dc, 8), (const, 0x1, 4), (const, 0x40, 4), (const, 0x1b, 4)) |  | (ram, 0x31c740, 8), (register, 0x4000, 8), (unique, 0x10000244, 8),... | inferred |
| 136 | 0x46f158 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xe2, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xe2, 4) | inferred |
| 137 | 0x46f158 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xe2, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xe2, 4) | inferred |
| 138 | 0x46f158 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0xe2, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0xe2, 4) | inferred |
| 139 | 0x46f158 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0xe2, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0xe2, 4) | inferred |
| 140 | 0x46f158 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 141 | 0x46f158 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 142 | 0x46f158 | (unique, 0x100000dc, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 143 | 0x46f158 | (unique, 0x1000011c, 8) = ptradd((unique, 0x10000114, 8), (const, 0x6, 8), (const, 0x80, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x6, 8), (const, 0x80, 8) | inferred |
| 144 | 0x46f158 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 4)) | (unique, 0x10000244, 8) | (unique, 0x1000011c, 8), (const, 0x0, 4) | inferred |
| 145 | 0x46f160 | branch((ram, 0x46f1dc, 1)) |  | (ram, 0x46f1dc, 1) | inferred |
| 146 | 0x46f160 | (unique, 0x100001d4, 8) = copy((unique, 0x1000024c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000024c, 8) | inferred |
| 147 | 0x46f160 | (unique, 0x100001e4, 8) = copy((ram, 0x9d2570, 8)) | (unique, 0x100001e4, 8) | (ram, 0x9d2570, 8) | inferred |
| 148 | 0x46f160 | (unique, 0x10000204, 8) = copy((ram, 0x9d2578, 8)) | (unique, 0x10000204, 8) | (ram, 0x9d2578, 8) | inferred |
| 149 | 0x46f160 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x46f164 | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | inferred |
| 151 | 0x46f164 | (ram, 0x9d2040, 8) = phi((ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | inferred |
| 152 | 0x46f164 | (ram, 0x9d2570, 8) = phi((ram, 0x9d2570, 8), (ram, 0x9d2570, 8), (ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (ram, 0x9d2570, 8), (ram, 0x9d2570, 8) | inferred |
| 153 | 0x46f164 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 154 | 0x46f174 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x46f174 | (ram, 0x9d2038, 8) = copy((ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8) | inferred |
| 156 | 0x46f174 | (ram, 0x9d2040, 8) = copy((ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8) | inferred |
| 157 | 0x46f174 | (ram, 0x9d2570, 8) = copy((ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8) | inferred |
| 158 | 0x46f174 | (ram, 0x9d2578, 8) = copy((ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8) | inferred |
| 159 | 0x46f17c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc0, 8) | inferred |
| 160 | 0x46f17c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x11f, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x11f, 4) | inferred |
| 161 | 0x46f17c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x11f, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x11f, 4) | inferred |
| 162 | 0x46f17c | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x11f, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x11f, 4) | inferred |
| 163 | 0x46f17c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x11f, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x11f, 4) | inferred |
| 164 | 0x46f1a0 | (ram, 0x32d0f0, 8)((register, 0x4000, 8), (unique, 0x10000214, 8), (unique, 0x100000ec, 8)) |  | (ram, 0x32d0f0, 8), (register, 0x4000, 8), (unique, 0x10000214, 8),... | inferred |
| 165 | 0x46f1a0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x137, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x137, 4) | inferred |
| 166 | 0x46f1a0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x137, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x137, 4) | inferred |
| 167 | 0x46f1a0 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x137, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x137, 4) | inferred |
| 168 | 0x46f1a0 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x137, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x137, 4) | inferred |
| 169 | 0x46f1a0 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 170 | 0x46f1a0 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 171 | 0x46f1a0 | (unique, 0x100000ec, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x79, 8), (const, 0x10, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x79, 8), (const, 0x10, 8) | inferred |
| 172 | 0x46f1a0 | (unique, 0x1000012c, 8) = ptradd((unique, 0x10000124, 8), (const, 0xac, 8), (const, 0x80, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0xac, 8), (const, 0x80, 8) | inferred |
| 173 | 0x46f1a0 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 4)) | (unique, 0x10000214, 8) | (unique, 0x1000012c, 8), (const, 0x0, 4) | inferred |
| 174 | 0x46f1a8 | branch((ram, 0x46f1dc, 1)) |  | (ram, 0x46f1dc, 1) | inferred |
| 175 | 0x46f1a8 | (unique, 0x100001f4, 8) = copy((unique, 0x1000021c, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000021c, 8) | inferred |
| 176 | 0x46f1a8 | (unique, 0x1000021c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x46f1b0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xb0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xb0, 8) | inferred |
| 178 | 0x46f1b0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x100, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x100, 4) | inferred |
| 179 | 0x46f1b0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x100, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x100, 4) | inferred |
| 180 | 0x46f1b0 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x100, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x100, 4) | inferred |
| 181 | 0x46f1b0 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x100, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x100, 4) | inferred |
| 182 | 0x46f1d4 | (ram, 0x31fc70, 8)((register, 0x4000, 8), (unique, 0x10000224, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x31fc70, 8), (register, 0x4000, 8), (unique, 0x10000224, 8),... | inferred |
| 183 | 0x46f1d4 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x118, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x118, 4) | inferred |
| 184 | 0x46f1d4 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x118, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x118, 4) | inferred |
| 185 | 0x46f1d4 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0x118, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0x118, 4) | inferred |
| 186 | 0x46f1d4 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x118, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x118, 4) | inferred |
| 187 | 0x46f1d4 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 188 | 0x46f1d4 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 189 | 0x46f1d4 | (unique, 0x100000fc, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x7a, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x7a, 8), (const, 0x10, 8) | inferred |
| 190 | 0x46f1d4 | (unique, 0x1000013c, 8) = ptradd((unique, 0x10000134, 8), (const, 0xad, 8), (const, 0x80, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0xad, 8), (const, 0x80, 8) | inferred |
| 191 | 0x46f1d4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 4)) | (unique, 0x10000224, 8) | (unique, 0x1000013c, 8), (const, 0x0, 4) | inferred |
| 192 | 0x46f1d8 | (unique, 0x100001ec, 8) = copy((ram, 0x9d2570, 8)) | (unique, 0x100001ec, 8) | (ram, 0x9d2570, 8) | inferred |
| 193 | 0x46f1d8 | (unique, 0x1000020c, 8) = copy((unique, 0x1000022c, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000022c, 8) | inferred |
| 194 | 0x46f1d8 | (unique, 0x1000022c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x46f1dc | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0... | inferred |
| 196 | 0x46f1dc | (ram, 0x9d2040, 8) = phi((unique, 0x100001cc, 8), (unique, 0x100001d4, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (unique, 0x100001cc, 8), (unique, 0x100001d4, 8), (ram, 0x9d2040, 8... | inferred |
| 197 | 0x46f1dc | (ram, 0x9d2570, 8) = phi((unique, 0x100001dc, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8)) | (ram, 0x9d2570, 8) | (unique, 0x100001dc, 8), (unique, 0x100001e4, 8), (unique, 0x100001... | inferred |
| 198 | 0x46f1dc | (ram, 0x9d2578, 8) = phi((unique, 0x100001fc, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (unique, 0x100001fc, 8), (unique, 0x10000204, 8), (unique, 0x100002... | inferred |
| 199 | 0x46f1f0 | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x46f1f0 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x46f1f0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xfc, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xfc, 4) | inferred |
| 202 | 0x46f1f0 | (ram, 0x9d2038, 8) = copy((ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8) | inferred |
| 203 | 0x46f1f0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xfc, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xfc, 4) | inferred |
| 204 | 0x46f1f0 | (ram, 0x9d2040, 8) = copy((ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8) | inferred |
| 205 | 0x46f1f0 | (ram, 0x9d2570, 8) = indirect((ram, 0x9d2570, 8), (const, 0xfc, 4)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8), (const, 0xfc, 4) | inferred |
| 206 | 0x46f1f0 | (ram, 0x9d2570, 8) = copy((ram, 0x9d2570, 8)) | (ram, 0x9d2570, 8) | (ram, 0x9d2570, 8) | inferred |
| 207 | 0x46f1f0 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0xfc, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0xfc, 4) | inferred |
| 208 | 0x46f1f0 | (ram, 0x9d2578, 8) = copy((ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x46f018\n0x46f034"]
    BB1["Block 1\n0x46f038\n0x46f050"]
    BB2["Block 2\n0x46f054\n0x46f058"]
    BB3["Block 3\n0x46f05c\n0x46f05c"]
    BB4["Block 4\n0x46f060\n0x46f064"]
    BB5["Block 5\n0x46f068\n0x46f06c"]
    BB6["Block 6\n0x46f070\n0x46f074"]
    BB7["Block 7\n0x46f164\n0x46f174"]
    BB8["Block 8\n0x46f078\n0x46f090"]
    BB9["Block 9\n0x46f094\n0x46f0a0"]
    BB10["Block 10\n0x46f0a4\n0x46f0a8"]
    BB11["Block 11\n0x46f0ac\n0x46f0b8"]
    BB12["Block 12\n0x46f0bc\n0x46f0c0"]
    BB13["Block 13\n0x46f0c4\n0x46f0d0"]
    BB14["Block 14\n0x46f0d4\n0x46f0d8"]
    BB15["Block 15\n0x46f0dc\n0x46f0e8"]
    BB16["Block 16\n0x46f0ec\n0x46f0ec"]
    BB17["Block 17\n0x46f178\n0x46f1a8"]
    BB18["Block 18\n0x46f0f0\n0x46f0f4"]
    BB19["Block 19\n0x46f1ac\n0x46f1d8"]
    BB20["Block 20\n0x46f0f8\n0x46f0fc"]
    BB21["Block 21\n0x46f100\n0x46f160"]
    BB22["Block 22\n0x46f1dc\n0x46f1f0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f018 | 0x46f034 | 0 | 2 |
| 1 | 0x46f038 | 0x46f050 | 1 | 2 |
| 2 | 0x46f054 | 0x46f058 | 1 | 2 |
| 3 | 0x46f05c | 0x46f05c | 2 | 2 |
| 4 | 0x46f060 | 0x46f064 | 1 | 2 |
| 5 | 0x46f068 | 0x46f06c | 2 | 2 |
| 6 | 0x46f070 | 0x46f074 | 1 | 2 |
| 7 | 0x46f164 | 0x46f174 | 3 | 0 |
| 8 | 0x46f078 | 0x46f090 | 3 | 2 |
| 9 | 0x46f094 | 0x46f0a0 | 1 | 1 |
| 10 | 0x46f0a4 | 0x46f0a8 | 2 | 2 |
| 11 | 0x46f0ac | 0x46f0b8 | 1 | 1 |
| 12 | 0x46f0bc | 0x46f0c0 | 2 | 2 |
| 13 | 0x46f0c4 | 0x46f0d0 | 1 | 1 |
| 14 | 0x46f0d4 | 0x46f0d8 | 2 | 2 |
| 15 | 0x46f0dc | 0x46f0e8 | 1 | 1 |
| 16 | 0x46f0ec | 0x46f0ec | 2 | 2 |
| 17 | 0x46f178 | 0x46f1a8 | 1 | 1 |
| 18 | 0x46f0f0 | 0x46f0f4 | 1 | 2 |
| 19 | 0x46f1ac | 0x46f1d8 | 1 | 1 |
| 20 | 0x46f0f8 | 0x46f0fc | 1 | 2 |
| 21 | 0x46f100 | 0x46f160 | 1 | 1 |
| 22 | 0x46f1dc | 0x46f1f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x46f018\n0x46f037"]
    BB1["Block 1\n0x46f038\n0x46f053"]
    BB2["Block 2\n0x46f054\n0x46f05b"]
    BB3["Block 3\n0x46f05c\n0x46f05f"]
    BB4["Block 4\n0x46f060\n0x46f067"]
    BB5["Block 5\n0x46f068\n0x46f06f"]
    BB6["Block 6\n0x46f070\n0x46f077"]
    BB7["Block 7\n0x46f078\n0x46f093"]
    BB8["Block 8\n0x46f094\n0x46f0a3"]
    BB9["Block 9\n0x46f0a4\n0x46f0ab"]
    BB10["Block 10\n0x46f0ac\n0x46f0bb"]
    BB11["Block 11\n0x46f0bc\n0x46f0c3"]
    BB12["Block 12\n0x46f0c4\n0x46f0d3"]
    BB13["Block 13\n0x46f0d4\n0x46f0db"]
    BB14["Block 14\n0x46f0dc\n0x46f0eb"]
    BB15["Block 15\n0x46f0ec\n0x46f0ef"]
    BB16["Block 16\n0x46f0f0\n0x46f0f7"]
    BB17["Block 17\n0x46f0f8\n0x46f0ff"]
    BB18["Block 18\n0x46f100\n0x46f163"]
    BB19["Block 19\n0x46f164\n0x46f177"]
    BB20["Block 20\n0x46f178\n0x46f1ab"]
    BB21["Block 21\n0x46f1ac\n0x46f1db"]
    BB22["Block 22\n0x46f1dc\n0x46f1f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f018 | 0x46f037 | 8 |
| 1 | 0x46f038 | 0x46f053 | 7 |
| 2 | 0x46f054 | 0x46f05b | 2 |
| 3 | 0x46f05c | 0x46f05f | 1 |
| 4 | 0x46f060 | 0x46f067 | 2 |
| 5 | 0x46f068 | 0x46f06f | 2 |
| 6 | 0x46f070 | 0x46f077 | 2 |
| 7 | 0x46f078 | 0x46f093 | 7 |
| 8 | 0x46f094 | 0x46f0a3 | 4 |
| 9 | 0x46f0a4 | 0x46f0ab | 2 |
| 10 | 0x46f0ac | 0x46f0bb | 4 |
| 11 | 0x46f0bc | 0x46f0c3 | 2 |
| 12 | 0x46f0c4 | 0x46f0d3 | 4 |
| 13 | 0x46f0d4 | 0x46f0db | 2 |
| 14 | 0x46f0dc | 0x46f0eb | 4 |
| 15 | 0x46f0ec | 0x46f0ef | 1 |
| 16 | 0x46f0f0 | 0x46f0f7 | 2 |
| 17 | 0x46f0f8 | 0x46f0ff | 2 |
| 18 | 0x46f100 | 0x46f163 | 25 |
| 19 | 0x46f164 | 0x46f177 | 5 |
| 20 | 0x46f178 | 0x46f1ab | 13 |
| 21 | 0x46f1ac | 0x46f1db | 12 |
| 22 | 0x46f1dc | 0x46f1f3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 16 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x327200, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31c740, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31c740, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d0f0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fc70, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupSteeringMode["SetupSteeringMode"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> SetupSteeringMode
    Update_caller["Update"]
    Update_caller --> SetupSteeringMode
    FindPlayerPed_callee["FindPlayerPed"]
    SetupSteeringMode -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    SetupSteeringMode -->|"call"| GetPadFromPlayer_callee
    GetSteeringMode_callee["GetSteeringMode"]
    SetupSteeringMode -->|"call"| GetSteeringMode_callee
    GetDatabase_callee["GetDatabase"]
    SetupSteeringMode -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    SetupSteeringMode -->|"call"| Register_callee
    None_callee[""]
    SetupSteeringMode --->|"indirect"| None_callee
    None_callee[""]
    SetupSteeringMode --->|"indirect"| None_callee
    None_callee[""]
    SetupSteeringMode --->|"indirect"| None_callee
    None_callee[""]
    SetupSteeringMode --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    SetupSteeringMode -->|"call"| operator_new_callee
    CWidgetButton_callee["CWidgetButton"]
    SetupSteeringMode -->|"call"| CWidgetButton_callee
    operator_new_callee["operator.new"]
    SetupSteeringMode -->|"call"| operator_new_callee
    CWidgetButton_callee["CWidgetButton"]
    SetupSteeringMode -->|"call"| CWidgetButton_callee
    operator_new_callee["operator.new"]
    SetupSteeringMode -->|"call"| operator_new_callee
    CWidgetRegionSteer_callee["CWidgetRegionSteer"]
    SetupSteeringMode -->|"call"| CWidgetRegionSteer_callee
    operator_new_callee["operator.new"]
    SetupSteeringMode -->|"call"| operator_new_callee
    CWidgetRegionFlick_callee["CWidgetRegionFlick"]
    SetupSteeringMode -->|"call"| CWidgetRegionFlick_callee
    Unregister_callee["Unregister"]
    SetupSteeringMode -->|"call"| Unregister_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `Update` | `CTouchInterface` | `0x46fa74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x46f030` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x46f038` | No | Yes | GetPadFromPlayer |
| `GetSteeringMode` | `CPad` | `0x327200` | `0x46f03c` | No | Yes | GetSteeringMode |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x46f080` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x46f088` | No | Yes | Register |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f09c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f0b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f0cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f0e4` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46f104` | No | Yes | operator.new |
| `CWidgetButton` | `CWidgetButton` | `0x31c740` | `0x46f130` | No | Yes | CWidgetButton |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46f13c` | No | Yes | operator.new |
| `CWidgetButton` | `CWidgetButton` | `0x31c740` | `0x46f158` | No | Yes | CWidgetButton |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46f17c` | No | Yes | operator.new |
| `CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x32d0f0` | `0x46f1a0` | No | Yes | CWidgetRegionSteer |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46f1b0` | No | Yes | operator.new |
| `CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x31fc70` | `0x46f1d4` | No | Yes | CWidgetRegionFlick |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x46f1f0` | No | Yes | Unregister |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f198` | — | — | INDIRECTION | No | Yes |
| `0x8a9b70` | — | — | DATA | No | Yes |
| `0x46ece8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fa80` | CTouchInterface::Update | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTouchInterface::SetupSteeringMode | CTouchInterface | WRITE | Yes | Yes |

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

