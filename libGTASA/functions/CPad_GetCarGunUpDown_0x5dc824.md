# Function: `GetCarGunUpDown`

> **Qualified Name:** `CPad::GetCarGunUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc824` |
| **Signature** | `int16 GetCarGunUpDown(CPad * this, bool bCheckHydraulics, CAutomobile * pAutomobile, float fLimit, bool bPoop)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x5dc824` .. `0x5dcadf` |

## Function Metadata

**Comment:**

Pad.cpp:2206
DWARF DIE: a120d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetCarGunUpDown(CPad * this, bool bCheckHydraulics, CAutomobile * pAutomobile, float fLimit, bool bPoop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc824
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetCarGunUpDown(CPad * this, bool bCheckHydraulics, CAutomobile * pAutomobile, float fLimit, bool bPoop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MappingIsAnalog @ 0x324ba0 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetButtonID @ 0x323b40 | CHIDJoystick
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: _func_int * | _func_int
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: short | short
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2206
   DWARF DIE: a120d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetCarGunUpDown(CPad * this, bool bCheckHydraulics, CAutomobile *
   pAutomobile, float fLimit, bool bPoop) */

int16 __thiscall
CPad::GetCarGunUpDown
          (CPad *this,bool bCheckHydraulics,CAutomobile *pAutomobile,float fLimit,bool bPoop)

{
  uint uVar1;
  CWidget *pCVar2;
  bool bVar3;
  short sVar4;
  HIDInputType HVar5;
  int iVar6;
  int iVar7;
  CPlayerPed *pCVar8;
  _func_int *p_Var9;
  undefined2 extraout_h0;
  undefined2 uVar10;
  undefined2 extraout_h0_00;
  undefined2 extraout_h0_01;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  float fVar11;
  
  if (this->bRhythm != '\0') {
    bVar3 = CHID::MappingIsAnalog(HID_MAPPING_RHYTHM_UP);
    if (bVar3) {
      bVar3 = CHID::IsPressedPositive(HID_MAPPING_RHYTHM_UP);
      if (bVar3) {
        return 0x80;
      }
      bVar3 = CHID::IsPressedNegative(HID_MAPPING_RHYTHM_UP);
      if (bVar3) {
        return -0x80;
      }
    }
    else {
      bVar3 = CTouchInterface::IsTouched(WIDGET_RHYTHM_UP,(CVector2D *)0x0,1);
      if (bVar3) {
        return -0x80;
      }
      bVar3 = CTouchInterface::IsTouched(WIDGET_RHYTHM_DOWN,(CVector2D *)0x0,1);
      if (bVar3) {
        return 0x80;
      }
    }
  }
  if (this->DisablePlayerControls == 0) {
    if (((bCheckHydraulics) && (pCVar8 = FindPlayerPed(-1), pCVar8 != (CPlayerPed *)0x0)) &&
       (pCVar8 = FindPlayerPed(-1), pCVar2 = CTouchInterface::m_pWidgets[0xd],
       ((pCVar8->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) {
      if (pAutomobile == (CAutomobile *)0x0) {
        CTouchInterface::IsTouched(WIDGET_HYDRAULICS,(CVector2D *)0x0,2);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidgetButtonHydraulics * pWidgetButtonHydraulics@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int eSuspensionState@[???] */
        if ((CTouchInterface::m_pWidgets[0xc] != (CWidget *)0x0) &&
           ((uint)CTouchInterface::m_pWidgets[0xc][1].m_fOriginY < 9)) {
          uVar1 = 1 << (ulong)((uint)CTouchInterface::m_pWidgets[0xc][1].m_fOriginY & 0x1f);
          if ((uVar1 & 0x62) != 0) {
            return -0x80;
          }
          if ((uVar1 & 0x184) != 0) {
            return 0x80;
          }
        }
        goto LAB_005dc8e4;
      }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint32 nModelIndex@[???] */
      sVar4 = (pAutomobile->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
      uVar1 = (int)sVar4 - 0x1e6;
      if (((uVar1 < 0x2e) && ((1L << ((ulong)uVar1 & 0x3f) & 0x308000000001U) != 0)) ||
         ((sVar4 == 0x1bb || (sVar4 == 0x196)))) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CWidgetButton * pWidgetButton@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
        if (CTouchInterface::m_pWidgets[0xd] != (CWidget *)0x0) {
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: bool bDriveByButtonPresssed@[???]
                       Unresolved local var: float fThreshold@[???] */
          HVar5 = CHID::GetInputType();
                    /* Begin: inline CHID * GetInstance(void) */
          if ((HVar5 == HID_INPUT_TYPE_JOYPAD) &&
             ((CHIDJoystick *)CHID::m_pInstance[CHID::currentInstanceIndex] != (CHIDJoystick *)0x0))
          {
            iVar6 = CHIDJoystick::GetButtonID
                              ((CHIDJoystick *)CHID::m_pInstance[CHID::currentInstanceIndex],
                               HID_MAPPING_ATTACK);
                    /* Begin: inline CHID * GetInstance(void) */
            iVar7 = CHIDJoystick::GetButtonID
                              ((CHIDJoystick *)CHID::m_pInstance[CHID::currentInstanceIndex],
                               HID_MAPPING_AUTO_HYDRAULICS);
            if (((iVar6 == iVar7) &&
                ((bVar3 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_LEFT,(float *)0x0), !bVar3 ||
                 (bVar3 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_RIGHT,(float *)0x0), !bVar3))))
               && ((bVar3 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_LEFT,(float *)0x0), bVar3 ||
                   (bVar3 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_RIGHT,(float *)0x0), bVar3))))
            goto LAB_005dca28;
          }
          bVar3 = CTouchInterface::IsReleased(WIDGET_AUTO_HYDRAULICS,(CVector2D *)0x0,2);
          if (bVar3) {
            p_Var9 = pCVar2->_vptr_CWidget[0x1c];
            (*pCVar2->_vptr_CWidget[7])(pCVar2);
            uVar10 = 0;
            if ((float)CONCAT22(extraout_var,extraout_h0) == 0.0 ||
                (float)CONCAT22(extraout_var,extraout_h0) < 0.0) {
              uVar10 = SUB42(fLimit,0);
            }
            (*p_Var9)(uVar10,pCVar2);
          }
LAB_005dca28:
          fVar11 = (float)NEON_ucvtf((uint)pAutomobile->m_nSuspensionHydraulics);
          (*pCVar2->_vptr_CWidget[7])(pCVar2);
          if (fLimit * 0.0 + (float)CONCAT22(extraout_var_00,extraout_h0_00) < fVar11) {
            return -0x80;
          }
          fVar11 = (float)NEON_ucvtf((uint)pAutomobile->m_nSuspensionHydraulics);
          (*pCVar2->_vptr_CWidget[7])(pCVar2);
          return (ushort)(fVar11 < (float)CONCAT22(extraout_var_01,extraout_h0_01) - fLimit * 0.0)
                 << 7;
        }
        goto LAB_005dc8e4;
      }
      HVar5 = CHID::GetInputType();
      if (HVar5 != HID_INPUT_TYPE_JOYPAD) goto LAB_005dc8e4;
    }
    else {
LAB_005dc8e4:
      if ((bPoop) && (HVar5 = CHID::GetInputType(), HVar5 != HID_INPUT_TYPE_JOYPAD))
      goto LAB_005dc8bc;
    }
    sVar4 = -(this->NewState).RightStickY;
  }
  else {
LAB_005dc8bc:
    sVar4 = 0;
  }
  return sVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5dc83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dc850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5dc850` | **CBRANCH** | `` | `(ram, 0x5dc8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dc858` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324ba0, 8), (const, 0x2e, 4)` | Direct function call |
| 5 | `0x5dc858` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5dc858` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5dc858` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5dc85c` | **CBRANCH** | `` | `(ram, 0x5dc87c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5dc864` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x2e, 4)` | Direct function call |
| 10 | `0x5dc864` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5dc864` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dc864` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5dc868` | **CBRANCH** | `` | `(ram, 0x5dc8ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5dc870` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x2e, 4)` | Direct function call |
| 15 | `0x5dc870` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5dc870` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5dc870` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dc874` | **CBRANCH** | `` | `(ram, 0x5dc8b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5dc888` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x61, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x5dc888` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5dc888` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5dc888` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5dc88c` | **CBRANCH** | `` | `(ram, 0x5dc898, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5dc8a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x62, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 25 | `0x5dc8a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dc8a4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5dc8a4` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5dc8a8` | **CBRANCH** | `` | `(ram, 0x5dc8b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5dc8b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x5dc8b4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5dc8b4` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5dc8b4` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5dc8b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5dc8b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 35 | `0x5dc8b8` | **CBRANCH** | `` | `(ram, 0x5dc8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5dc8bc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 37 | `0x5dc8bc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5dc8bc` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5dc8bc` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5dc8c0` | **BRANCH** | `` | `(ram, 0x5dc8fc, 1)` | Unconditional jump to target address |
| 41 | `0x5dc8c4` | **CBRANCH** | `` | `(ram, 0x5dc8e4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5dc8cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 43 | `0x5dc8cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5dc8cc` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5dc8cc` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5dc8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x5dc8d0` | **CBRANCH** | `` | `(ram, 0x5dc8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5dc8d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 49 | `0x5dc8d8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5dc8d8` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5dc8d8` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5dc8d8` | **COPY** | `(unique, 0x100002ae, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 53 | `0x5dc8dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x5dc8dc` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5dc8dc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001c2, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5dc8dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5dc8e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000186, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x5dc8e0` | **CBRANCH** | `` | `(ram, 0x5dc910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5dc8e0` | **INT_AND** | `(unique, 0x10000186, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x5dc8e4` | **CBRANCH** | `` | `(ram, 0x5dc8f4, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5dc8e4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5dc8e4` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5dc8e4` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5dc8e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 65 | `0x5dc8e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5dc8e8` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5dc8e8` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5dc8ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5dc8f0` | **CBRANCH** | `` | `(ram, 0x5dc8bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5dc8f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x5dc8f4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dc8f4` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dc8f4` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5dc8f4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5dc8f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ea, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5dc8f8` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x4a500, 2)` | Two's complement negation (unary minus) |
| 77 | `0x5dc8fc` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5dc8fc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5dc8fc` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5dc8fc` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 82 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 83 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 84 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 85 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 86 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 87 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 88 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 89 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 90 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 91 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 92 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 93 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 94 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 95 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 96 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 97 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 98 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 99 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 100 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 101 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 102 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 103 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 104 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 105 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 106 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 107 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 108 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 109 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 110 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 111 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 112 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 113 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 114 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 115 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 116 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 117 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 118 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 119 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 120 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 121 | `0x5dc90c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 122 | `0x5dc90c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 123 | `0x5dc90c` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 124 | `0x5dc90c` | **COPY** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8)` | Direct copy/assignment of a value |
| 125 | `0x5dc90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 126 | `0x5dc910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x5dc910` | **CBRANCH** | `` | `(ram, 0x5dca80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5dc914` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x5dc914` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5dc914` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5dc914` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5dc914` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000222, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5dc918` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1e6, 4)` | Integer subtraction |
| 134 | `0x5dc918` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x5dc918` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x5dc920` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 137 | `0x5dc920` | **CBRANCH** | `` | `(ram, 0x5dc93c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5dc928` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 139 | `0x5dc928` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 140 | `0x5dc934` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x308000000001, 8)` | Bitwise AND |
| 141 | `0x5dc938` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x5dc938` | **CBRANCH** | `` | `(ram, 0x5dc94c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5dc93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bb, 4)` | Integer equality comparison (==) |
| 144 | `0x5dc940` | **CBRANCH** | `` | `(ram, 0x5dc94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5dc944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 146 | `0x5dc948` | **CBRANCH** | `` | `(ram, 0x5dcad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5dc958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x5dc958` | **CBRANCH** | `` | `(ram, 0x5dc8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5dc95c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 150 | `0x5dc95c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5dc95c` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5dc95c` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5dc960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 154 | `0x5dc964` | **CBRANCH** | `` | `(ram, 0x5dc9ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5dc974` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x5dc97c` | **LOAD** | `(unique, 0x100002be, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x5dc97c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5dc97c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5dc97c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 160 | `0x5dc980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x5dc980` | **CBRANCH** | `` | `(ram, 0x5dc9ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5dc988` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323b40, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 163 | `0x5dc988` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5dc988` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5dc988` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5dc98c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x5dc998` | **LOAD** | `(unique, 0x100002c6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x5dc998` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5dc998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5dc998` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 171 | `0x5dc9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323b40, 8), (register, 0x4040, 8), (const, 0x20, 4)` | Direct function call |
| 172 | `0x5dc9a0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5dc9a0` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5dc9a0` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5dc9a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 176 | `0x5dc9a8` | **CBRANCH** | `` | `(ram, 0x5dc9ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5dc9b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8)` | Direct function call |
| 178 | `0x5dc9b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5dc9b4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5dc9b4` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5dc9b8` | **CBRANCH** | `` | `(ram, 0x5dc9cc, 1), (unique, 0x100002a9, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5dc9b8` | **BOOL_NEGATE** | `(unique, 0x100002a9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 183 | `0x5dc9c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8)` | Direct function call |
| 184 | `0x5dc9c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5dc9c4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5dc9c4` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5dc9c8` | **CBRANCH** | `` | `(ram, 0x5dc9ec, 1), (unique, 0x100002aa, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5dc9c8` | **BOOL_NEGATE** | `(unique, 0x100002aa, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 189 | `0x5dc9cc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5dc9cc` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5dc9cc` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5dc9d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8)` | Direct function call |
| 193 | `0x5dc9d4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5dc9d4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5dc9d4` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5dc9d8` | **CBRANCH** | `` | `(ram, 0x5dca28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5dc9e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8)` | Direct function call |
| 198 | `0x5dc9e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5dc9e4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5dc9e4` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5dc9e8` | **CBRANCH** | `` | `(ram, 0x5dca28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5dc9ec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5dc9ec` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5dc9ec` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5dc9f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xd, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 206 | `0x5dc9f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5dc9f8` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5dc9f8` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5dc9fc` | **CBRANCH** | `` | `(ram, 0x5dca28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5dca00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 211 | `0x5dca00` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5dca08` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x5dca08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5dca0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x5dca0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5dca10` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002ae, 8)` | Indirect (virtual/computed) function call |
| 217 | `0x5dca10` | **INDIRECT** | `(register, 0x5000, 2)` | `(const, 0x0, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5dca10` | **INDIRECT** | `(register, 0x5002, 2)` | `(const, 0x0, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5dca10` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5dca10` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5dca10` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5dca14` | **PIECE** | `(unique, 0x100000ca, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 223 | `0x5dca14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100002d2, 4), (const, 0x0, 4)` | Floating-point less-than |
| 224 | `0x5dca14` | **PIECE** | `(unique, 0x100000ce, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 225 | `0x5dca14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100002ce, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 226 | `0x5dca14` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| 227 | `0x5dca14` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| 228 | `0x5dca1c` | **CBRANCH** | `` | `(ram, 0x5dca20, 1), (unique, 0x10000196, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5dca1c` | **SUBPIECE** | `(register, 0x5000, 2)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x5dca1c` | **COPY** | `(unique, 0x100000d6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 231 | `0x5dca1c` | **BOOL_OR** | `(unique, 0x10000196, 1)` | `(register, 0x101, 1), (register, 0x100, 1)` | Boolean OR |
| 232 | `0x5dca20` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(unique, 0x100000d6, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5dca24` | **CALLIND** | `` | `(register, 0x40a0, 8), (register, 0x5000, 2), (unique, 0x100002ae, 8)` | Indirect (virtual/computed) function call |
| 234 | `0x5dca24` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5dca24` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5dca24` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5dca28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 238 | `0x5dca28` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5dca28` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5dca28` | **MULTIEQUAL** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5dca28` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5dca2c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 243 | `0x5dca2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5dca38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x5dca38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5dca3c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 247 | `0x5dca40` | **CALLOTHER** | `(unique, 0x100002d6, 4)` | `(const, 0x10a, 4), (unique, 0x100000da, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x5dca40` | **INT_ZEXT** | `(unique, 0x100000da, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 249 | `0x5dca40` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| 250 | `0x5dca44` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002ae, 8)` | Indirect (virtual/computed) function call |
| 251 | `0x5dca44` | **INDIRECT** | `(register, 0x5000, 2)` | `(const, 0x0, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5dca44` | **INDIRECT** | `(register, 0x5002, 2)` | `(const, 0x0, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5dca44` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5dca44` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5dca44` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5dca48` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x5100, 4), (unique, 0x100002da, 4)` | Floating-point addition |
| 257 | `0x5dca48` | **PIECE** | `(unique, 0x100000de, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 258 | `0x5dca48` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| 259 | `0x5dca4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000122, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 260 | `0x5dca50` | **CBRANCH** | `` | `(ram, 0x5dc890, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5dca54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 262 | `0x5dca54` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5dca58` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 264 | `0x5dca58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5dca60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x5dca60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x5dca64` | **CALLOTHER** | `(unique, 0x100002de, 4)` | `(const, 0x10a, 4), (unique, 0x100000f2, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x5dca64` | **INT_ZEXT** | `(unique, 0x100000f2, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 269 | `0x5dca64` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 270 | `0x5dca68` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002ae, 8)` | Indirect (virtual/computed) function call |
| 271 | `0x5dca68` | **INDIRECT** | `(register, 0x5000, 2)` | `(const, 0x0, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5dca68` | **INDIRECT** | `(register, 0x5002, 2)` | `(const, 0x0, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5dca68` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5dca68` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5dca68` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5dca6c` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(unique, 0x100002e2, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 277 | `0x5dca6c` | **PIECE** | `(unique, 0x100000f6, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 278 | `0x5dca6c` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| 279 | `0x5dca74` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5120, 4), (unique, 0x10000126, 4)` | Floating-point less-than |
| 280 | `0x5dca78` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x5dca78` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(register, 0x4040, 2), (const, 0x7, 2)` | Left bit shift |
| 282 | `0x5dca8c` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 283 | `0x5dca8c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5dca8c` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5dca8c` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5dca9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x5dca9c` | **CBRANCH** | `` | `(ram, 0x5dc8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5dcaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x5dcaa0` | **PTRADD** | `(unique, 0x10000272, 8)` | `(ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x5dcaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5dcaa8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002b6, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 292 | `0x5dcaa8` | **CBRANCH** | `` | `(ram, 0x5dc8e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5dcaa8` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 294 | `0x5dcab0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100002ba, 4), (const, 0x1f, 4)` | Bitwise AND |
| 295 | `0x5dcab0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 296 | `0x5dcab0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 297 | `0x5dcab0` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 298 | `0x5dcab8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x62, 4)` | Bitwise AND |
| 299 | `0x5dcabc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 300 | `0x5dcabc` | **CBRANCH** | `` | `(ram, 0x5dc890, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5dcac4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x184, 4)` | Bitwise AND |
| 302 | `0x5dcac8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 303 | `0x5dcac8` | **CBRANCH** | `` | `(ram, 0x5dc8ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5dcad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 305 | `0x5dcad0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5dcad0` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5dcad0` | **INDIRECT** | `(ram, 0x9d2078, 8)` | `(ram, 0x9d2078, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5dcad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 309 | `0x5dcad8` | **CBRANCH** | `` | `(ram, 0x5dc8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 515 | 520 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 525 | 530 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 59 | 64 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 273 | 2723 | 2450 |
| bVar3 | (register, 0x4000, 1) | ? | — | 282 | 2724 | 2442 |
| bVar3 | (register, 0x4000, 1) | ? | — | 291 | 296 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 300 | 305 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 310 | 315 | 5 |
| pCVar2 | (unique, 0x100002ae, 8) | ? | — | 325 | 2728 | 2403 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 496 | 504 | 8 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 159 | 172 | 13 |
| bCheckHydraulics | (register, 0x4008, 1) | ? | — | 113 | 113 | 0 |
| uVar10 | (unique, 0x100000d6, 2) | ? | — | 1606 | 2191 | 585 |
| uVar10 | (register, 0x5000, 2) | ? | — | 363 | 1606 | 1243 |
| uVar10 | (register, 0x5000, 2) | ? | — | 1569 | 1606 | 37 |
| extraout_h0 | (register, 0x5000, 2) | ? | — | 1598 | 2183 | 585 |
| fLimit | (register, 0x5000, 4) | ? | — | 381 | 1569 | 1188 |
| p_Var9 | (register, 0x40a0, 8) | ? | — | 320 | 363 | 43 |
| pAutomobile | (register, 0x4010, 8) | ? | — | 154 | 2642 | 2488 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 116 | 117 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 121 | 2621 | 2500 |
| iVar7 | (register, 0x4000, 4) | ? | — | 258 | 263 | 5 |
| bPoop | (register, 0x4018, 1) | ? | — | 134 | 134 | 0 |
| iVar6 | (register, 0x4000, 4) | ? | — | 245 | 263 | 18 |
| HVar5 | (register, 0x4000, 4) | ? | — | 214 | 220 | 6 |
| HVar5 | (register, 0x4000, 4) | ? | — | 449 | 455 | 6 |
| HVar5 | (register, 0x4000, 4) | ? | — | 136 | 142 | 6 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 157 | 1396 | 1239 |
| sVar4 | (unique, 0x56900, 2) | ? | — | 2493 | 2494 | 1 |
| sVar4 | (register, 0x4000, 2) | ? | — | 1170 | 2494 | 1324 |
| sVar4 | (register, 0x4000, 2) | ? | — | 2494 | 2497 | 3 |
| this | (register, 0x4000, 8) | ? | — | 2619 | 2626 | 7 |
| fVar11 | (register, 0x5120, 4) | ? | — | 2201 | 2735 | 534 |
| fVar11 | (register, 0x5120, 4) | ? | — | 443 | 2737 | 2294 |
| extraout_var_01 | (register, 0x5002, 2) | ? | — | 1558 | 1634 | 76 |
| extraout_var_00 | (register, 0x5002, 2) | ? | — | 1552 | 1633 | 81 |
| extraout_var | (register, 0x5002, 2) | ? | — | 1631 | 2183 | 552 |
| extraout_h0_01 | (register, 0x5000, 2) | ? | — | 1558 | 1601 | 43 |
| extraout_h0_00 | (register, 0x5000, 2) | ? | — | 1552 | 1600 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckHydraulics | bool | 1 |
| fLimit | float | 1 |
| pAutomobile | CAutomobile * | 1 |
| bPoop | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar4 | short | (register, 0x4000, 2) |
| sVar4 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x5000, 2) | 0x5dca20 | CALLIND@0x5dca24 |
| sVar4 | (register, 0x4000, 2) | 0x5dc8fc | COPY@0x5dc90c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 94

## Decompiler AST

Nodes: 667 | Edges: 666

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc824 | — |
| block_1 | BlockNode | B1 | 0x5dc854 | — |
| block_2 | BlockNode | B2 | 0x5dc87c | — |
| block_3 | BlockNode | B3 | 0x5dc890 | — |
| block_4 | BlockNode | B4 | 0x5dc898 | — |
| block_5 | BlockNode | B5 | 0x5dc8ac | — |
| block_6 | BlockNode | B6 | 0x5dc860 | — |
| block_7 | BlockNode | B7 | 0x5dc8ac | — |
| block_8 | BlockNode | B8 | 0x5dc86c | — |
| block_9 | BlockNode | B9 | 0x5dc890 | — |
| block_10 | BlockNode | B10 | 0x5dc8b4 | — |
| block_11 | BlockNode | B11 | 0x5dc8c4 | — |
| block_12 | BlockNode | B12 | 0x5dc8c8 | — |
| block_13 | BlockNode | B13 | 0x5dc8d4 | — |
| block_14 | BlockNode | B14 | 0x5dc910 | — |
| block_15 | BlockNode | B15 | 0x5dca80 | — |
| block_16 | BlockNode | B16 | 0x5dcaa0 | — |
| block_17 | BlockNode | B17 | 0x5dcaac | — |
| block_18 | BlockNode | B18 | 0x5dc890 | — |
| block_19 | BlockNode | B19 | 0x5dcac0 | — |
| block_20 | BlockNode | B20 | 0x5dc8ac | — |
| block_21 | BlockNode | B21 | 0x5dc914 | — |
| block_22 | BlockNode | B22 | 0x5dc924 | — |
| block_23 | BlockNode | B23 | 0x5dc93c | — |
| block_24 | BlockNode | B24 | 0x5dc944 | — |
| block_25 | BlockNode | B25 | 0x5dc94c | — |
| block_26 | BlockNode | B26 | 0x5dc95c | — |
| block_27 | BlockNode | B27 | 0x5dc968 | — |
| block_28 | BlockNode | B28 | 0x5dc984 | — |
| block_29 | BlockNode | B29 | 0x5dc9ac | — |
| block_30 | BlockNode | B30 | 0x5dc9bc | — |
| block_31 | BlockNode | B31 | 0x5dc9cc | — |
| block_32 | BlockNode | B32 | 0x5dc9dc | — |
| block_33 | BlockNode | B33 | 0x5dc9ec | — |
| block_34 | BlockNode | B34 | 0x5dca00 | — |
| block_35 | BlockNode | B35 | 0x5dca1c | — |
| block_36 | BlockNode | B36 | 0x5dca20 | — |
| block_37 | BlockNode | B37 | 0x5dca28 | — |
| block_38 | BlockNode | B38 | 0x5dc8fc | — |
| block_39 | BlockNode | B39 | 0x5dc890 | — |
| block_40 | BlockNode | B40 | 0x5dcad0 | — |
| block_41 | BlockNode | B41 | 0x5dc8e4 | — |
| block_42 | BlockNode | B42 | 0x5dc8e8 | — |
| block_43 | BlockNode | B43 | 0x5dc8f4 | — |
| block_44 | BlockNode | B44 | 0x5dc8bc | — |
| block_45 | BlockNode | B45 | 0x5dc8fc | — |
| stmt_0 | StmtNode | load | 0x5dc83c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dc83c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dc850 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5dc850 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dc8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5dc858 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x324ba0, 8), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc858 | 5 |
| expr_11 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dc858 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dc858 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5dc85c | 8 |
| expr_17 | ExprNode | None (ram, 0x5dc87c, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5dc864 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dc864 | 10 |
| expr_21 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc864 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dc864 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5dc868 | 13 |
| expr_27 | ExprNode | None (ram, 0x5dc8ac, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5dc870 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc870 | 15 |
| expr_31 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc870 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dc870 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5dc874 | 18 |
| expr_37 | ExprNode | None (ram, 0x5dc8b4, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5dc888 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x61, 4), (const, 0x0, 8), ... | — | — |
| stmt_40 | StmtNode | assignment | 0x5dc888 | 20 |
| expr_41 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x203, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dc888 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x203, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dc888 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x203, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5dc88c | 23 |
| expr_47 | ExprNode | None (ram, 0x5dc898, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5dc8a4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x62, 4), (const, 0x0, 8), ... | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc8a4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x20d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dc8a4 | 26 |
| expr_53 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x20d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dc8a4 | 27 |
| expr_55 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x20d, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5dc8a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x5dc8b4, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5dc8b4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dc8b4 | 30 |
| expr_61 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dc8b4 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc8b4 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc8b4 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc8b8 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x5dc8b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x5dc8c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dc8bc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dc8bc | 37 |
| expr_75 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dc8bc | 38 |
| expr_77 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dc8bc | 39 |
| expr_79 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5dc8c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5dc8fc, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x5dc8c4 | 41 |
| expr_83 | ExprNode | None (ram, 0x5dc8e4, 1), (register, 0x4008, 1) | — | — |
| stmt_84 | StmtNode | call | 0x5dc8cc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dc8cc | 43 |
| expr_87 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dc8cc | 44 |
| expr_89 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dc8cc | 45 |
| expr_91 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dc8d0 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5dc8d0 | 47 |
| expr_95 | ExprNode | None (ram, 0x5dc8e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5dc8d8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dc8d8 | 49 |
| expr_99 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dc8d8 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dc8d8 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dc8d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100002ae, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5dc8dc | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dc8dc | 54 |
| expr_109 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dc8dc | 55 |
| expr_111 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001c2, 8), (const, 0x584, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc8dc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dc8e0 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000186, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x5dc8e0 | 58 |
| expr_117 | ExprNode | None (ram, 0x5dc910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dc8e0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000186, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5dc8e4 | 60 |
| expr_121 | ExprNode | None (ram, 0x5dc8f4, 1), (register, 0x4018, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dc8e4 | 61 |
| expr_123 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x5dc8e4 | 62 |
| expr_125 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)... | — | — |
| stmt_126 | StmtNode | assignment | 0x5dc8e4 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)... | — | — |
| stmt_128 | StmtNode | call | 0x5dc8e8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dc8e8 | 65 |
| expr_131 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x88, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dc8e8 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dc8e8 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x88, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dc8ec | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5dc8f0 | 69 |
| expr_139 | ExprNode | None (ram, 0x5dc8bc, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5dc8f4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dc8f4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dc8f4 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dc8f4 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dc8f4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dc8f4 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ea, 8), (const, 0x6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dc8f8 | 76 |
| expr_153 | ExprNode | (unique, 0x56900, 2) (unique, 0x4a500, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dc8fc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x56900, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dc8fc | 78 |
| expr_157 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dc8fc | 79 |
| expr_159 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dc8fc | 80 |
| expr_161 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | — | — |
| stmt_162 | StmtNode | return | 0x5dc90c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dc90c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dc90c | 83 |
| expr_167 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dc90c | 84 |
| expr_169 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dc90c | 85 |
| expr_171 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dc90c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 2) (const, 0x80, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dc90c | 87 |
| expr_175 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dc90c | 88 |
| expr_177 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dc90c | 89 |
| expr_179 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_180 | StmtNode | return | 0x5dc90c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dc90c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 2) (unique, 0x4fd00, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dc90c | 92 |
| expr_185 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dc90c | 93 |
| expr_187 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dc90c | 94 |
| expr_189 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_190 | StmtNode | return | 0x5dc90c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dc90c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dc90c | 97 |
| expr_195 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dc90c | 98 |
| expr_197 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dc90c | 99 |
| expr_199 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_200 | StmtNode | return | 0x5dc90c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5dc90c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 2) (const, 0x80, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dc90c | 102 |
| expr_205 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dc90c | 103 |
| expr_207 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dc90c | 104 |
| expr_209 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_210 | StmtNode | return | 0x5dc90c | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dc90c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 2) (const, 0x80, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5dc90c | 107 |
| expr_215 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dc90c | 108 |
| expr_217 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5dc90c | 109 |
| expr_219 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_220 | StmtNode | return | 0x5dc90c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5dc90c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5dc90c | 112 |
| expr_225 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dc90c | 113 |
| expr_227 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dc90c | 114 |
| expr_229 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_230 | StmtNode | return | 0x5dc90c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5dc90c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dc90c | 117 |
| expr_235 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5dc90c | 118 |
| expr_237 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dc90c | 119 |
| expr_239 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_240 | StmtNode | return | 0x5dc90c | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5dc90c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dc90c | 122 |
| expr_245 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5dc90c | 123 |
| expr_247 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5dc90c | 124 |
| expr_249 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8) | — | — |
| stmt_250 | StmtNode | return | 0x5dc90c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5dc910 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5dc910 | 127 |
| expr_255 | ExprNode | None (ram, 0x5dca80, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x5dc914 | 128 |
| expr_257 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5dc914 | 129 |
| expr_259 | ExprNode | (unique, 0x10000202, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5dc914 | 130 |
| expr_261 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dc914 | 131 |
| expr_263 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5dc914 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000222, 8), (const, 0x32, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5dc918 | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1e6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5dc918 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dc918 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5dc920 | 136 |
| expr_273 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2e, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5dc920 | 137 |
| expr_275 | ExprNode | None (ram, 0x5dc93c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5dc928 | 138 |
| expr_277 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5dc928 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dc934 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x308000000001, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5dc938 | 141 |
| expr_283 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x5dc938 | 142 |
| expr_285 | ExprNode | None (ram, 0x5dc94c, 1), (unique, 0x31400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dc93c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bb, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x5dc940 | 144 |
| expr_289 | ExprNode | None (ram, 0x5dc94c, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5dc944 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x196, 2) | — | — |
| stmt_292 | StmtNode | branch | 0x5dc948 | 146 |
| expr_293 | ExprNode | None (ram, 0x5dcad0, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5dc958 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2078, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x5dc958 | 148 |
| expr_297 | ExprNode | None (ram, 0x5dc8e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | call | 0x5dc95c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dc95c | 150 |
| expr_301 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xd6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dc95c | 151 |
| expr_303 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0xd6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5dc95c | 152 |
| expr_305 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0xd6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dc960 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x5dc964 | 154 |
| expr_309 | ExprNode | None (ram, 0x5dc9ec, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5dc974 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_312 | StmtNode | load | 0x5dc97c | 156 |
| expr_313 | ExprNode | (unique, 0x100002be, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dc97c | 157 |
| expr_315 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5dc97c | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x5dc97c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (unique, 0x100002be, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dc980 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5dc980 | 161 |
| expr_323 | ExprNode | None (ram, 0x5dc9ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | call | 0x5dc988 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x323b40, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5dc988 | 163 |
| expr_327 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xf5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5dc988 | 164 |
| expr_329 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0xf5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5dc988 | 165 |
| expr_331 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0xf5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dc98c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5dc998 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c6, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5dc998 | 168 |
| expr_337 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dc998 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x5dc998 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5dc9a0 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (ram, 0x323b40, 8), (register, 0x4040, 8), (const, 0x20... | — | — |
| stmt_344 | StmtNode | assignment | 0x5dc9a0 | 172 |
| expr_345 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x102, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5dc9a0 | 173 |
| expr_347 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x102, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5dc9a0 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x102, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5dc9a4 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x5dc9a8 | 176 |
| expr_353 | ExprNode | None (ram, 0x5dc9ec, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | call | 0x5dc9b4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5dc9b4 | 178 |
| expr_357 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x111, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5dc9b4 | 179 |
| expr_359 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x111, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5dc9b4 | 180 |
| expr_361 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x111, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5dc9b8 | 181 |
| expr_363 | ExprNode | None (ram, 0x5dc9cc, 1), (unique, 0x100002a9, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5dc9b8 | 182 |
| expr_365 | ExprNode | (unique, 0x100002a9, 1) (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | call | 0x5dc9c4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5dc9c4 | 184 |
| expr_369 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x11a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5dc9c4 | 185 |
| expr_371 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x11a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5dc9c4 | 186 |
| expr_373 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x11a, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x5dc9c8 | 187 |
| expr_375 | ExprNode | None (ram, 0x5dc9ec, 1), (unique, 0x100002aa, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5dc9c8 | 188 |
| expr_377 | ExprNode | (unique, 0x100002aa, 1) (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5dc9cc | 189 |
| expr_379 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5dc9cc | 190 |
| expr_381 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5dc9cc | 191 |
| expr_383 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | — | — |
| stmt_384 | StmtNode | call | 0x5dc9d4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5dc9d4 | 193 |
| expr_387 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5dc9d4 | 194 |
| expr_389 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x123, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5dc9d4 | 195 |
| expr_391 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x123, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x5dc9d8 | 196 |
| expr_393 | ExprNode | None (ram, 0x5dca28, 1), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | call | 0x5dc9e4 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5dc9e4 | 198 |
| expr_397 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x12c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5dc9e4 | 199 |
| expr_399 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x12c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5dc9e4 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x12c, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x5dc9e8 | 201 |
| expr_403 | ExprNode | None (ram, 0x5dca28, 1), (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5dc9ec | 202 |
| expr_405 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x5dc9ec | 203 |
| expr_407 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x5dc9ec | 204 |
| expr_409 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)... | — | — |
| stmt_410 | StmtNode | call | 0x5dc9f8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xd, 4), (const, 0x0, 8), (... | — | — |
| stmt_412 | StmtNode | assignment | 0x5dc9f8 | 206 |
| expr_413 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x136, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5dc9f8 | 207 |
| expr_415 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x136, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5dc9f8 | 208 |
| expr_417 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x136, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x5dc9fc | 209 |
| expr_419 | ExprNode | None (ram, 0x5dca28, 1), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | load | 0x5dca00 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5dca00 | 211 |
| expr_423 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x5dca08 | 212 |
| expr_425 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5dca08 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | load | 0x5dca0c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5dca0c | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x5dca10 | 216 |
| expr_433 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5dca10 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 2) (const, 0x0, 2), (const, 0x145, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5dca10 | 218 |
| expr_437 | ExprNode | (register, 0x5002, 2) (const, 0x0, 2), (const, 0x145, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5dca10 | 219 |
| expr_439 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x145, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5dca10 | 220 |
| expr_441 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x145, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5dca10 | 221 |
| expr_443 | ExprNode | (ram, 0x9d2078, 8) (ram, 0x9d2078, 8), (const, 0x145, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5dca14 | 222 |
| expr_445 | ExprNode | (unique, 0x100000ca, 4) (register, 0x5002, 2), (register, 0x5000, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x5dca14 | 223 |
| expr_447 | ExprNode | (register, 0x100, 1) (unique, 0x100002d2, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5dca14 | 224 |
| expr_449 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5002, 2), (register, 0x5000, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x5dca14 | 225 |
| expr_451 | ExprNode | (register, 0x101, 1) (unique, 0x100002ce, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5dca14 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc83c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5dc83c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 2 | 0x5dc850 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5dc850 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc8b4, 1) |  | (ram, 0x5dc8b4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dc858 | (register, 0x4000, 1) = (ram, 0x324ba0, 8)((const, 0x2e, 4)) | (register, 0x4000, 1) | (ram, 0x324ba0, 8), (const, 0x2e, 4) | inferred |
| 5 | 0x5dc858 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x5dc858 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x2b, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x5dc858 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x2b, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x5dc85c | if ((register, 0x4000, 1)) goto (ram, 0x5dc87c, 1) |  | (ram, 0x5dc87c, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x5dc864 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x2e, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x5dc864 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x33, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x33, 4) | inferred |
| 11 | 0x5dc864 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x33, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x33, 4) | inferred |
| 12 | 0x5dc864 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x33, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x33, 4) | inferred |
| 13 | 0x5dc868 | if ((register, 0x4000, 1)) goto (ram, 0x5dc8ac, 1) |  | (ram, 0x5dc8ac, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x5dc870 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x2e, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x2e, 4) | inferred |
| 15 | 0x5dc870 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x5dc870 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x3b, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x5dc870 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x3b, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x5dc874 | if ((register, 0x4000, 1)) goto (ram, 0x5dc8b4, 1) |  | (ram, 0x5dc8b4, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x5dc888 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x61, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x61, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 20 | 0x5dc888 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x203, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x203, 4) | inferred |
| 21 | 0x5dc888 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x203, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x203, 4) | inferred |
| 22 | 0x5dc888 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x203, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x203, 4) | inferred |
| 23 | 0x5dc88c | if ((register, 0x4000, 1)) goto (ram, 0x5dc898, 1) |  | (ram, 0x5dc898, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x5dc8a4 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x62, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x62, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 25 | 0x5dc8a4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x20d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x20d, 4) | inferred |
| 26 | 0x5dc8a4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x20d, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x20d, 4) | inferred |
| 27 | 0x5dc8a4 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x20d, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x20d, 4) | inferred |
| 28 | 0x5dc8a8 | if ((register, 0x4000, 1)) goto (ram, 0x5dc8b4, 1) |  | (ram, 0x5dc8b4, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x5dc8b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x5dc8b4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 31 | 0x5dc8b4 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 32 | 0x5dc8b4 | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | inferred |
| 33 | 0x5dc8b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 34 | 0x5dc8b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 35 | 0x5dc8b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc8c4, 1) |  | (ram, 0x5dc8c4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5dc8bc | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 37 | 0x5dc8bc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 38 | 0x5dc8bc | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 39 | 0x5dc8bc | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | inferred |
| 40 | 0x5dc8c0 | branch((ram, 0x5dc8fc, 1)) |  | (ram, 0x5dc8fc, 1) | inferred |
| 41 | 0x5dc8c4 | if ((register, 0x4008, 1)) goto (ram, 0x5dc8e4, 1) |  | (ram, 0x5dc8e4, 1), (register, 0x4008, 1) | inferred |
| 42 | 0x5dc8cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 43 | 0x5dc8cc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x74, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x74, 4) | inferred |
| 44 | 0x5dc8cc | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x74, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x74, 4) | inferred |
| 45 | 0x5dc8cc | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x74, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x74, 4) | inferred |
| 46 | 0x5dc8d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5dc8d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc8e4, 1) |  | (ram, 0x5dc8e4, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x5dc8d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 49 | 0x5dc8d8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x79, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x79, 4) | inferred |
| 50 | 0x5dc8d8 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x79, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x79, 4) | inferred |
| 51 | 0x5dc8d8 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x79, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x79, 4) | inferred |
| 52 | 0x5dc8d8 | (unique, 0x100002ae, 8) = copy((ram, 0x9d2078, 8)) | (unique, 0x100002ae, 8) | (ram, 0x9d2078, 8) | inferred |
| 53 | 0x5dc8dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x5dc8dc | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5dc8dc | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x584, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001c2, 8), (const, 0x584, 8) | inferred |
| 56 | 0x5dc8dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x5dc8e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000186, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000186, 1), (const, 0x0, 1) | inferred |
| 58 | 0x5dc8e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dc910, 1) |  | (ram, 0x5dc910, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x5dc8e0 | (unique, 0x10000186, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000186, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 60 | 0x5dc8e4 | if ((register, 0x4018, 1)) goto (ram, 0x5dc8f4, 1) |  | (ram, 0x5dc8f4, 1), (register, 0x4018, 1) | inferred |
| 61 | 0x5dc8e4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 62 | 0x5dc8e4 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0... | inferred |
| 63 | 0x5dc8e4 | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0... | inferred |
| 64 | 0x5dc8e8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 65 | 0x5dc8e8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x88, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x88, 4) | inferred |
| 66 | 0x5dc8e8 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x88, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x88, 4) | inferred |
| 67 | 0x5dc8e8 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x88, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x88, 4) | inferred |
| 68 | 0x5dc8ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 69 | 0x5dc8f0 | if ((register, 0x108, 1)) goto (ram, 0x5dc8bc, 1) |  | (ram, 0x5dc8bc, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5dc8f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x5dc8f4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 72 | 0x5dc8f4 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 73 | 0x5dc8f4 | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | inferred |
| 74 | 0x5dc8f4 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5dc8f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ea, 8), (const, 0x6, 8) | inferred |
| 76 | 0x5dc8f8 | (unique, 0x56900, 2) = int_2comp((unique, 0x4a500, 2)) | (unique, 0x56900, 2) | (unique, 0x4a500, 2) | inferred |
| 77 | 0x5dc8fc | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x56900, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x56900, 2) | inferred |
| 78 | 0x5dc8fc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 79 | 0x5dc8fc | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 80 | 0x5dc8fc | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | inferred |
| 81 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 82 | 0x5dc90c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 83 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 84 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 85 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 86 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0x80, 2)) | (register, 0x4000, 2) | (const, 0x80, 2) | inferred |
| 87 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 88 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 89 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 90 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 91 | 0x5dc90c | (register, 0x4000, 2) = copy((unique, 0x4fd00, 2)) | (register, 0x4000, 2) | (unique, 0x4fd00, 2) | inferred |
| 92 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 93 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 94 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 95 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 96 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 97 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 98 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 99 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 100 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 101 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0x80, 2)) | (register, 0x4000, 2) | (const, 0x80, 2) | inferred |
| 102 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 103 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 104 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 105 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 106 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0x80, 2)) | (register, 0x4000, 2) | (const, 0x80, 2) | inferred |
| 107 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 108 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 109 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 110 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 111 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 112 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 113 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 114 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 115 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 116 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 117 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 118 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 119 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 120 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 121 | 0x5dc90c | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 122 | 0x5dc90c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 123 | 0x5dc90c | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 124 | 0x5dc90c | (ram, 0x9d2078, 8) = copy((ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8) | inferred |
| 125 | 0x5dc90c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 126 | 0x5dc910 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5dc910 | if ((unique, 0x31600, 1)) goto (ram, 0x5dca80, 1) |  | (ram, 0x5dca80, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x5dc914 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x5dc914 | (unique, 0x10000202, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5dc914 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5dc914 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5dc914 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000222, 8), (const, 0x32, 8) | inferred |
| 133 | 0x5dc918 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1e6, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1e6, 4) | exact |
| 134 | 0x5dc918 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 135 | 0x5dc918 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 136 | 0x5dc920 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2e, 4) | inferred |
| 137 | 0x5dc920 | if ((unique, 0x1d00, 1)) goto (ram, 0x5dc93c, 1) |  | (ram, 0x5dc93c, 1), (unique, 0x1d00, 1) | inferred |
| 138 | 0x5dc928 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 139 | 0x5dc928 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 140 | 0x5dc934 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x308000000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x308000000001, 8) | inferred |
| 141 | 0x5dc938 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5dc938 | if ((unique, 0x31400, 1)) goto (ram, 0x5dc94c, 1) |  | (ram, 0x5dc94c, 1), (unique, 0x31400, 1) | inferred |
| 143 | 0x5dc93c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1bb, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bb, 4) | inferred |
| 144 | 0x5dc940 | if ((register, 0x108, 1)) goto (ram, 0x5dc94c, 1) |  | (ram, 0x5dc94c, 1), (register, 0x108, 1) | inferred |
| 145 | 0x5dc944 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x196, 2) | inferred |
| 146 | 0x5dc948 | if ((register, 0x108, 1)) goto (ram, 0x5dcad0, 1) |  | (ram, 0x5dcad0, 1), (register, 0x108, 1) | inferred |
| 147 | 0x5dc958 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2078, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5dc958 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc8e4, 1) |  | (ram, 0x5dc8e4, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x5dc95c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 150 | 0x5dc95c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xd6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xd6, 4) | inferred |
| 151 | 0x5dc95c | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0xd6, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0xd6, 4) | inferred |
| 152 | 0x5dc95c | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0xd6, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0xd6, 4) | inferred |
| 153 | 0x5dc960 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 154 | 0x5dc964 | if ((register, 0x108, 1)) goto (ram, 0x5dc9ec, 1) |  | (ram, 0x5dc9ec, 1), (register, 0x108, 1) | inferred |
| 155 | 0x5dc974 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 156 | 0x5dc97c | (unique, 0x100002be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002be, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x5dc97c | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 158 | 0x5dc97c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 159 | 0x5dc97c | (register, 0x4000, 8) = cast((unique, 0x100002be, 8)) | (register, 0x4000, 8) | (unique, 0x100002be, 8) | inferred |
| 160 | 0x5dc980 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5dc980 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc9ec, 1) |  | (ram, 0x5dc9ec, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x5dc988 | (register, 0x4000, 4) = (ram, 0x323b40, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323b40, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 163 | 0x5dc988 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xf5, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xf5, 4) | inferred |
| 164 | 0x5dc988 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0xf5, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0xf5, 4) | inferred |
| 165 | 0x5dc988 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0xf5, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0xf5, 4) | inferred |
| 166 | 0x5dc98c | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 167 | 0x5dc998 | (unique, 0x100002c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x5dc998 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 169 | 0x5dc998 | (unique, 0xe300, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 170 | 0x5dc998 | (register, 0x4040, 8) = cast((unique, 0x100002c6, 8)) | (register, 0x4040, 8) | (unique, 0x100002c6, 8) | inferred |
| 171 | 0x5dc9a0 | (register, 0x4000, 4) = (ram, 0x323b40, 8)((register, 0x4040, 8), (const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x323b40, 8), (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 172 | 0x5dc9a0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x102, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x102, 4) | inferred |
| 173 | 0x5dc9a0 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x102, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x102, 4) | inferred |
| 174 | 0x5dc9a0 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x102, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x102, 4) | inferred |
| 175 | 0x5dc9a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 176 | 0x5dc9a8 | if ((register, 0x108, 1)) goto (ram, 0x5dc9ec, 1) |  | (ram, 0x5dc9ec, 1), (register, 0x108, 1) | inferred |
| 177 | 0x5dc9b4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x13, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | inferred |
| 178 | 0x5dc9b4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x111, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x111, 4) | inferred |
| 179 | 0x5dc9b4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x111, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x111, 4) | inferred |
| 180 | 0x5dc9b4 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x111, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x111, 4) | inferred |
| 181 | 0x5dc9b8 | if ((unique, 0x100002a9, 1)) goto (ram, 0x5dc9cc, 1) |  | (ram, 0x5dc9cc, 1), (unique, 0x100002a9, 1) | inferred |
| 182 | 0x5dc9b8 | (unique, 0x100002a9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002a9, 1) | (register, 0x4000, 1) | inferred |
| 183 | 0x5dc9c4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x14, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | inferred |
| 184 | 0x5dc9c4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x11a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x11a, 4) | inferred |
| 185 | 0x5dc9c4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x11a, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x11a, 4) | inferred |
| 186 | 0x5dc9c4 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x11a, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x11a, 4) | inferred |
| 187 | 0x5dc9c8 | if ((unique, 0x100002aa, 1)) goto (ram, 0x5dc9ec, 1) |  | (ram, 0x5dc9ec, 1), (unique, 0x100002aa, 1) | inferred |
| 188 | 0x5dc9c8 | (unique, 0x100002aa, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002aa, 1) | (register, 0x4000, 1) | inferred |
| 189 | 0x5dc9cc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 190 | 0x5dc9cc | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 191 | 0x5dc9cc | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8) | inferred |
| 192 | 0x5dc9d4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x13, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | inferred |
| 193 | 0x5dc9d4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x123, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x123, 4) | inferred |
| 194 | 0x5dc9d4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x123, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x123, 4) | inferred |
| 195 | 0x5dc9d4 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x123, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x123, 4) | inferred |
| 196 | 0x5dc9d8 | if ((register, 0x4000, 1)) goto (ram, 0x5dca28, 1) |  | (ram, 0x5dca28, 1), (register, 0x4000, 1) | inferred |
| 197 | 0x5dc9e4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x14, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | inferred |
| 198 | 0x5dc9e4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x12c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x12c, 4) | inferred |
| 199 | 0x5dc9e4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x12c, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x12c, 4) | inferred |
| 200 | 0x5dc9e4 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x12c, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x12c, 4) | inferred |
| 201 | 0x5dc9e8 | if ((register, 0x4000, 1)) goto (ram, 0x5dca28, 1) |  | (ram, 0x5dca28, 1), (register, 0x4000, 1) | inferred |
| 202 | 0x5dc9ec | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 203 | 0x5dc9ec | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0... | inferred |
| 204 | 0x5dc9ec | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0... | inferred |
| 205 | 0x5dc9f8 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xd, 4), (const, 0x0, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xd, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 206 | 0x5dc9f8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x136, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x136, 4) | inferred |
| 207 | 0x5dc9f8 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x136, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x136, 4) | inferred |
| 208 | 0x5dc9f8 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x136, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x136, 4) | inferred |
| 209 | 0x5dc9fc | if ((register, 0x4000, 1)) goto (ram, 0x5dca28, 1) |  | (ram, 0x5dca28, 1), (register, 0x4000, 1) | inferred |
| 210 | 0x5dca00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 211 | 0x5dca00 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5dca08 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x5dca08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 214 | 0x5dca0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x5dca0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 216 | 0x5dca10 | (register, 0x4040, 8)((unique, 0x100002ae, 8)) |  | (register, 0x4040, 8), (unique, 0x100002ae, 8) | inferred |
| 217 | 0x5dca10 | (register, 0x5000, 2) = indirect((const, 0x0, 2), (const, 0x145, 4)) | (register, 0x5000, 2) | (const, 0x0, 2), (const, 0x145, 4) | inferred |
| 218 | 0x5dca10 | (register, 0x5002, 2) = indirect((const, 0x0, 2), (const, 0x145, 4)) | (register, 0x5002, 2) | (const, 0x0, 2), (const, 0x145, 4) | inferred |
| 219 | 0x5dca10 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x145, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x145, 4) | inferred |
| 220 | 0x5dca10 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x145, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x145, 4) | inferred |
| 221 | 0x5dca10 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x145, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x145, 4) | inferred |
| 222 | 0x5dca14 | (unique, 0x100000ca, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x100000ca, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 223 | 0x5dca14 | (register, 0x100, 1) = float_less((unique, 0x100002d2, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x100002d2, 4), (const, 0x0, 4) | inferred |
| 224 | 0x5dca14 | (unique, 0x100000ce, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x100000ce, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 225 | 0x5dca14 | (register, 0x101, 1) = float_equal((unique, 0x100002ce, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x100002ce, 4), (const, 0x0, 4) | inferred |
| 226 | 0x5dca14 | (unique, 0x100002ce, 4) = cast((unique, 0x100000ce, 4)) | (unique, 0x100002ce, 4) | (unique, 0x100000ce, 4) | inferred |
| 227 | 0x5dca14 | (unique, 0x100002d2, 4) = cast((unique, 0x100000ca, 4)) | (unique, 0x100002d2, 4) | (unique, 0x100000ca, 4) | inferred |
| 228 | 0x5dca1c | if ((unique, 0x10000196, 1)) goto (ram, 0x5dca20, 1) |  | (ram, 0x5dca20, 1), (unique, 0x10000196, 1) | inferred |
| 229 | 0x5dca1c | (register, 0x5000, 2) = subpiece((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 230 | 0x5dca1c | (unique, 0x100000d6, 2) = copy((const, 0x0, 2)) | (unique, 0x100000d6, 2) | (const, 0x0, 2) | inferred |
| 231 | 0x5dca1c | (unique, 0x10000196, 1) = bool_or((register, 0x101, 1), (register, 0x100, 1)) | (unique, 0x10000196, 1) | (register, 0x101, 1), (register, 0x100, 1) | inferred |
| 232 | 0x5dca20 | (register, 0x5000, 2) = phi((unique, 0x100000d6, 2), (register, 0x5000, 2)) | (register, 0x5000, 2) | (unique, 0x100000d6, 2), (register, 0x5000, 2) | inferred |
| 233 | 0x5dca24 | (register, 0x40a0, 8)((register, 0x5000, 2), (unique, 0x100002ae, 8)) |  | (register, 0x40a0, 8), (register, 0x5000, 2), (unique, 0x100002ae, 8) | inferred |
| 234 | 0x5dca24 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x16b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x16b, 4) | inferred |
| 235 | 0x5dca24 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x16b, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x16b, 4) | inferred |
| 236 | 0x5dca24 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x16b, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x16b, 4) | inferred |
| 237 | 0x5dca28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 238 | 0x5dca28 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 239 | 0x5dca28 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0... | inferred |
| 240 | 0x5dca28 | (ram, 0x9d2078, 8) = phi((ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0x9d2078, 8), (ram, 0... | inferred |
| 241 | 0x5dca28 | (unique, 0x10000252, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5dca2c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 243 | 0x5dca2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xa88, 8) | inferred |
| 244 | 0x5dca38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x5dca38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 246 | 0x5dca3c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 247 | 0x5dca40 | (unique, 0x100002d6, 4) = (const, 0x10a, 4)((unique, 0x100000da, 4)) | (unique, 0x100002d6, 4) | (const, 0x10a, 4), (unique, 0x100000da, 4) | inferred |
| 248 | 0x5dca40 | (unique, 0x100000da, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000da, 4) | (register, 0x5000, 2) | inferred |
| 249 | 0x5dca40 | (register, 0x5120, 4) = cast((unique, 0x100002d6, 4)) | (register, 0x5120, 4) | (unique, 0x100002d6, 4) | inferred |
| 250 | 0x5dca44 | (register, 0x4040, 8)((unique, 0x100002ae, 8)) |  | (register, 0x4040, 8), (unique, 0x100002ae, 8) | inferred |
| 251 | 0x5dca44 | (register, 0x5000, 2) = indirect((const, 0x0, 2), (const, 0x185, 4)) | (register, 0x5000, 2) | (const, 0x0, 2), (const, 0x185, 4) | inferred |
| 252 | 0x5dca44 | (register, 0x5002, 2) = indirect((const, 0x0, 2), (const, 0x185, 4)) | (register, 0x5002, 2) | (const, 0x0, 2), (const, 0x185, 4) | inferred |
| 253 | 0x5dca44 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x185, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x185, 4) | inferred |
| 254 | 0x5dca44 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x185, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x185, 4) | inferred |
| 255 | 0x5dca44 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x185, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x185, 4) | inferred |
| 256 | 0x5dca48 | (unique, 0x10000122, 4) = float_add((register, 0x5100, 4), (unique, 0x100002da, 4)) | (unique, 0x10000122, 4) | (register, 0x5100, 4), (unique, 0x100002da, 4) | inferred |
| 257 | 0x5dca48 | (unique, 0x100000de, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x100000de, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 258 | 0x5dca48 | (unique, 0x100002da, 4) = cast((unique, 0x100000de, 4)) | (unique, 0x100002da, 4) | (unique, 0x100000de, 4) | inferred |
| 259 | 0x5dca4c | (register, 0x100, 1) = float_less((unique, 0x10000122, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (unique, 0x10000122, 4), (register, 0x5120, 4) | inferred |
| 260 | 0x5dca50 | if ((register, 0x100, 1)) goto (ram, 0x5dc890, 1) |  | (ram, 0x5dc890, 1), (register, 0x100, 1) | inferred |
| 261 | 0x5dca54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 262 | 0x5dca54 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5dca58 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 264 | 0x5dca58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xa88, 8) | inferred |
| 265 | 0x5dca60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x5dca60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5dca64 | (unique, 0x100002de, 4) = (const, 0x10a, 4)((unique, 0x100000f2, 4)) | (unique, 0x100002de, 4) | (const, 0x10a, 4), (unique, 0x100000f2, 4) | inferred |
| 268 | 0x5dca64 | (unique, 0x100000f2, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000f2, 4) | (register, 0x5000, 2) | inferred |
| 269 | 0x5dca64 | (register, 0x5120, 4) = cast((unique, 0x100002de, 4)) | (register, 0x5120, 4) | (unique, 0x100002de, 4) | inferred |
| 270 | 0x5dca68 | (register, 0x4040, 8)((unique, 0x100002ae, 8)) |  | (register, 0x4040, 8), (unique, 0x100002ae, 8) | inferred |
| 271 | 0x5dca68 | (register, 0x5000, 2) = indirect((const, 0x0, 2), (const, 0x1a7, 4)) | (register, 0x5000, 2) | (const, 0x0, 2), (const, 0x1a7, 4) | inferred |
| 272 | 0x5dca68 | (register, 0x5002, 2) = indirect((const, 0x0, 2), (const, 0x1a7, 4)) | (register, 0x5002, 2) | (const, 0x0, 2), (const, 0x1a7, 4) | inferred |
| 273 | 0x5dca68 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1a7, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1a7, 4) | inferred |
| 274 | 0x5dca68 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x1a7, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x1a7, 4) | inferred |
| 275 | 0x5dca68 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x1a7, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x1a7, 4) | inferred |
| 276 | 0x5dca6c | (unique, 0x10000126, 4) = float_sub((unique, 0x100002e2, 4), (register, 0x5100, 4)) | (unique, 0x10000126, 4) | (unique, 0x100002e2, 4), (register, 0x5100, 4) | inferred |
| 277 | 0x5dca6c | (unique, 0x100000f6, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x100000f6, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 278 | 0x5dca6c | (unique, 0x100002e2, 4) = cast((unique, 0x100000f6, 4)) | (unique, 0x100002e2, 4) | (unique, 0x100000f6, 4) | inferred |
| 279 | 0x5dca74 | (unique, 0x5a00, 1) = float_less((register, 0x5120, 4), (unique, 0x10000126, 4)) | (unique, 0x5a00, 1) | (register, 0x5120, 4), (unique, 0x10000126, 4) | inferred |
| 280 | 0x5dca78 | (register, 0x4040, 2) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 2) | (unique, 0x5a00, 1) | inferred |
| 281 | 0x5dca78 | (unique, 0x4fd00, 2) = int_left((register, 0x4040, 2), (const, 0x7, 2)) | (unique, 0x4fd00, 2) | (register, 0x4040, 2), (const, 0x7, 2) | inferred |
| 282 | 0x5dca8c | (ram, 0x32c260, 8)((const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x32c260, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 283 | 0x5dca8c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1d5, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1d5, 4) | inferred |
| 284 | 0x5dca8c | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x1d5, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x1d5, 4) | inferred |
| 285 | 0x5dca8c | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x1d5, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x1d5, 4) | inferred |
| 286 | 0x5dca9c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2070, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5dca9c | if ((unique, 0x31600, 1)) goto (ram, 0x5dc8e4, 1) |  | (ram, 0x5dc8e4, 1), (unique, 0x31600, 1) | inferred |
| 288 | 0x5dcaa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x5dcaa0 | (unique, 0x10000272, 8) = ptradd((ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8)) | (unique, 0x10000272, 8) | (ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8) | inferred |
| 290 | 0x5dcaa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x1c, 8) | inferred |
| 291 | 0x5dcaa8 | (unique, 0x1d00, 1) = int_less((unique, 0x100002b6, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x100002b6, 4), (const, 0x9, 4) | inferred |
| 292 | 0x5dcaa8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5dc8e4, 1) |  | (ram, 0x5dc8e4, 1), (unique, 0x1d00, 1) | inferred |
| 293 | 0x5dcaa8 | (unique, 0x100002b6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b6, 4) | (unique, 0x48f00, 4) | inferred |
| 294 | 0x5dcab0 | (unique, 0x4ee00, 4) = int_and((unique, 0x100002ba, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x100002ba, 4), (const, 0x1f, 4) | inferred |
| 295 | 0x5dcab0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 296 | 0x5dcab0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 297 | 0x5dcab0 | (unique, 0x100002ba, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002ba, 4) | (unique, 0x48f00, 4) | inferred |
| 298 | 0x5dcab8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x62, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x62, 4) | inferred |
| 299 | 0x5dcabc | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 300 | 0x5dcabc | if ((unique, 0x31300, 1)) goto (ram, 0x5dc890, 1) |  | (ram, 0x5dc890, 1), (unique, 0x31300, 1) | inferred |
| 301 | 0x5dcac4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x184, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x184, 4) | inferred |
| 302 | 0x5dcac8 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 303 | 0x5dcac8 | if ((unique, 0x31300, 1)) goto (ram, 0x5dc8ac, 1) |  | (ram, 0x5dc8ac, 1), (unique, 0x31300, 1) | inferred |
| 304 | 0x5dcad0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 305 | 0x5dcad0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1c1, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1c1, 4) | inferred |
| 306 | 0x5dcad0 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x1c1, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x1c1, 4) | inferred |
| 307 | 0x5dcad0 | (ram, 0x9d2078, 8) = indirect((ram, 0x9d2078, 8), (const, 0x1c1, 4)) | (ram, 0x9d2078, 8) | (ram, 0x9d2078, 8), (const, 0x1c1, 4) | inferred |
| 308 | 0x5dcad4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 309 | 0x5dcad8 | if ((register, 0x108, 1)) goto (ram, 0x5dc8e4, 1) |  | (ram, 0x5dc8e4, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc824\n0x5dc850"]
    BB1["Block 1\n0x5dc854\n0x5dc85c"]
    BB2["Block 2\n0x5dc87c\n0x5dc88c"]
    BB3["Block 3\n0x5dc890\n0x5dc90c"]
    BB4["Block 4\n0x5dc898\n0x5dc8a8"]
    BB5["Block 5\n0x5dc8ac\n0x5dc90c"]
    BB6["Block 6\n0x5dc860\n0x5dc868"]
    BB7["Block 7\n0x5dc8ac\n0x5dc90c"]
    BB8["Block 8\n0x5dc86c\n0x5dc874"]
    BB9["Block 9\n0x5dc890\n0x5dc90c"]
    BB10["Block 10\n0x5dc8b4\n0x5dc8b8"]
    BB11["Block 11\n0x5dc8c4\n0x5dc8c4"]
    BB12["Block 12\n0x5dc8c8\n0x5dc8d0"]
    BB13["Block 13\n0x5dc8d4\n0x5dc8e0"]
    BB14["Block 14\n0x5dc910\n0x5dc910"]
    BB15["Block 15\n0x5dca80\n0x5dca9c"]
    BB16["Block 16\n0x5dcaa0\n0x5dcaa8"]
    BB17["Block 17\n0x5dcaac\n0x5dcabc"]
    BB18["Block 18\n0x5dc890\n0x5dc90c"]
    BB19["Block 19\n0x5dcac0\n0x5dcac8"]
    BB20["Block 20\n0x5dc8ac\n0x5dc90c"]
    BB21["Block 21\n0x5dc914\n0x5dc920"]
    BB22["Block 22\n0x5dc924\n0x5dc938"]
    BB23["Block 23\n0x5dc93c\n0x5dc940"]
    BB24["Block 24\n0x5dc944\n0x5dc948"]
    BB25["Block 25\n0x5dc94c\n0x5dc958"]
    BB26["Block 26\n0x5dc95c\n0x5dc964"]
    BB27["Block 27\n0x5dc968\n0x5dc980"]
    BB28["Block 28\n0x5dc984\n0x5dc9a8"]
    BB29["Block 29\n0x5dc9ac\n0x5dc9b8"]
    BB30["Block 30\n0x5dc9bc\n0x5dc9c8"]
    BB31["Block 31\n0x5dc9cc\n0x5dc9d8"]
    BB32["Block 32\n0x5dc9dc\n0x5dc9e8"]
    BB33["Block 33\n0x5dc9ec\n0x5dc9fc"]
    BB34["Block 34\n0x5dca00\n0x5dca1c"]
    BB35["Block 35\n0x5dca1c\n0x5dca1c"]
    BB36["Block 36\n0x5dca20\n0x5dca24"]
    BB37["Block 37\n0x5dca28\n0x5dca50"]
    BB38["Block 38\n0x5dc8fc\n0x5dca7c"]
    BB39["Block 39\n0x5dc890\n0x5dc90c"]
    BB40["Block 40\n0x5dcad0\n0x5dcad8"]
    BB41["Block 41\n0x5dc8e4\n0x5dc8e4"]
    BB42["Block 42\n0x5dc8e8\n0x5dc8f0"]
    BB43["Block 43\n0x5dc8f4\n0x5dc8f8"]
    BB44["Block 44\n0x5dc8bc\n0x5dc8c0"]
    BB45["Block 45\n0x5dc8fc\n0x5dc90c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB39
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB39
    BB10 -->|"branch false"| BB44
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB41
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB41
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB41
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB41
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB39
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc824 | 0x5dc850 | 0 | 2 |
| 1 | 0x5dc854 | 0x5dc85c | 1 | 2 |
| 2 | 0x5dc87c | 0x5dc88c | 1 | 2 |
| 3 | 0x5dc890 | 0x5dc90c | 1 | 0 |
| 4 | 0x5dc898 | 0x5dc8a8 | 1 | 2 |
| 5 | 0x5dc8ac | 0x5dc90c | 1 | 0 |
| 6 | 0x5dc860 | 0x5dc868 | 1 | 2 |
| 7 | 0x5dc8ac | 0x5dc90c | 1 | 0 |
| 8 | 0x5dc86c | 0x5dc874 | 1 | 2 |
| 9 | 0x5dc890 | 0x5dc90c | 1 | 0 |
| 10 | 0x5dc8b4 | 0x5dc8b8 | 3 | 2 |
| 11 | 0x5dc8c4 | 0x5dc8c4 | 1 | 2 |
| 12 | 0x5dc8c8 | 0x5dc8d0 | 1 | 2 |
| 13 | 0x5dc8d4 | 0x5dc8e0 | 1 | 2 |
| 14 | 0x5dc910 | 0x5dc910 | 1 | 2 |
| 15 | 0x5dca80 | 0x5dca9c | 1 | 2 |
| 16 | 0x5dcaa0 | 0x5dcaa8 | 1 | 2 |
| 17 | 0x5dcaac | 0x5dcabc | 1 | 2 |
| 18 | 0x5dc890 | 0x5dc90c | 1 | 0 |
| 19 | 0x5dcac0 | 0x5dcac8 | 1 | 2 |
| 20 | 0x5dc8ac | 0x5dc90c | 1 | 0 |
| 21 | 0x5dc914 | 0x5dc920 | 1 | 2 |
| 22 | 0x5dc924 | 0x5dc938 | 1 | 2 |
| 23 | 0x5dc93c | 0x5dc940 | 2 | 2 |
| 24 | 0x5dc944 | 0x5dc948 | 1 | 2 |
| 25 | 0x5dc94c | 0x5dc958 | 3 | 2 |
| 26 | 0x5dc95c | 0x5dc964 | 1 | 2 |
| 27 | 0x5dc968 | 0x5dc980 | 1 | 2 |
| 28 | 0x5dc984 | 0x5dc9a8 | 1 | 2 |
| 29 | 0x5dc9ac | 0x5dc9b8 | 1 | 2 |
| 30 | 0x5dc9bc | 0x5dc9c8 | 1 | 2 |
| 31 | 0x5dc9cc | 0x5dc9d8 | 2 | 2 |
| 32 | 0x5dc9dc | 0x5dc9e8 | 1 | 2 |
| 33 | 0x5dc9ec | 0x5dc9fc | 5 | 2 |
| 34 | 0x5dca00 | 0x5dca1c | 1 | 2 |
| 35 | 0x5dca1c | 0x5dca1c | 1 | 1 |
| 36 | 0x5dca20 | 0x5dca24 | 2 | 1 |
| 37 | 0x5dca28 | 0x5dca50 | 4 | 2 |
| 38 | 0x5dc8fc | 0x5dca7c | 1 | 0 |
| 39 | 0x5dc890 | 0x5dc90c | 1 | 0 |
| 40 | 0x5dcad0 | 0x5dcad8 | 1 | 2 |
| 41 | 0x5dc8e4 | 0x5dc8e4 | 8 | 2 |
| 42 | 0x5dc8e8 | 0x5dc8f0 | 1 | 2 |
| 43 | 0x5dc8f4 | 0x5dc8f8 | 3 | 1 |
| 44 | 0x5dc8bc | 0x5dc8c0 | 2 | 1 |
| 45 | 0x5dc8fc | 0x5dc90c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc824\n0x5dc853"]
    BB1["Block 1\n0x5dc854\n0x5dc85f"]
    BB2["Block 2\n0x5dc860\n0x5dc86b"]
    BB3["Block 3\n0x5dc86c\n0x5dc877"]
    BB4["Block 4\n0x5dc878\n0x5dc87b"]
    BB5["Block 5\n0x5dc87c\n0x5dc88f"]
    BB6["Block 6\n0x5dc890\n0x5dc897"]
    BB7["Block 7\n0x5dc898\n0x5dc8ab"]
    BB8["Block 8\n0x5dc8ac\n0x5dc8b3"]
    BB9["Block 9\n0x5dc8b4\n0x5dc8bb"]
    BB10["Block 10\n0x5dc8bc\n0x5dc8c3"]
    BB11["Block 11\n0x5dc8c4\n0x5dc8c7"]
    BB12["Block 12\n0x5dc8c8\n0x5dc8d3"]
    BB13["Block 13\n0x5dc8d4\n0x5dc8e3"]
    BB14["Block 14\n0x5dc8e4\n0x5dc8e7"]
    BB15["Block 15\n0x5dc8e8\n0x5dc8f3"]
    BB16["Block 16\n0x5dc8f4\n0x5dc8fb"]
    BB17["Block 17\n0x5dc8fc\n0x5dc90f"]
    BB18["Block 18\n0x5dc910\n0x5dc913"]
    BB19["Block 19\n0x5dc914\n0x5dc923"]
    BB20["Block 20\n0x5dc924\n0x5dc93b"]
    BB21["Block 21\n0x5dc93c\n0x5dc943"]
    BB22["Block 22\n0x5dc944\n0x5dc94b"]
    BB23["Block 23\n0x5dc94c\n0x5dc95b"]
    BB24["Block 24\n0x5dc95c\n0x5dc967"]
    BB25["Block 25\n0x5dc968\n0x5dc983"]
    BB26["Block 26\n0x5dc984\n0x5dc9ab"]
    BB27["Block 27\n0x5dc9ac\n0x5dc9bb"]
    BB28["Block 28\n0x5dc9bc\n0x5dc9cb"]
    BB29["Block 29\n0x5dc9cc\n0x5dc9db"]
    BB30["Block 30\n0x5dc9dc\n0x5dc9eb"]
    BB31["Block 31\n0x5dc9ec\n0x5dc9ff"]
    BB32["Block 32\n0x5dca00\n0x5dca27"]
    BB33["Block 33\n0x5dca28\n0x5dca53"]
    BB34["Block 34\n0x5dca54\n0x5dca7f"]
    BB35["Block 35\n0x5dca80\n0x5dca9f"]
    BB36["Block 36\n0x5dcaa0\n0x5dcaab"]
    BB37["Block 37\n0x5dcaac\n0x5dcabf"]
    BB38["Block 38\n0x5dcac0\n0x5dcacb"]
    BB39["Block 39\n0x5dcacc\n0x5dcacf"]
    BB40["Block 40\n0x5dcad0\n0x5dcadb"]
    BB41["Block 41\n0x5dcadc\n0x5dcadf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB14
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB6
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB17
    BB35 -->|"CONDITIONAL JUMP"| BB14
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB14
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB6
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB8
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB14
    BB40 -->|"CONDITIONAL JUMP"| BB14
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc824 | 0x5dc853 | 12 |
| 1 | 0x5dc854 | 0x5dc85f | 3 |
| 2 | 0x5dc860 | 0x5dc86b | 3 |
| 3 | 0x5dc86c | 0x5dc877 | 3 |
| 4 | 0x5dc878 | 0x5dc87b | 1 |
| 5 | 0x5dc87c | 0x5dc88f | 5 |
| 6 | 0x5dc890 | 0x5dc897 | 2 |
| 7 | 0x5dc898 | 0x5dc8ab | 5 |
| 8 | 0x5dc8ac | 0x5dc8b3 | 2 |
| 9 | 0x5dc8b4 | 0x5dc8bb | 2 |
| 10 | 0x5dc8bc | 0x5dc8c3 | 2 |
| 11 | 0x5dc8c4 | 0x5dc8c7 | 1 |
| 12 | 0x5dc8c8 | 0x5dc8d3 | 3 |
| 13 | 0x5dc8d4 | 0x5dc8e3 | 4 |
| 14 | 0x5dc8e4 | 0x5dc8e7 | 1 |
| 15 | 0x5dc8e8 | 0x5dc8f3 | 3 |
| 16 | 0x5dc8f4 | 0x5dc8fb | 2 |
| 17 | 0x5dc8fc | 0x5dc90f | 5 |
| 18 | 0x5dc910 | 0x5dc913 | 1 |
| 19 | 0x5dc914 | 0x5dc923 | 4 |
| 20 | 0x5dc924 | 0x5dc93b | 6 |
| 21 | 0x5dc93c | 0x5dc943 | 2 |
| 22 | 0x5dc944 | 0x5dc94b | 2 |
| 23 | 0x5dc94c | 0x5dc95b | 4 |
| 24 | 0x5dc95c | 0x5dc967 | 3 |
| 25 | 0x5dc968 | 0x5dc983 | 7 |
| 26 | 0x5dc984 | 0x5dc9ab | 10 |
| 27 | 0x5dc9ac | 0x5dc9bb | 4 |
| 28 | 0x5dc9bc | 0x5dc9cb | 4 |
| 29 | 0x5dc9cc | 0x5dc9db | 4 |
| 30 | 0x5dc9dc | 0x5dc9eb | 4 |
| 31 | 0x5dc9ec | 0x5dc9ff | 5 |
| 32 | 0x5dca00 | 0x5dca27 | 10 |
| 33 | 0x5dca28 | 0x5dca53 | 11 |
| 34 | 0x5dca54 | 0x5dca7f | 11 |
| 35 | 0x5dca80 | 0x5dca9f | 8 |
| 36 | 0x5dcaa0 | 0x5dcaab | 3 |
| 37 | 0x5dcaac | 0x5dcabf | 5 |
| 38 | 0x5dcac0 | 0x5dcacb | 3 |
| 39 | 0x5dcacc | 0x5dcacf | 1 |
| 40 | 0x5dcad0 | 0x5dcadb | 3 |
| 41 | 0x5dcadc | 0x5dcadf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 6 |
| 6 | 8 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 19 |
| 0 | 20 |
| 14 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 26 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 26 | 37 |
| 0 | 39 |
| 24 | 40 |
| 11 | 41 |
| 41 | 42 |
| 11 | 43 |
| 10 | 44 |
| 10 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckHydraulics | bool |
| parameter | fLimit | float |
| parameter | pAutomobile | CAutomobile * |
| parameter | bPoop | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324ba0, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x323b40, 8) |
| call_arg | callee: (ram, 0x323b40, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    GetCarGunUpDown["GetCarGunUpDown"]
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> GetCarGunUpDown
    GetRightAnalogue_caller["GetRightAnalogue"]
    GetRightAnalogue_caller --> GetCarGunUpDown
    MappingIsAnalog_callee["MappingIsAnalog"]
    GetCarGunUpDown -->|"call"| MappingIsAnalog_callee
    IsPressedPositive_callee["IsPressedPositive"]
    GetCarGunUpDown -->|"call"| IsPressedPositive_callee
    IsPressedNegative_callee["IsPressedNegative"]
    GetCarGunUpDown -->|"call"| IsPressedNegative_callee
    IsTouched_callee["IsTouched"]
    GetCarGunUpDown -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetCarGunUpDown -->|"call"| IsTouched_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunUpDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunUpDown -->|"call"| FindPlayerPed_callee
    GetInputType_callee["GetInputType"]
    GetCarGunUpDown -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    GetCarGunUpDown -->|"call"| GetInputType_callee
    GetButtonID_callee["GetButtonID"]
    GetCarGunUpDown -->|"call"| GetButtonID_callee
    GetButtonID_callee["GetButtonID"]
    GetCarGunUpDown -->|"call"| GetButtonID_callee
    IsPressed_callee["IsPressed"]
    GetCarGunUpDown -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetCarGunUpDown -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetCarGunUpDown -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetCarGunUpDown -->|"call"| IsPressed_callee
    IsReleased_callee["IsReleased"]
    GetCarGunUpDown -->|"call"| IsReleased_callee
    None_callee[""]
    GetCarGunUpDown --->|"indirect"| None_callee
    None_callee[""]
    GetCarGunUpDown --->|"indirect"| None_callee
    None_callee[""]
    GetCarGunUpDown -->|"call"| None_callee
    None_callee[""]
    GetCarGunUpDown --->|"indirect"| None_callee
    None_callee[""]
    GetCarGunUpDown -->|"call"| None_callee
    None_callee[""]
    GetCarGunUpDown --->|"indirect"| None_callee
    IsTouched_callee["IsTouched"]
    GetCarGunUpDown -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    GetCarGunUpDown -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarGunUpDown` | `CPad` | `0x32be20` |
| `GetRightAnalogue` | `CPad` | `0x5dcc8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MappingIsAnalog` | `CHID` | `0x324ba0` | `0x5dc858` | No | Yes | MappingIsAnalog |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x5dc864` | No | Yes | IsPressedPositive |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x5dc870` | No | Yes | IsPressedNegative |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc888` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc8a4` | No | Yes | IsTouched |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc8cc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc8d8` | No | Yes | FindPlayerPed |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dc8e8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dc95c` | No | Yes | GetInputType |
| `GetButtonID` | `CHIDJoystick` | `0x323b40` | `0x5dc988` | No | Yes | GetButtonID |
| `GetButtonID` | `CHIDJoystick` | `0x323b40` | `0x5dc9a0` | No | Yes | GetButtonID |
| `IsPressed` | `CHID` | `0x326690` | `0x5dc9b4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dc9c4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dc9d4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dc9e4` | No | Yes | IsPressed |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dc9f8` | No | Yes | IsReleased |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5dca10` | Yes | No |  |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x5dca24` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5dca40` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5dca44` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5dca64` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5dca68` | Yes | No |  |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dca8c` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dcad0` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fc0` | — | — | DATA | No | Yes |
| `0x32be2c` | CPad::GetCarGunUpDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878aa8` | — | — | INDIRECTION | No | Yes |
| `0x8d0b48` | — | — | DATA | No | Yes |
| `0x5dcd20` | CPad::GetRightAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPad::GetCarGunUpDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

