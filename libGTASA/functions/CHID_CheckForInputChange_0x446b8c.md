# Function: `CheckForInputChange`

> **Qualified Name:** `CHID::CheckForInputChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446b8c` |
| **Signature** | `void CheckForInputChange(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 463 |
| **Body Range** | `0x446b8c` .. `0x4472c7` |

## Function Metadata

**Comment:**

HID.cpp:393
DWARF DIE: 288ada
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x446b8c
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void CheckForInputChange(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_PointerGetNumber @ 0x326cb0 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: OS_PointerGetType @ 0x328d40 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CHIDKeyboardPC @ 0x325970 | CHIDKeyboardPC
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: OS_GamepadIsConnected @ 0x322270 | (global)
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * CALLEE: LIB_GamepadState @ 0x31c9f0 | (global)
 * CALLEE: CHIDJoystickXbox360 @ 0x31f600 | CHIDJoystickXbox360
 * CALLEE: CHIDJoystickAmazon @ 0x3211f0 | CHIDJoystickAmazon
 * CALLEE: CHIDJoystickMogaPocket @ 0x32fb00 | CHIDJoystickMogaPocket
 * CALLEE: CHIDJoystickMogaPro @ 0x322bb0 | CHIDJoystickMogaPro
 * CALLEE: CHIDJoystickPS3 @ 0x31c640 | CHIDJoystickPS3
 * CALLEE: CHIDJoystickIOSExtended @ 0x329760 | CHIDJoystickIOSExtended
 * CALLEE: CHIDJoystickIOSSimple @ 0x329600 | CHIDJoystickIOSSimple
 * CALLEE: CHIDJoystickAndroidTV @ 0x32c570 | CHIDJoystickAndroidTV
 * TYPE: CHIDKeyboardPC * | CHIDKeyboardPC
 * TYPE: CHID * | CHID
 * TYPE: int | int
 * TYPE: OSPointingDevice | OSPointingDevice
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CHIDJoystickAndroidTV * | CHIDJoystickAndroidTV
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: OSPointerState | OSPointerState
 * TYPE: OSGamepadType | OSGamepadType
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* HID.cpp:393
   DWARF DIE: 288ada
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHID::CheckForInputChange(void)

{
  uint padId;
  bool bVar1;
  int iVar2;
  OSPointerState OVar3;
  int iVar4;
  OSPointingDevice OVar5;
  CHIDKeyboardPC *pCVar6;
  CHID *pCVar7;
  CHIDJoystickAndroidTV *this;
  OSKeyboardKey key;
  ulong uVar8;
  float fVar9;
  OSGamepadType local_64;
  
                    /* Begin: inline HIDInputType GetInputType(void) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int ndx@[???] */
  if (((m_pInstance[currentInstanceIndex] != (CHID *)0x0) &&
      (iVar2 = (*m_pInstance[currentInstanceIndex]->_vptr_CHID[6])(),
      iVar2 != 0 && bAllowKeyboardInstance != false)) && (iVar2 = OS_PointerGetNumber(), 1 < iVar2))
  {
    iVar2 = 1;
    do {
      OVar3 = LIB_PointerGetButton(iVar2,0);
      if (OVar3 == OSPS_ButtonPressed) {
        iVar2 = currentInstanceIndex;
        if (m_pInstance[currentInstanceIndex] != (CHID *)0x0) {
          (*m_pInstance[currentInstanceIndex]->_vptr_CHID[0x14])();
          iVar2 = currentInstanceIndex;
          m_pInstance[currentInstanceIndex] = (CHID *)0x0;
        }
        m_GamepadType[iVar2] = ~OSGT_Xbox360;
        return;
      }
      iVar2 = iVar2 + 1;
      iVar4 = OS_PointerGetNumber();
    } while (iVar2 < iVar4);
  }
                    /* Begin: inline HIDInputType GetInputType(void) */
  if (m_pInstance[currentInstanceIndex] == (CHID *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = (*m_pInstance[currentInstanceIndex]->_vptr_CHID[6])();
    bVar1 = iVar2 == 2;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: int ndx@[???] */
  if (((!bVar1) && (bAllowKeyboardInstance != false)) &&
     ((((OVar3 = LIB_PointerGetButton(0,0), OVar3 == OSPS_ButtonPressed &&
        (OVar5 = OS_PointerGetType(0), OVar5 == OSPD_Mouse)) ||
       ((OVar3 = LIB_PointerGetButton(1,0), OVar3 == OSPS_ButtonPressed &&
        (OVar5 = OS_PointerGetType(1), OVar5 == OSPD_Mouse)))) ||
      (((OVar3 = LIB_PointerGetButton(2,0), OVar3 == OSPS_ButtonPressed &&
        (OVar5 = OS_PointerGetType(2), OVar5 == OSPD_Mouse)) ||
       ((OVar3 = LIB_PointerGetButton(3,0), OVar3 == OSPS_ButtonPressed &&
        (OVar5 = OS_PointerGetType(3), OVar5 == OSPD_Mouse)))))))) {
    iVar2 = currentInstanceIndex;
    if (m_pInstance[currentInstanceIndex] != (CHID *)0x0) {
      (*m_pInstance[currentInstanceIndex]->_vptr_CHID[0x14])();
      iVar2 = currentInstanceIndex;
      m_pInstance[currentInstanceIndex] = (CHID *)0x0;
    }
    m_GamepadType[iVar2] = ~OSGT_Xbox360;
    pCVar6 = operator_new(0x988);
    CHIDKeyboardPC::CHIDKeyboardPC(pCVar6,"ButtonsKeyboard");
    m_pInstance[currentInstanceIndex] = (CHID *)pCVar6;
  }
  key = KK_ESCAPE;
  do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int ndx@[???] */
    iVar2 = LIB_KeyboardPressed(key);
    if (iVar2 != 0) {
      if (key - KK_F11 < 2) {
                    /* Begin: inline HIDInputType GetInputType(void) */
        pCVar7 = m_pInstance[currentInstanceIndex];
        m_GamepadType[currentInstanceIndex] = ~OSGT_Xbox360;
        if (pCVar7 == (CHID *)0x0) {
LAB_00446e58:
          pCVar6 = operator_new(0x988);
          CHIDKeyboardPC::CHIDKeyboardPC(pCVar6,"ButtonsKeyboard");
LAB_00446e6c:
          m_pInstance[currentInstanceIndex] = (CHID *)pCVar6;
        }
        else {
          iVar2 = (*pCVar7->_vptr_CHID[6])();
          pCVar7 = m_pInstance[currentInstanceIndex];
          if (iVar2 != 2) {
            if (pCVar7 != (CHID *)0x0) {
              (*pCVar7->_vptr_CHID[0x14])(pCVar7);
              m_pInstance[currentInstanceIndex] = (CHID *)0x0;
            }
            goto LAB_00446e58;
          }
          if (pCVar7 != (CHID *)0x0) {
            (*pCVar7->_vptr_CHID[0x14])(pCVar7);
            pCVar6 = (CHIDKeyboardPC *)0x0;
            goto LAB_00446e6c;
          }
        }
        bAllowKeyboardInstance = false;
      }
      else if ((KK_BACKSPACE < key) || ((1 << (ulong)(key & KK_R) & 0x4000003U) == 0)) {
                    /* Begin: inline HIDInputType GetInputType(void) */
        iVar2 = 0;
        if (m_pInstance[currentInstanceIndex] != (CHID *)0x0) {
          iVar2 = (*m_pInstance[currentInstanceIndex]->_vptr_CHID[6])();
        }
        if ((iVar2 != 2) && (bAllowKeyboardInstance != false)) {
          iVar2 = currentInstanceIndex;
          if (m_pInstance[currentInstanceIndex] != (CHID *)0x0) {
            (*m_pInstance[currentInstanceIndex]->_vptr_CHID[0x14])();
            iVar2 = currentInstanceIndex;
            m_pInstance[currentInstanceIndex] = (CHID *)0x0;
          }
          m_GamepadType[iVar2] = ~OSGT_Xbox360;
          pCVar6 = operator_new(0x988);
          CHIDKeyboardPC::CHIDKeyboardPC(pCVar6,"ButtonsKeyboard");
          m_pInstance[currentInstanceIndex] = (CHID *)pCVar6;
        }
      }
    }
    key = key + KK_F1;
  } while (key != KK_MAX);
  uVar8 = 0;
  do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int gamepadID@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: OSGamepadType GamepadType@[???] */
    padId = (uint)uVar8;
    local_64 = ~OSGT_Xbox360;
    bVar1 = OS_GamepadIsConnected(padId,&local_64);
    if (bVar1) {
      if ((m_pInstance[uVar8] == (CHID *)0x0) || (local_64 != m_GamepadType[uVar8])) {
                    /* Begin: lexical_block_5_0_0 - Disjoint
                       Unresolved local var: bool bAxis@[???] */
        fVar9 = OS_GamepadAxis(padId,0x40);
        if ((0.75 < ABS(fVar9)) ||
           ((((fVar9 = OS_GamepadAxis(padId,0x41), 0.75 < ABS(fVar9) ||
              (fVar9 = OS_GamepadAxis(padId,0x42), 0.75 < ABS(fVar9))) ||
             (fVar9 = OS_GamepadAxis(padId,0x43), 0.75 < ABS(fVar9))) ||
            ((fVar9 = OS_GamepadAxis(padId,0x44), 0.75 < ABS(fVar9) ||
             (fVar9 = OS_GamepadAxis(padId,0x45), 0.75 < ABS(fVar9))))))) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
                    /* Begin: lexical_block_5_0_0_0 - Disjoint
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_5_0_0_0_0 - Disjoint
                       Unresolved local var: OSPointerState state@[???] */
        OVar3 = LIB_GamepadState(padId,0);
        if ((((!bVar1) && ((OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown)) &&
            ((OVar3 = LIB_GamepadState(padId,1), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
             (((OVar3 = LIB_GamepadState(padId,2), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
               (OVar3 = LIB_GamepadState(padId,3), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown)) &&
              (OVar3 = LIB_GamepadState(padId,4), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown))))))
           && (((OVar3 = LIB_GamepadState(padId,5), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
                (OVar3 = LIB_GamepadState(padId,6), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown)) &&
               ((OVar3 = LIB_GamepadState(padId,7), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
                ((((OVar3 = LIB_GamepadState(padId,8), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
                   (OVar3 = LIB_GamepadState(padId,9), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown))
                  && ((OVar3 = LIB_GamepadState(padId,10),
                      (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
                      (((OVar3 = LIB_GamepadState(padId,0xb),
                        (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown &&
                        (OVar3 = LIB_GamepadState(padId,0xc),
                        (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown)) &&
                       (OVar3 = LIB_GamepadState(padId,0xd),
                       (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown)))))) &&
                 ((OVar3 = LIB_GamepadState(padId,0xe), (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown
                  && (OVar3 = LIB_GamepadState(padId,0xf),
                     (OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown)))))))))) goto LAB_00447250;
        if (m_pInstance[uVar8] != (CHID *)0x0) {
          (*m_pInstance[uVar8]->_vptr_CHID[0x14])();
          m_pInstance[uVar8] = (CHID *)0x0;
        }
        switch(local_64) {
        case OSGT_Xbox360:
        case OSGT_Generic:
        case OSGT_Nyko:
          this = operator_new(0x28);
          CHIDJoystickXbox360::CHIDJoystickXbox360((CHIDJoystickXbox360 *)this,"ButtonsXbox360");
          break;
        default:
          goto switchD_00447134_caseD_1;
        case OSGT_Moga:
          this = operator_new(0x28);
          CHIDJoystickMogaPocket::CHIDJoystickMogaPocket
                    ((CHIDJoystickMogaPocket *)this,"ButtonsMogaPocket");
          break;
        case OSGT_MogaPro:
          this = operator_new(0x28);
          CHIDJoystickMogaPro::CHIDJoystickMogaPro((CHIDJoystickMogaPro *)this,"ButtonsMogaPro");
          break;
        case OSGT_PS3:
          this = operator_new(0x28);
          CHIDJoystickPS3::CHIDJoystickPS3((CHIDJoystickPS3 *)this,"ButtonsPS3");
          break;
        case OSGT_IOSExtended:
          this = operator_new(0x28);
          CHIDJoystickIOSExtended::CHIDJoystickIOSExtended
                    ((CHIDJoystickIOSExtended *)this,"ButtonsMoga");
          break;
        case OSGT_IOSSimple:
          this = operator_new(0x28);
          CHIDJoystickIOSSimple::CHIDJoystickIOSSimple
                    ((CHIDJoystickIOSSimple *)this,"ButtonsIOSSimple");
          break;
        case OSGT_AmazonRemote:
        case OSGT_AmazonGamepad:
          this = operator_new(0x28);
          CHIDJoystickAmazon::CHIDJoystickAmazon((CHIDJoystickAmazon *)this,"ButtonsXbox360");
          break;
        case OSGT_AndroidTV:
          this = operator_new(0x28);
          CHIDJoystickAndroidTV::CHIDJoystickAndroidTV(this,"ButtonsXbox360");
        }
        m_pInstance[uVar8] = (CHID *)this;
switchD_00447134_caseD_1:
        m_GamepadType[uVar8] = local_64;
      }
LAB_00447250:
      pCVar7 = m_pInstance[uVar8];
      if (pCVar7 != (CHID *)0x0) {
LAB_00447258:
        (*pCVar7->_vptr_CHID[7])(pCVar7,uVar8 & 0xffffffff);
      }
    }
    else if (m_pInstance[uVar8] != (CHID *)0x0) {
      bVar1 = OS_GamepadIsConnected(padId,&local_64);
      if ((bVar1) || (m_GamepadType[uVar8] == ~OSGT_Xbox360)) goto LAB_00447250;
      if (m_pInstance[uVar8] != (CHID *)0x0) {
        (*m_pInstance[uVar8]->_vptr_CHID[0x14])();
        m_pInstance[uVar8] = (CHID *)0x0;
      }
      m_GamepadType[uVar8] = ~OSGT_Xbox360;
      pCVar7 = m_pInstance[uVar8];
      if (pCVar7 == (CHID *)0x0) goto LAB_00447268;
      goto LAB_00447258;
    }
LAB_00447268:
    uVar8 = uVar8 + 1;
    if (uVar8 == 4) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x446bc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x446bc0` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x446bc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004c7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x446bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x446bc4` | **CBRANCH** | `` | `(ram, 0x446c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x446bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000687, 8)` | Load value from memory address |
| 7 | `0x446bc8` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x446bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x446bcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x446bd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x446bd0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x446bd0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x446bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x446be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95ddf0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x446be8` | **CBRANCH** | `` | `(ram, 0x446c20, 1), (unique, 0x100003fc, 1)` | Conditional branch based on boolean condition |
| 16 | `0x446be8` | **BOOL_AND** | `(unique, 0x100003fc, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 17 | `0x446bec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326cb0, 8)` | Direct function call |
| 18 | `0x446bec` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x446bec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x446bf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 21 | `0x446bf4` | **CBRANCH** | `` | `(ram, 0x446c20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x446bf8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x446bfc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x446bfc` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x446bfc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x446c04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (register, 0x4098, 4), (const, 0x0, 4)` | Direct function call |
| 27 | `0x446c04` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x446c04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x446c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x446c0c` | **CBRANCH** | `` | `(ram, 0x447294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x446c10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x446c14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326cb0, 8)` | Direct function call |
| 33 | `0x446c14` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x446c14` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x446c1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 36 | `0x446c1c` | **CBRANCH** | `` | `(ram, 0x446bfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x446c20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x446c20` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x446c20` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x446c24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x446c24` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x446c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x446c28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x446c28` | **CBRANCH** | `` | `(ram, 0x446c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x446c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000697, 8)` | Load value from memory address |
| 46 | `0x446c2c` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x446c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x446c30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x446c34` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x446c34` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x446c34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x446c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 53 | `0x446c40` | **BRANCH** | `` | `(ram, 0x446c48, 1)` | Unconditional jump to target address |
| 54 | `0x446c44` | **COPY** | `(unique, 0x10000401, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x446c48` | **MULTIEQUAL** | `(unique, 0x10000400, 1)` | `(register, 0x108, 1), (unique, 0x10000401, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x446c48` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x446c48` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x446c50` | **CBRANCH** | `` | `(ram, 0x446d38, 1), (unique, 0x10000403, 1)` | Conditional branch based on boolean condition |
| 59 | `0x446c50` | **BOOL_NEGATE** | `(unique, 0x10000403, 1)` | `(unique, 0x10000400, 1)` | Boolean NOT (logical negation) |
| 60 | `0x446c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95ddf0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x446c58` | **CBRANCH** | `` | `(ram, 0x446d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x446c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 63 | `0x446c64` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x446c64` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x446c68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 66 | `0x446c6c` | **CBRANCH** | `` | `(ram, 0x446c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x446c74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d40, 8), (const, 0x0, 4)` | Direct function call |
| 68 | `0x446c74` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x446c74` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x446c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 71 | `0x446c7c` | **CBRANCH** | `` | `(ram, 0x446ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x446c80` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x446c80` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x446c88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 75 | `0x446c88` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x446c88` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x446c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 78 | `0x446c90` | **CBRANCH** | `` | `(ram, 0x446ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x446c98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d40, 8), (const, 0x1, 4)` | Direct function call |
| 80 | `0x446c98` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x446c98` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x446c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 83 | `0x446ca0` | **CBRANCH** | `` | `(ram, 0x446ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x446ca4` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x446ca4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x446cac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 87 | `0x446cac` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x446cac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x446cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 90 | `0x446cb4` | **CBRANCH** | `` | `(ram, 0x446cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x446cb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d40, 8), (const, 0x2, 4)` | Direct function call |
| 92 | `0x446cb8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x446cb8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x446cbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 95 | `0x446cc0` | **CBRANCH** | `` | `(ram, 0x446ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x446cc4` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x446cc4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x446ccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| 99 | `0x446ccc` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x446ccc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x446cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 102 | `0x446cd4` | **CBRANCH** | `` | `(ram, 0x446d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x446cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d40, 8), (const, 0x3, 4)` | Direct function call |
| 104 | `0x446cdc` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x446cdc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x446ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 107 | `0x446ce4` | **CBRANCH** | `` | `(ram, 0x446d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x446ce8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x446ce8` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x446ce8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x446cec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x446cec` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x446cec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004d7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x446cf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x446cf0` | **CBRANCH** | `` | `(ram, 0x446d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x446cf0` | **COPY** | `(unique, 0x10000764, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 117 | `0x446cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 118 | `0x446cf4` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x446cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x446cf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x446cfc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x446cfc` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x446cfc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x446cfc` | **COPY** | `(unique, 0x10000758, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 125 | `0x446d00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x446d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x446d04` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x446d04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x446d04` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x446d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x446d08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000764, 4), (unique, 0x10000758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x446d08` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x446d08` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x446d18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x446d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 136 | `0x446d18` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x446d18` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x446d18` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x446d18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000487, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x446d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x988, 8)` | Direct function call |
| 141 | `0x446d1c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x446d1c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x446d2c` | **CALL** | `` | `(ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x1000042f, 8)` | Direct function call |
| 144 | `0x446d2c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x446d2c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x446d2c` | **COPY** | `(unique, 0x1000042f, 8)` | `(const, 0x839d5d, 8)` | Direct copy/assignment of a value |
| 147 | `0x446d30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x446d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000770, 8)` | Store value to memory address |
| 149 | `0x446d34` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x446d34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x446d34` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x446d34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x446d34` | **CAST** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x446d38` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x446d38` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x446d48` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x446d5c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x446d5c` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x446d5c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x446d60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (register, 0x4098, 4)` | Direct function call |
| 161 | `0x446d60` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x446d60` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x446d64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x446d64` | **CBRANCH** | `` | `(ram, 0x446e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x446d68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xb, 4)` | Integer subtraction |
| 166 | `0x446d70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 167 | `0x446d70` | **CBRANCH** | `` | `(ram, 0x446dbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x446d74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x446d78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x446d78` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x446d78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x446d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 173 | `0x446d7c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x446d7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x446d7c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x446d7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x446d80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 178 | `0x446d80` | **CBRANCH** | `` | `(ram, 0x446e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x446d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8)` | Load value from memory address |
| 180 | `0x446d84` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x446d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x446d88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x446d8c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 184 | `0x446d8c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x446d8c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x446d90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x446d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 188 | `0x446d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 189 | `0x446d98` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x446d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004f7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x446d9c` | **CBRANCH** | `` | `(ram, 0x446e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x446da0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x446da0` | **CBRANCH** | `` | `(ram, 0x446e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x446da4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c7, 8)` | Load value from memory address |
| 195 | `0x446da4` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x446dac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x446dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x446db0` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 199 | `0x446db0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x446db0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x446db4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x446db8` | **BRANCH** | `` | `(ram, 0x446e6c, 1)` | Unconditional jump to target address |
| 203 | `0x446dc0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1a, 4), (register, 0x4098, 4)` | Unsigned integer less-than (<) |
| 204 | `0x446dc0` | **CBRANCH** | `` | `(ram, 0x446dd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x446dc4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4098, 4), (const, 0x1f, 4)` | Bitwise AND |
| 206 | `0x446dc4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x446dc4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 208 | `0x446dc8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4000003, 4)` | Bitwise AND |
| 209 | `0x446dcc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x446dcc` | **CBRANCH** | `` | `(ram, 0x446e78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x446dd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x446dd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x446dd4` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x446dd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x446dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x446dd8` | **CBRANCH** | `` | `(ram, 0x446de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x446dd8` | **COPY** | `(unique, 0x10000427, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x446ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8)` | Load value from memory address |
| 219 | `0x446ddc` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x446de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x446de0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x446de4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 223 | `0x446de4` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x446de4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x446de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 226 | `0x446de8` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x446de8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x446de8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000427, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x446dec` | **CBRANCH** | `` | `(ram, 0x446e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x446df4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95ddf0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x446df4` | **CBRANCH** | `` | `(ram, 0x446e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x446df8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x446dfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 234 | `0x446dfc` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x446dfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000507, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x446e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x446e00` | **CBRANCH** | `` | `(ram, 0x446e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x446e00` | **COPY** | `(unique, 0x10000768, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 239 | `0x446e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e7, 8)` | Load value from memory address |
| 240 | `0x446e04` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x446e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x446e08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x446e0c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 244 | `0x446e0c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x446e0c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x446e0c` | **COPY** | `(unique, 0x1000075c, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 247 | `0x446e10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x446e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x446e14` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x446e14` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x446e14` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x446e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x446e18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000768, 4), (unique, 0x1000075c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x446e18` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x446e18` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x446e1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 257 | `0x446e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 258 | `0x446e1c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x446e1c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x446e1c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x446e1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000497, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x446e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x988, 8)` | Direct function call |
| 263 | `0x446e20` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x446e20` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x446e2c` | **CALL** | `` | `(ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x10000437, 8)` | Direct function call |
| 266 | `0x446e2c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x446e2c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x446e2c` | **COPY** | `(unique, 0x10000437, 8)` | `(const, 0x839d5d, 8)` | Direct copy/assignment of a value |
| 269 | `0x446e30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x446e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000778, 8)` | Store value to memory address |
| 271 | `0x446e34` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x446e34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x446e34` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x446e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000517, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x446e34` | **CAST** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 276 | `0x446e38` | **BRANCH** | `` | `(ram, 0x446e78, 1)` | Unconditional jump to target address |
| 277 | `0x446e3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x446e3c` | **CBRANCH** | `` | `(ram, 0x446e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x446e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f7, 8)` | Load value from memory address |
| 280 | `0x446e40` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x446e48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x446e48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x446e4c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 284 | `0x446e4c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x446e4c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x446e50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x446e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 288 | `0x446e54` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x446e54` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x446e54` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x446e54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x446e58` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x446e58` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x446e5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x988, 8)` | Direct function call |
| 295 | `0x446e5c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x446e5c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x446e68` | **CALL** | `` | `(ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x1000043f, 8)` | Direct function call |
| 298 | `0x446e68` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x446e68` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x446e68` | **COPY** | `(unique, 0x1000043f, 8)` | `(const, 0x839d5d, 8)` | Direct copy/assignment of a value |
| 301 | `0x446e6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 302 | `0x446e6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x446e6c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x446e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000780, 8)` | Store value to memory address |
| 305 | `0x446e70` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x446e70` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x446e70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000527, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x446e70` | **CAST** | `(unique, 0x10000780, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 309 | `0x446e74` | **COPY** | `(ram, 0x95ddf0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x446e74` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x446e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 312 | `0x446e78` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x446e78` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x446e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 315 | `0x446e80` | **CBRANCH** | `` | `(ram, 0x446d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x446e98` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 317 | `0x446eb8` | **BRANCH** | `` | `(ram, 0x446ec4, 1)` | Unconditional jump to target address |
| 318 | `0x446ebc` | **COPY** | `(unique, 0x1000041c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 319 | `0x446ec0` | **BRANCH** | `` | `(ram, 0x446f84, 1)` | Unconditional jump to target address |
| 320 | `0x446ec4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x446ec4` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x446ec4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x446ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x446ecc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 325 | `0x446ed0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322270, 8), (unique, 0x100002c6, 4), (unique, 0x23700, 8)` | Direct function call |
| 326 | `0x446ed0` | **SUBPIECE** | `(unique, 0x100002c6, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x446ed0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x446ed0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x446ed0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x446ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 331 | `0x446ed4` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x446ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x446ed8` | **CBRANCH** | `` | `(ram, 0x447150, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 334 | `0x446edc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 335 | `0x446edc` | **CBRANCH** | `` | `(ram, 0x446ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 336 | `0x446ee4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 337 | `0x446ee4` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x446ee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000049f, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x446ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 340 | `0x446eec` | **CBRANCH** | `` | `(ram, 0x447250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x446ef8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x40, 4)` | Direct function call |
| 342 | `0x446ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x446ef8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x446ef8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x446efc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 346 | `0x446f04` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 347 | `0x446f04` | **CBRANCH** | `` | `(ram, 0x446f80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 348 | `0x446f10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x41, 4)` | Direct function call |
| 349 | `0x446f10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x446f10` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x446f10` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x446f14` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 353 | `0x446f1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 354 | `0x446f1c` | **CBRANCH** | `` | `(ram, 0x446f80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 355 | `0x446f28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x42, 4)` | Direct function call |
| 356 | `0x446f28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x446f28` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x446f28` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x446f2c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 360 | `0x446f34` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 361 | `0x446f34` | **CBRANCH** | `` | `(ram, 0x446f80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 362 | `0x446f40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x43, 4)` | Direct function call |
| 363 | `0x446f40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x446f40` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x446f40` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x446f44` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 367 | `0x446f4c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 368 | `0x446f4c` | **CBRANCH** | `` | `(ram, 0x446f80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 369 | `0x446f58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x44, 4)` | Direct function call |
| 370 | `0x446f58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x446f58` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x446f58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x446f5c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 374 | `0x446f64` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 375 | `0x446f64` | **CBRANCH** | `` | `(ram, 0x446f80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 376 | `0x446f70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x45, 4)` | Direct function call |
| 377 | `0x446f70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x446f70` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x446f70` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x446f74` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 381 | `0x446f7c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 382 | `0x446f7c` | **CBRANCH** | `` | `(ram, 0x446ebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x446f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x446f80` | **COPY** | `(unique, 0x1000041d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x446f80` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x446f80` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x446f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x446f84` | **MULTIEQUAL** | `(unique, 0x1000041b, 1)` | `(unique, 0x1000041d, 1), (unique, 0x1000041c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x446f84` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x446f84` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x446f8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x0, 4)` | Direct function call |
| 392 | `0x446f8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x446f8c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x446f8c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x446f90` | **CBRANCH** | `` | `(ram, 0x447108, 1), (unique, 0x10000747, 1)` | Conditional branch based on boolean condition |
| 396 | `0x446f90` | **BOOL_NEGATE** | `(unique, 0x10000747, 1)` | `(unique, 0x1000041b, 1)` | Boolean NOT (logical negation) |
| 397 | `0x446f94` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 398 | `0x446f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 399 | `0x446f9c` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x446fa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x1, 4)` | Direct function call |
| 401 | `0x446fa8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x446fa8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x446fa8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x446fac` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 405 | `0x446fb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 406 | `0x446fb4` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x446fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x2, 4)` | Direct function call |
| 408 | `0x446fc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x446fc0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x446fc0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x446fc4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 412 | `0x446fc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 413 | `0x446fcc` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x446fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x3, 4)` | Direct function call |
| 415 | `0x446fd8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x446fd8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x446fd8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x446fdc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 419 | `0x446fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 420 | `0x446fe4` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x446ff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x4, 4)` | Direct function call |
| 422 | `0x446ff0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x446ff0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x446ff0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x446ff4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 426 | `0x446ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 427 | `0x446ffc` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 428 | `0x447008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x5, 4)` | Direct function call |
| 429 | `0x447008` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x447008` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x447008` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x44700c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 433 | `0x447010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 434 | `0x447014` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x447020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x6, 4)` | Direct function call |
| 436 | `0x447020` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x447020` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x447020` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x447024` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 440 | `0x447028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 441 | `0x44702c` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x447038` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x7, 4)` | Direct function call |
| 443 | `0x447038` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x447038` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x447038` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x44703c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 447 | `0x447040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 448 | `0x447044` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x447050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x8, 4)` | Direct function call |
| 450 | `0x447050` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x447050` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x447050` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x447054` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 454 | `0x447058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 455 | `0x44705c` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x447068` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x9, 4)` | Direct function call |
| 457 | `0x447068` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x447068` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x447068` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x44706c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 461 | `0x447070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 462 | `0x447074` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x447080` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xa, 4)` | Direct function call |
| 464 | `0x447080` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x447080` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x447080` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x447084` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 468 | `0x447088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 469 | `0x44708c` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x447098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xb, 4)` | Direct function call |
| 471 | `0x447098` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x447098` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x447098` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x44709c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 475 | `0x4470a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 476 | `0x4470a4` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x4470b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xc, 4)` | Direct function call |
| 478 | `0x4470b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4470b0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4470b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4470b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 482 | `0x4470b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 483 | `0x4470bc` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x4470c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xd, 4)` | Direct function call |
| 485 | `0x4470c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4470c8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4470c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4470cc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 489 | `0x4470d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 490 | `0x4470d4` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x4470e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xe, 4)` | Direct function call |
| 492 | `0x4470e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4470e0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4470e0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4470e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 496 | `0x4470e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 497 | `0x4470ec` | **CBRANCH** | `` | `(ram, 0x447108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x4470f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xf, 4)` | Direct function call |
| 499 | `0x4470f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4470f8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4470f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4470fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 503 | `0x447100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 504 | `0x447104` | **CBRANCH** | `` | `(ram, 0x447250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x447108` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 506 | `0x447108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x447108` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x447108` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x447108` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x447108` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000537, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x44710c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 512 | `0x44710c` | **CBRANCH** | `` | `(ram, 0x447120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 513 | `0x447110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000707, 8)` | Load value from memory address |
| 514 | `0x447110` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x447114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x447114` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x447118` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 518 | `0x447118` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x447118` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x447118` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x44711c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 522 | `0x44711c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x44711c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x44711c` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x44711c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x447120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x447120` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x447120` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x447134` | **BRANCHIND** | `` | `(stack, 0xffffffffffffff9c, 4)` | Indirect (computed) branch; target from register/memory |
| 530 | `0x44713c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 531 | `0x44713c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x44713c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x44713c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x447148` | **CALL** | `` | `(ram, 0x31f600, 8), (unique, 0x100007b8, 8), (unique, 0x10000447, 8)` | Direct function call |
| 535 | `0x447148` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x447148` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x447148` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x447148` | **COPY** | `(unique, 0x10000447, 8)` | `(const, 0x839d6d, 8)` | Direct copy/assignment of a value |
| 539 | `0x447148` | **CAST** | `(unique, 0x100007b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 540 | `0x44714c` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 541 | `0x447150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x447150` | **CBRANCH** | `` | `(ram, 0x447268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 543 | `0x447154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x44715c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322270, 8), (unique, 0x100002c6, 4), (unique, 0x23700, 8)` | Direct function call |
| 545 | `0x44715c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x44715c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x44715c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x447160` | **CBRANCH** | `` | `(ram, 0x447250, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 549 | `0x447164` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x447164` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x447164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004a7, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x447168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 553 | `0x44716c` | **CBRANCH** | `` | `(ram, 0x447250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x447170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 555 | `0x447170` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x447170` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000547, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x447174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 558 | `0x447174` | **CBRANCH** | `` | `(ram, 0x447188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 559 | `0x447178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000717, 8)` | Load value from memory address |
| 560 | `0x447178` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x44717c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x44717c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x447180` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 564 | `0x447180` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x447180` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x447180` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x447184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 568 | `0x447184` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x447184` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x447184` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x447184` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x447188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 573 | `0x447188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x447188` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x447188` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x447188` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x447188` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x447188` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x447188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004af, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x44718c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 581 | `0x44718c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x44718c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000557, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x447190` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 584 | `0x447190` | **CBRANCH** | `` | `(ram, 0x447258, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 585 | `0x44719c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 586 | `0x44719c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x44719c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x44719c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4471a8` | **CALL** | `` | `(ram, 0x3211f0, 8), (unique, 0x10000788, 8), (unique, 0x1000044f, 8)` | Direct function call |
| 590 | `0x4471a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4471a8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4471a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4471a8` | **COPY** | `(unique, 0x1000044f, 8)` | `(const, 0x839d6d, 8)` | Direct copy/assignment of a value |
| 594 | `0x4471a8` | **CAST** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 595 | `0x4471ac` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 596 | `0x4471b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 597 | `0x4471b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4471b4` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4471b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4471c4` | **CALL** | `` | `(ram, 0x32fb00, 8), (unique, 0x100007b0, 8), (unique, 0x10000467, 8)` | Direct function call |
| 601 | `0x4471c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4471c4` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4471c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4471c4` | **COPY** | `(unique, 0x10000467, 8)` | `(const, 0x839d87, 8)` | Direct copy/assignment of a value |
| 605 | `0x4471c4` | **CAST** | `(unique, 0x100007b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 606 | `0x4471c8` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 607 | `0x4471d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 608 | `0x4471d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4471d0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4471d0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4471e0` | **CALL** | `` | `(ram, 0x322bb0, 8), (unique, 0x100007a8, 8), (unique, 0x1000046f, 8)` | Direct function call |
| 612 | `0x4471e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4471e0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4471e0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4471e0` | **COPY** | `(unique, 0x1000046f, 8)` | `(const, 0x839d99, 8)` | Direct copy/assignment of a value |
| 616 | `0x4471e0` | **CAST** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 617 | `0x4471e4` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 618 | `0x4471ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 619 | `0x4471ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4471ec` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4471ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4471f8` | **CALL** | `` | `(ram, 0x31c640, 8), (unique, 0x100007a0, 8), (unique, 0x1000045f, 8)` | Direct function call |
| 623 | `0x4471f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4471f8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4471f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4471f8` | **COPY** | `(unique, 0x1000045f, 8)` | `(const, 0x839d7c, 8)` | Direct copy/assignment of a value |
| 627 | `0x4471f8` | **CAST** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 628 | `0x4471fc` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 629 | `0x447204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 630 | `0x447204` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x447204` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x447204` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x447210` | **CALL** | `` | `(ram, 0x329760, 8), (unique, 0x10000798, 8), (unique, 0x10000477, 8)` | Direct function call |
| 634 | `0x447210` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x447210` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x447210` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x447210` | **COPY** | `(unique, 0x10000477, 8)` | `(const, 0x839da8, 8)` | Direct copy/assignment of a value |
| 638 | `0x447210` | **CAST** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 639 | `0x447214` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 640 | `0x44721c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 641 | `0x44721c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x44721c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x44721c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x447228` | **CALL** | `` | `(ram, 0x329600, 8), (unique, 0x10000790, 8), (unique, 0x1000047f, 8)` | Direct function call |
| 645 | `0x447228` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x447228` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x447228` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x447228` | **COPY** | `(unique, 0x1000047f, 8)` | `(const, 0x839db4, 8)` | Direct copy/assignment of a value |
| 649 | `0x447228` | **CAST** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 650 | `0x44722c` | **BRANCH** | `` | `(ram, 0x447244, 1)` | Unconditional jump to target address |
| 651 | `0x447234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 652 | `0x447234` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x447234` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x447234` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x447240` | **CALL** | `` | `(ram, 0x32c570, 8), (register, 0x4000, 8), (unique, 0x10000457, 8)` | Direct function call |
| 656 | `0x447240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x447240` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x447240` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x447240` | **COPY** | `(unique, 0x10000457, 8)` | `(const, 0x839d6d, 8)` | Direct copy/assignment of a value |
| 660 | `0x447244` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x447244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x447244` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x447244` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x447248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100007c0, 8)` | Store value to memory address |
| 665 | `0x447248` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x447248` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x447248` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x447248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000055f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x447248` | **CAST** | `(unique, 0x100007c0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 670 | `0x44724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 671 | `0x44724c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x44724c` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x44724c` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x44724c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x44724c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x44724c` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x44724c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b7, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x447250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 679 | `0x447250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x447250` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x447250` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x447250` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x447250` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000567, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x447254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 685 | `0x447254` | **CBRANCH** | `` | `(ram, 0x447268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 686 | `0x447258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000727, 8)` | Load value from memory address |
| 687 | `0x447258` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x447258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x447258` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x447258` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x447258` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x44725c` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 693 | `0x447260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x447260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x447264` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 696 | `0x447264` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x447264` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x447264` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x447268` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 700 | `0x447268` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x447268` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x44726c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 703 | `0x447270` | **CBRANCH** | `` | `(ram, 0x446ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x447274` | **COPY** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1)` | Direct copy/assignment of a value |
| 705 | `0x447274` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 706 | `0x447290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 707 | `0x447290` | **COPY** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1)` | Direct copy/assignment of a value |
| 708 | `0x447290` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 709 | `0x447290` | **COPY** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1)` | Direct copy/assignment of a value |
| 710 | `0x447290` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 711 | `0x447290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 712 | `0x447294` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 713 | `0x447298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 714 | `0x447298` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x447298` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000056f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x44729c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x44729c` | **CBRANCH** | `` | `(ram, 0x4472b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x44729c` | **COPY** | `(unique, 0x1000076c, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 719 | `0x4472a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 720 | `0x4472a0` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4472a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x4472a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x4472a8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 724 | `0x4472a8` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4472a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4472a8` | **COPY** | `(unique, 0x10000760, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 727 | `0x4472ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 728 | `0x4472b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 729 | `0x4472b0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4472b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4472b0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4472b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000577, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x4472b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000076c, 4), (unique, 0x10000760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4472b4` | **MULTIEQUAL** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4472b4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4472c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 737 | `0x4472c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 738 | `0x4472c0` | **INDIRECT** | `(ram, 0x95ddf0, 1)` | `(ram, 0x95ddf0, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4472c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4472c0` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(const, 0x0, 8), (const, 0x95dde0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4472c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004bf, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 369 | 6924 | 6555 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1372 | 6925 | 5553 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1278 | 3991 | 2713 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 3991 | 6926 | 2935 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 482 | 3991 | 3509 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 436 | 6878 | 6442 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1120 | 6892 | 5772 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1110 | 3412 | 2302 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1252 | 3412 | 2160 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 469 | 6886 | 6417 |
| iVar4 | (register, 0x4000, 4) | ? | — | 146 | 156 | 10 |
| OVar5 | (register, 0x4000, 4) | ? | — | 221 | 227 | 6 |
| OVar5 | (register, 0x4000, 4) | ? | — | 252 | 258 | 6 |
| OVar5 | (register, 0x4000, 4) | ? | — | 282 | 288 | 6 |
| OVar5 | (register, 0x4000, 4) | ? | — | 317 | 323 | 6 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 1124 | 3982 | 2858 |
| uVar8 | (register, 0x4098, 8) | ? | — | 1115 | 6868 | 5753 |
| uVar8 | (register, 0x4098, 8) | ? | — | 521 | 3982 | 3461 |
| fVar9 | (register, 0x5000, 4) | ? | — | 610 | 611 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 635 | 636 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 660 | 661 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 685 | 686 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 710 | 711 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 735 | 736 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1429 | 4006 | 2577 |
| this | (register, 0x4000, 8) | ? | — | 1445 | 6927 | 5482 |
| this | (register, 0x4000, 8) | ? | — | 1453 | 6928 | 5475 |
| this | (register, 0x4000, 8) | ? | — | 1461 | 6929 | 5468 |
| this | (register, 0x4000, 8) | ? | — | 1469 | 6930 | 5461 |
| this | (register, 0x4000, 8) | ? | — | 1477 | 6931 | 5454 |
| this | (register, 0x4000, 8) | ? | — | 1492 | 6933 | 5441 |
| this | (register, 0x4000, 8) | ? | — | 1500 | 6932 | 5432 |
| this | (register, 0x40d0, 8) | ? | — | 4006 | 6934 | 2928 |
| key | (unique, 0x22f00, 4) | ? | — | 500 | 4918 | 4418 |
| key | (register, 0x4098, 4) | ? | — | 411 | 4918 | 4507 |
| key | (register, 0x4098, 4) | ? | — | 4917 | 4918 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 141 | 4866 | 4725 |
| iVar2 | (unique, 0x10000427, 4) | ? | — | 6795 | 6796 | 1 |
| iVar2 | (unique, 0x10000758, 4) | ? | — | 4916 | 6918 | 2002 |
| iVar2 | (unique, 0x1000075c, 4) | ? | — | 4936 | 6919 | 1983 |
| iVar2 | (unique, 0x10000760, 4) | ? | — | 5124 | 6920 | 1796 |
| iVar2 | (unique, 0x10000764, 4) | ? | — | 4916 | 6921 | 2005 |
| iVar2 | (unique, 0x10000768, 4) | ? | — | 4936 | 6922 | 1986 |
| iVar2 | (unique, 0x1000076c, 4) | ? | — | 5124 | 6923 | 1799 |
| iVar2 | (register, 0x4000, 4) | ? | — | 67 | 76 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 108 | 119 | 11 |
| iVar2 | (register, 0x4000, 4) | ? | — | 174 | 180 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 411 | 412 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1326 | 6795 | 5469 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1320 | 6795 | 5475 |
| iVar2 | (register, 0x4000, 4) | ? | — | 451 | 460 | 9 |
| iVar2 | (register, 0x4040, 4) | ? | — | 1421 | 5124 | 3703 |
| iVar2 | (register, 0x4040, 4) | ? | — | 363 | 4916 | 4553 |
| iVar2 | (register, 0x4040, 4) | ? | — | 1366 | 4936 | 3570 |
| iVar2 | (register, 0x4098, 4) | ? | — | 126 | 4866 | 4740 |
| iVar2 | (register, 0x4098, 4) | ? | — | 4866 | 4869 | 3 |
| OVar3 | (register, 0x4000, 4) | ? | — | 126 | 132 | 6 |
| OVar3 | (register, 0x4000, 4) | ? | — | 205 | 211 | 6 |
| OVar3 | (register, 0x4000, 4) | ? | — | 237 | 243 | 6 |
| OVar3 | (register, 0x4000, 4) | ? | — | 268 | 274 | 6 |
| OVar3 | (register, 0x4000, 4) | ? | — | 300 | 306 | 6 |
| OVar3 | (register, 0x4000, 4) | ? | — | 761 | 767 | 6 |
| OVar3 | (register, 0x4000, 4) | ? | — | 783 | 784 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 800 | 801 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 819 | 820 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 836 | 837 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 853 | 854 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 872 | 873 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 891 | 892 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 908 | 909 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 925 | 926 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 942 | 943 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 959 | 960 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 978 | 979 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 995 | 996 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 1014 | 1015 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 1033 | 1034 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 573 | 5253 | 4680 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 601 | 5296 | 4695 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5256 | 5298 | 42 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5257 | 5298 | 41 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5258 | 5298 | 40 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5259 | 5298 | 39 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5260 | 5298 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5261 | 5299 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5298 | 5299 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5262 | 5299 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5262 | 5297 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5263 | 5297 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5264 | 5297 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5265 | 5297 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5266 | 5297 | 31 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5267 | 5297 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5268 | 5297 | 29 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5269 | 5297 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5270 | 5297 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5271 | 5297 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5272 | 5297 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5273 | 5297 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5274 | 5297 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5275 | 5297 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5276 | 5297 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5277 | 5297 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5278 | 5302 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5278 | 5302 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1099 | 5302 | 4203 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5293 | 5294 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5294 | 5300 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5254 | 5303 | 49 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5255 | 5303 | 48 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5303 | 5304 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5281 | 5282 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5282 | 5300 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5291 | 5292 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5292 | 5300 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5289 | 5290 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5290 | 5300 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5287 | 5288 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5288 | 5300 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5285 | 5286 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5286 | 5300 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5283 | 5284 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5284 | 5300 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5279 | 5280 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5280 | 5300 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5300 | 5301 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1105 | 5301 | 4196 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5296 | 5304 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5295 | 5304 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5295 | 5295 | 0 |
| padId | (unique, 0x100002c6, 4) | ? | — | 575 | 4942 | 4367 |
| bVar1 | (unique, 0x10000400, 1) | ? | — | 6519 | 6522 | 3 |
| bVar1 | (unique, 0x10000401, 1) | ? | — | 6519 | 6520 | 1 |
| bVar1 | (unique, 0x1000041b, 1) | ? | — | 6549 | 6896 | 347 |
| bVar1 | (unique, 0x1000041c, 1) | ? | — | 6549 | 6550 | 1 |
| bVar1 | (unique, 0x1000041d, 1) | ? | — | 6549 | 6551 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 180 | 6519 | 6339 |
| bVar1 | (register, 0x4000, 1) | ? | — | 575 | 585 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1198 | 1203 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x40a8, 8) | 0x446e6c | CAST@0x446e70 |
| pCVar7 | (register, 0x4000, 8) | 0x447258 | PTRSUB@0x447258, CALLIND@0x447264 |
| uVar8 | (register, 0x4098, 8) | 0x446ec4 | SUBPIECE@0x446ed0, PTRADD@0x446ed4, PTRADD@0x447164, PTRADD@0x447170, PTRADD@0x447184, ... |
| this | (register, 0x40d0, 8) | 0x447244 | CAST@0x447248 |
| key | (register, 0x4098, 4) | 0x446d5c | CALL@0x446d60, INT_SUB@0x446d68, INT_LESS@0x446dc0, INT_AND@0x446dc4, INT_ADD@0x446e78 |
| iVar2 | (register, 0x4000, 4) | 0x446de8 | INT_NOTEQUAL@0x446de8 |
| iVar2 | (register, 0x4040, 4) | 0x4472b4 | INT_SEXT@0x4472c0 |
| iVar2 | (register, 0x4040, 4) | 0x446d08 | INT_SEXT@0x446d18 |
| iVar2 | (register, 0x4040, 4) | 0x446e18 | INT_SEXT@0x446e1c |
| iVar2 | (register, 0x4098, 4) | 0x446bfc | CALL@0x446c04, INT_ADD@0x446c10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x446f80 | MULTIEQUAL@0x446f84 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x446f84 | INDIRECT@0x446f8c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x447108 | INDIRECT@0x447118, MULTIEQUAL@0x447120 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x447120 | BRANCHIND@0x447134, INDIRECT@0x447234, INDIRECT@0x44719c, INDIRECT@0x44721c, INDIRECT@0... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x447188 | MULTIEQUAL@0x447258 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x447244 | MULTIEQUAL@0x44724c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x44724c | STORE@0x44724c, MULTIEQUAL@0x447250 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x447250 | MULTIEQUAL@0x447258 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x447258 | INDIRECT@0x447264 |
| bVar1 | (unique, 0x10000400, 1) | 0x446c48 | BOOL_NEGATE@0x446c50 |
| bVar1 | (unique, 0x1000041b, 1) | 0x446f84 | BOOL_NEGATE@0x446f90 |

### SSA Def-Use Graph

Nodes: 139 | Edges: 382

## Decompiler AST

Nodes: 1584 | Edges: 1583

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x446b8c | — |
| block_1 | BlockNode | B1 | 0x446bc8 | — |
| block_2 | BlockNode | B2 | 0x446bec | — |
| block_3 | BlockNode | B3 | 0x446bf8 | — |
| block_4 | BlockNode | B4 | 0x446bfc | — |
| block_5 | BlockNode | B5 | 0x447294 | — |
| block_6 | BlockNode | B6 | 0x4472a0 | — |
| block_7 | BlockNode | B7 | 0x447274 | — |
| block_8 | BlockNode | B8 | 0x446c10 | — |
| block_9 | BlockNode | B9 | 0x446c20 | — |
| block_10 | BlockNode | B10 | 0x446c44 | — |
| block_11 | BlockNode | B11 | 0x446c2c | — |
| block_12 | BlockNode | B12 | 0x446c48 | — |
| block_13 | BlockNode | B13 | 0x446c54 | — |
| block_14 | BlockNode | B14 | 0x446c5c | — |
| block_15 | BlockNode | B15 | 0x446c70 | — |
| block_16 | BlockNode | B16 | 0x446c80 | — |
| block_17 | BlockNode | B17 | 0x446c94 | — |
| block_18 | BlockNode | B18 | 0x446ca4 | — |
| block_19 | BlockNode | B19 | 0x446cb8 | — |
| block_20 | BlockNode | B20 | 0x446cc4 | — |
| block_21 | BlockNode | B21 | 0x446cd8 | — |
| block_22 | BlockNode | B22 | 0x446ce8 | — |
| block_23 | BlockNode | B23 | 0x446cf4 | — |
| block_24 | BlockNode | B24 | 0x446d08 | — |
| block_25 | BlockNode | B25 | 0x446d38 | — |
| block_26 | BlockNode | B26 | 0x446d5c | — |
| block_27 | BlockNode | B27 | 0x446d68 | — |
| block_28 | BlockNode | B28 | 0x446dbc | — |
| block_29 | BlockNode | B29 | 0x446dc4 | — |
| block_30 | BlockNode | B30 | 0x446dd0 | — |
| block_31 | BlockNode | B31 | 0x446ddc | — |
| block_32 | BlockNode | B32 | 0x446de8 | — |
| block_33 | BlockNode | B33 | 0x446df0 | — |
| block_34 | BlockNode | B34 | 0x446df8 | — |
| block_35 | BlockNode | B35 | 0x446e04 | — |
| block_36 | BlockNode | B36 | 0x446e18 | — |
| block_37 | BlockNode | B37 | 0x446d74 | — |
| block_38 | BlockNode | B38 | 0x446d84 | — |
| block_39 | BlockNode | B39 | 0x446e3c | — |
| block_40 | BlockNode | B40 | 0x446e40 | — |
| block_41 | BlockNode | B41 | 0x446e58 | — |
| block_42 | BlockNode | B42 | 0x446da0 | — |
| block_43 | BlockNode | B43 | 0x446da4 | — |
| block_44 | BlockNode | B44 | 0x446e6c | — |
| block_45 | BlockNode | B45 | 0x446e74 | — |
| block_46 | BlockNode | B46 | 0x446e78 | — |
| block_47 | BlockNode | B47 | 0x446e84 | — |
| block_48 | BlockNode | B48 | 0x446ec4 | — |
| block_49 | BlockNode | B49 | 0x447150 | — |
| block_50 | BlockNode | B50 | 0x447154 | — |
| block_51 | BlockNode | B51 | 0x447164 | — |
| block_52 | BlockNode | B52 | 0x447170 | — |
| block_53 | BlockNode | B53 | 0x447178 | — |
| block_54 | BlockNode | B54 | 0x447188 | — |
| block_55 | BlockNode | B55 | 0x446edc | — |
| block_56 | BlockNode | B56 | 0x446ee0 | — |
| block_57 | BlockNode | B57 | 0x446ef0 | — |
| block_58 | BlockNode | B58 | 0x446f08 | — |
| block_59 | BlockNode | B59 | 0x446f20 | — |
| block_60 | BlockNode | B60 | 0x446f38 | — |
| block_61 | BlockNode | B61 | 0x446f50 | — |
| block_62 | BlockNode | B62 | 0x446f68 | — |
| block_63 | BlockNode | B63 | 0x446f80 | — |
| block_64 | BlockNode | B64 | 0x446ebc | — |
| block_65 | BlockNode | B65 | 0x446f84 | — |
| block_66 | BlockNode | B66 | 0x446f94 | — |
| block_67 | BlockNode | B67 | 0x446fa0 | — |
| block_68 | BlockNode | B68 | 0x446fb8 | — |
| block_69 | BlockNode | B69 | 0x446fd0 | — |
| block_70 | BlockNode | B70 | 0x446fe8 | — |
| block_71 | BlockNode | B71 | 0x447000 | — |
| block_72 | BlockNode | B72 | 0x447018 | — |
| block_73 | BlockNode | B73 | 0x447030 | — |
| block_74 | BlockNode | B74 | 0x447048 | — |
| block_75 | BlockNode | B75 | 0x447060 | — |
| block_76 | BlockNode | B76 | 0x447078 | — |
| block_77 | BlockNode | B77 | 0x447090 | — |
| block_78 | BlockNode | B78 | 0x4470a8 | — |
| block_79 | BlockNode | B79 | 0x4470c0 | — |
| block_80 | BlockNode | B80 | 0x4470d8 | — |
| block_81 | BlockNode | B81 | 0x4470f0 | — |
| block_82 | BlockNode | B82 | 0x447108 | — |
| block_83 | BlockNode | B83 | 0x447110 | — |
| block_84 | BlockNode | B84 | 0x447120 | — |
| block_85 | BlockNode | B85 | 0x447230 | — |
| block_86 | BlockNode | B86 | 0x447198 | — |
| block_87 | BlockNode | B87 | 0x447218 | — |
| block_88 | BlockNode | B88 | 0x447200 | — |
| block_89 | BlockNode | B89 | 0x4471e8 | — |
| block_90 | BlockNode | B90 | 0x4471cc | — |
| block_91 | BlockNode | B91 | 0x4471b0 | — |
| block_92 | BlockNode | B92 | 0x447138 | — |
| block_93 | BlockNode | B93 | 0x447244 | — |
| block_94 | BlockNode | B94 | 0x44724c | — |
| block_95 | BlockNode | B95 | 0x447250 | — |
| block_96 | BlockNode | B96 | 0x447258 | — |
| block_97 | BlockNode | B97 | 0x447268 | — |
| block_98 | BlockNode | B98 | 0x447274 | — |
| stmt_0 | StmtNode | assignment | 0x446bb8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x446bc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x446bc0 | 2 |
| expr_5 | ExprNode | (unique, 0x100004c7, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x446bc0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004c7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x446bc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x446bc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x446c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x446bc8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000687, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x446bc8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000687, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x446bcc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x446bcc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x446bd0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x446bd0 | 11 |
| expr_23 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x446bd0 | 12 |
| expr_25 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x446bdc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x446be4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0x95ddf0, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x446be8 | 15 |
| expr_31 | ExprNode | None (ram, 0x446c20, 1), (unique, 0x100003fc, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x446be8 | 16 |
| expr_33 | ExprNode | (unique, 0x100003fc, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x446bec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x326cb0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x446bec | 18 |
| expr_37 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x6c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x446bec | 19 |
| expr_39 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x6c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x446bf4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x446bf4 | 21 |
| expr_43 | ExprNode | None (ram, 0x446c20, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x446bf8 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x446bfc | 23 |
| expr_47 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x446bfc | 24 |
| expr_49 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x446bfc | 25 |
| expr_51 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_52 | StmtNode | call | 0x446c04 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x446c04 | 27 |
| expr_55 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x446c04 | 28 |
| expr_57 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x446c08 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x446c0c | 30 |
| expr_61 | ExprNode | None (ram, 0x447294, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x446c10 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | call | 0x446c14 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x326cb0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x446c14 | 33 |
| expr_67 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x92, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x446c14 | 34 |
| expr_69 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x92, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x446c1c | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x446c1c | 36 |
| expr_73 | ExprNode | None (ram, 0x446bfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x446c20 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x446c20 | 38 |
| expr_77 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)... | — | — |
| stmt_78 | StmtNode | assignment | 0x446c20 | 39 |
| expr_79 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_80 | StmtNode | load | 0x446c24 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x446c24 | 41 |
| expr_83 | ExprNode | (unique, 0x100004cf, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x446c24 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x446c28 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x446c28 | 44 |
| expr_89 | ExprNode | None (ram, 0x446c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x446c2c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000697, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x446c2c | 46 |
| expr_93 | ExprNode | (unique, 0x10000697, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x446c30 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x446c30 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x446c34 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x446c34 | 50 |
| expr_101 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0xae, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x446c34 | 51 |
| expr_103 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xae, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x446c38 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x446c40 | 53 |
| expr_107 | ExprNode | None (ram, 0x446c48, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x446c44 | 54 |
| expr_109 | ExprNode | (unique, 0x10000401, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x446c48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000400, 1) (register, 0x108, 1), (unique, 0x10000401, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x446c48 | 56 |
| expr_113 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x446c48 | 57 |
| expr_115 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x446c50 | 58 |
| expr_117 | ExprNode | None (ram, 0x446d38, 1), (unique, 0x10000403, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x446c50 | 59 |
| expr_119 | ExprNode | (unique, 0x10000403, 1) (unique, 0x10000400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x446c58 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0x95ddf0, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x446c58 | 61 |
| expr_123 | ExprNode | None (ram, 0x446d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x446c64 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x446c64 | 63 |
| expr_127 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0xcd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x446c64 | 64 |
| expr_129 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xcd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x446c68 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x446c6c | 66 |
| expr_133 | ExprNode | None (ram, 0x446c80, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | call | 0x446c74 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x328d40, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x446c74 | 68 |
| expr_137 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0xdd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x446c74 | 69 |
| expr_139 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xdd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x446c78 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x446c7c | 71 |
| expr_143 | ExprNode | None (ram, 0x446ce8, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x446c80 | 72 |
| expr_145 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x446c80 | 73 |
| expr_147 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_148 | StmtNode | call | 0x446c88 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x1, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x446c88 | 75 |
| expr_151 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0xed, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x446c88 | 76 |
| expr_153 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xed, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x446c8c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x446c90 | 78 |
| expr_157 | ExprNode | None (ram, 0x446ca4, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | call | 0x446c98 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x328d40, 8), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x446c98 | 80 |
| expr_161 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0xfc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x446c98 | 81 |
| expr_163 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xfc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x446c9c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x446ca0 | 83 |
| expr_167 | ExprNode | None (ram, 0x446ce8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x446ca4 | 84 |
| expr_169 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x446ca4 | 85 |
| expr_171 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_172 | StmtNode | call | 0x446cac | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x446cac | 87 |
| expr_175 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x10c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x446cac | 88 |
| expr_177 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x10c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x446cb0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x446cb4 | 90 |
| expr_181 | ExprNode | None (ram, 0x446cc4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x446cb8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x328d40, 8), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x446cb8 | 92 |
| expr_185 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x11a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x446cb8 | 93 |
| expr_187 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x11a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x446cbc | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x446cc0 | 95 |
| expr_191 | ExprNode | None (ram, 0x446ce8, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x446cc4 | 96 |
| expr_193 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x446cc4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_196 | StmtNode | call | 0x446ccc | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x3, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x446ccc | 99 |
| expr_199 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x12c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x446ccc | 100 |
| expr_201 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x12c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x446cd0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x446cd4 | 102 |
| expr_205 | ExprNode | None (ram, 0x446d38, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | call | 0x446cdc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x328d40, 8), (const, 0x3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x446cdc | 104 |
| expr_209 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x13d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x446cdc | 105 |
| expr_211 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x13d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x446ce0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x446ce4 | 107 |
| expr_215 | ExprNode | None (ram, 0x446d38, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x446ce8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x446ce8 | 109 |
| expr_219 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)... | — | — |
| stmt_220 | StmtNode | assignment | 0x446ce8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_222 | StmtNode | load | 0x446cec | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x446cec | 112 |
| expr_225 | ExprNode | (unique, 0x100004d7, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x446cec | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004d7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x446cf0 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x446cf0 | 115 |
| expr_231 | ExprNode | None (ram, 0x446d08, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x446cf0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000764, 4) (ram, 0x9be728, 4) | — | — |
| stmt_234 | StmtNode | load | 0x446cf4 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006a7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x446cf4 | 118 |
| expr_237 | ExprNode | (unique, 0x100006a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x446cf8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x446cf8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x446cfc | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x446cfc | 122 |
| expr_245 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x15a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x446cfc | 123 |
| expr_247 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x15a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x446cfc | 124 |
| expr_249 | ExprNode | (unique, 0x10000758, 4) (ram, 0x9be728, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x446d00 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_252 | StmtNode | store | 0x446d04 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x446d04 | 127 |
| expr_255 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x164, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x446d04 | 128 |
| expr_257 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x164, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x446d04 | 129 |
| expr_259 | ExprNode | (unique, 0x100004df, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x446d04 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x446d08 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x10000764, 4), (unique, 0x10000758, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x446d08 | 132 |
| expr_265 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x446d08 | 133 |
| expr_267 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x446d18 | 134 |
| expr_269 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | store | 0x446d18 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x446d18 | 136 |
| expr_273 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x16f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x446d18 | 137 |
| expr_275 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x16f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x446d18 | 138 |
| expr_277 | ExprNode | (unique, 0x10000487, 8) (const, 0x0, 8), (const, 0x95dde0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x446d18 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000487, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_280 | StmtNode | call | 0x446d1c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x988, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x446d1c | 141 |
| expr_283 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x171, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x446d1c | 142 |
| expr_285 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x171, 4) | — | — |
| stmt_286 | StmtNode | call | 0x446d2c | 143 |
| expr_287 | ExprNode | None (ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x1000042f, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x446d2c | 144 |
| expr_289 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x17c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x446d2c | 145 |
| expr_291 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x17c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x446d2c | 146 |
| expr_293 | ExprNode | (unique, 0x1000042f, 8) (const, 0x839d5d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x446d30 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_296 | StmtNode | store | 0x446d34 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000770, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x446d34 | 149 |
| expr_299 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x185, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x446d34 | 150 |
| expr_301 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x185, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x446d34 | 151 |
| expr_303 | ExprNode | (unique, 0x100004e7, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x446d34 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x446d34 | 153 |
| expr_307 | ExprNode | (unique, 0x10000770, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x446d38 | 154 |
| expr_309 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)... | — | — |
| stmt_310 | StmtNode | assignment | 0x446d38 | 155 |
| expr_311 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_312 | StmtNode | assignment | 0x446d48 | 156 |
| expr_313 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x446d5c | 157 |
| expr_315 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x446d5c | 158 |
| expr_317 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x446d5c | 159 |
| expr_319 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_320 | StmtNode | call | 0x446d60 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (register, 0x4098, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x446d60 | 161 |
| expr_323 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x19b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x446d60 | 162 |
| expr_325 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x19b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x446d64 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x446d64 | 164 |
| expr_329 | ExprNode | None (ram, 0x446e78, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x446d68 | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0xb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x446d70 | 166 |
| expr_333 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x446d70 | 167 |
| expr_335 | ExprNode | None (ram, 0x446dbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x446d74 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_338 | StmtNode | load | 0x446d78 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x446d78 | 170 |
| expr_341 | ExprNode | (unique, 0x100004ef, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x446d78 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | store | 0x446d7c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x446d7c | 173 |
| expr_347 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x1ba, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x446d7c | 174 |
| expr_349 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1ba, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x446d7c | 175 |
| expr_351 | ExprNode | (unique, 0x1000048f, 8) (const, 0x0, 8), (const, 0x95dde0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x446d7c | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x446d80 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x446d80 | 178 |
| expr_357 | ExprNode | None (ram, 0x446e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | load | 0x446d84 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006b7, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x446d84 | 180 |
| expr_361 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x446d88 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x446d88 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | call | 0x446d8c | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x446d8c | 184 |
| expr_369 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x1c3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x446d8c | 185 |
| expr_371 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1c3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x446d90 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x446d94 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | load | 0x446d98 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x446d98 | 189 |
| expr_379 | ExprNode | (unique, 0x100004f7, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x446d98 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004f7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_382 | StmtNode | branch | 0x446d9c | 191 |
| expr_383 | ExprNode | None (ram, 0x446e3c, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x446da0 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x446da0 | 193 |
| expr_387 | ExprNode | None (ram, 0x446e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | load | 0x446da4 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100006c7, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x446da4 | 195 |
| expr_391 | ExprNode | (unique, 0x100006c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x446dac | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x446dac | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | call | 0x446db0 | 198 |
| expr_397 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x446db0 | 199 |
| expr_399 | ExprNode | (ram, 0x95ddf0, 1) (ram, 0x95ddf0, 1), (const, 0x1e1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x446bb8 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x446bc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x446bc0 | (unique, 0x100004c7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004c7, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x446bc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100004c7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x446bc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x446bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x446c20, 1) |  | (ram, 0x446c20, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x446bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000687, 8) | exact |
| 7 | 0x446bc8 | (unique, 0x10000687, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x446bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x446bcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 10 | 0x446bd0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x446bd0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x43, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x43, 4) | inferred |
| 12 | 0x446bd0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x43, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x43, 4) | inferred |
| 13 | 0x446bdc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x446be4 | (register, 0x108, 1) = int_notequal((ram, 0x95ddf0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x95ddf0, 1), (const, 0x0, 1) | inferred |
| 15 | 0x446be8 | if ((unique, 0x100003fc, 1)) goto (ram, 0x446c20, 1) |  | (ram, 0x446c20, 1), (unique, 0x100003fc, 1) | inferred |
| 16 | 0x446be8 | (unique, 0x100003fc, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100003fc, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 17 | 0x446bec | (register, 0x4000, 4) = (ram, 0x326cb0, 8)() | (register, 0x4000, 4) | (ram, 0x326cb0, 8) | inferred |
| 18 | 0x446bec | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x6c, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x6c, 4) | inferred |
| 19 | 0x446bec | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x6c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x6c, 4) | inferred |
| 20 | 0x446bf4 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x446bf4 | if ((unique, 0x2400, 1)) goto (ram, 0x446c20, 1) |  | (ram, 0x446c20, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x446bf8 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x446bfc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x446bfc | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 25 | 0x446bfc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 26 | 0x446c04 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 27 | 0x446c04 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x7e, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x7e, 4) | inferred |
| 28 | 0x446c04 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7e, 4) | inferred |
| 29 | 0x446c08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 30 | 0x446c0c | if ((register, 0x108, 1)) goto (ram, 0x447294, 1) |  | (ram, 0x447294, 1), (register, 0x108, 1) | inferred |
| 31 | 0x446c10 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 32 | 0x446c14 | (register, 0x4000, 4) = (ram, 0x326cb0, 8)() | (register, 0x4000, 4) | (ram, 0x326cb0, 8) | inferred |
| 33 | 0x446c14 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x92, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x92, 4) | inferred |
| 34 | 0x446c14 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x92, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x92, 4) | inferred |
| 35 | 0x446c1c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x446c1c | if ((unique, 0x2400, 1)) goto (ram, 0x446bfc, 1) |  | (ram, 0x446bfc, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x446c20 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 38 | 0x446c20 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0... | inferred |
| 39 | 0x446c20 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 40 | 0x446c24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x446c24 | (unique, 0x100004cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004cf, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 42 | 0x446c24 | (unique, 0xe300, 8) = ptradd((unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x446c28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x446c28 | if ((unique, 0x31600, 1)) goto (ram, 0x446c44, 1) |  | (ram, 0x446c44, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x446c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000697, 8) | exact |
| 46 | 0x446c2c | (unique, 0x10000697, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x446c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x446c30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 49 | 0x446c34 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 50 | 0x446c34 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0xae, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0xae, 4) | inferred |
| 51 | 0x446c34 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xae, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xae, 4) | inferred |
| 52 | 0x446c38 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 53 | 0x446c40 | branch((ram, 0x446c48, 1)) |  | (ram, 0x446c48, 1) | inferred |
| 54 | 0x446c44 | (unique, 0x10000401, 1) = copy((const, 0x0, 1)) | (unique, 0x10000401, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x446c48 | (unique, 0x10000400, 1) = phi((register, 0x108, 1), (unique, 0x10000401, 1)) | (unique, 0x10000400, 1) | (register, 0x108, 1), (unique, 0x10000401, 1) | inferred |
| 56 | 0x446c48 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 57 | 0x446c48 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 58 | 0x446c50 | if ((unique, 0x10000403, 1)) goto (ram, 0x446d38, 1) |  | (ram, 0x446d38, 1), (unique, 0x10000403, 1) | inferred |
| 59 | 0x446c50 | (unique, 0x10000403, 1) = bool_negate((unique, 0x10000400, 1)) | (unique, 0x10000403, 1) | (unique, 0x10000400, 1) | inferred |
| 60 | 0x446c58 | (unique, 0x31500, 1) = int_notequal((ram, 0x95ddf0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95ddf0, 1), (const, 0x0, 1) | inferred |
| 61 | 0x446c58 | if ((unique, 0x31500, 1)) goto (ram, 0x446d38, 1) |  | (ram, 0x446d38, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x446c64 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 63 | 0x446c64 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0xcd, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0xcd, 4) | inferred |
| 64 | 0x446c64 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xcd, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xcd, 4) | inferred |
| 65 | 0x446c68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 66 | 0x446c6c | if ((register, 0x108, 1)) goto (ram, 0x446c80, 1) |  | (ram, 0x446c80, 1), (register, 0x108, 1) | inferred |
| 67 | 0x446c74 | (register, 0x4000, 4) = (ram, 0x328d40, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x328d40, 8), (const, 0x0, 4) | inferred |
| 68 | 0x446c74 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0xdd, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0xdd, 4) | inferred |
| 69 | 0x446c74 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xdd, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xdd, 4) | inferred |
| 70 | 0x446c78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 71 | 0x446c7c | if ((register, 0x108, 1)) goto (ram, 0x446ce8, 1) |  | (ram, 0x446ce8, 1), (register, 0x108, 1) | inferred |
| 72 | 0x446c80 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 73 | 0x446c80 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 74 | 0x446c88 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x1, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x1, 4), (const, 0x0, 4) | inferred |
| 75 | 0x446c88 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0xed, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0xed, 4) | inferred |
| 76 | 0x446c88 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xed, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xed, 4) | inferred |
| 77 | 0x446c8c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 78 | 0x446c90 | if ((register, 0x108, 1)) goto (ram, 0x446ca4, 1) |  | (ram, 0x446ca4, 1), (register, 0x108, 1) | inferred |
| 79 | 0x446c98 | (register, 0x4000, 4) = (ram, 0x328d40, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x328d40, 8), (const, 0x1, 4) | inferred |
| 80 | 0x446c98 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0xfc, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0xfc, 4) | inferred |
| 81 | 0x446c98 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xfc, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xfc, 4) | inferred |
| 82 | 0x446c9c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 83 | 0x446ca0 | if ((register, 0x108, 1)) goto (ram, 0x446ce8, 1) |  | (ram, 0x446ce8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x446ca4 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 85 | 0x446ca4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 86 | 0x446cac | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x2, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x2, 4), (const, 0x0, 4) | inferred |
| 87 | 0x446cac | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x10c, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x10c, 4) | inferred |
| 88 | 0x446cac | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x10c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x10c, 4) | inferred |
| 89 | 0x446cb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 90 | 0x446cb4 | if ((register, 0x108, 1)) goto (ram, 0x446cc4, 1) |  | (ram, 0x446cc4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x446cb8 | (register, 0x4000, 4) = (ram, 0x328d40, 8)((const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x328d40, 8), (const, 0x2, 4) | inferred |
| 92 | 0x446cb8 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x11a, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x11a, 4) | inferred |
| 93 | 0x446cb8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x11a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x11a, 4) | inferred |
| 94 | 0x446cbc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 95 | 0x446cc0 | if ((register, 0x108, 1)) goto (ram, 0x446ce8, 1) |  | (ram, 0x446ce8, 1), (register, 0x108, 1) | inferred |
| 96 | 0x446cc4 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 97 | 0x446cc4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 98 | 0x446ccc | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x3, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x3, 4), (const, 0x0, 4) | inferred |
| 99 | 0x446ccc | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x12c, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x12c, 4) | inferred |
| 100 | 0x446ccc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x12c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x12c, 4) | inferred |
| 101 | 0x446cd0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 102 | 0x446cd4 | if ((register, 0x108, 1)) goto (ram, 0x446d38, 1) |  | (ram, 0x446d38, 1), (register, 0x108, 1) | inferred |
| 103 | 0x446cdc | (register, 0x4000, 4) = (ram, 0x328d40, 8)((const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x328d40, 8), (const, 0x3, 4) | inferred |
| 104 | 0x446cdc | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x13d, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x13d, 4) | inferred |
| 105 | 0x446cdc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x13d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x13d, 4) | inferred |
| 106 | 0x446ce0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 107 | 0x446ce4 | if ((register, 0x108, 1)) goto (ram, 0x446d38, 1) |  | (ram, 0x446d38, 1), (register, 0x108, 1) | inferred |
| 108 | 0x446ce8 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 109 | 0x446ce8 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0... | inferred |
| 110 | 0x446ce8 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 111 | 0x446cec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x446cec | (unique, 0x100004d7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004d7, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 113 | 0x446cec | (unique, 0xe300, 8) = ptradd((unique, 0x100004d7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 114 | 0x446cf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x446cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x446d08, 1) |  | (ram, 0x446d08, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x446cf0 | (unique, 0x10000764, 4) = copy((ram, 0x9be728, 4)) | (unique, 0x10000764, 4) | (ram, 0x9be728, 4) | inferred |
| 117 | 0x446cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 118 | 0x446cf4 | (unique, 0x100006a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x446cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x446cf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 121 | 0x446cfc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 122 | 0x446cfc | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x15a, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x15a, 4) | inferred |
| 123 | 0x446cfc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x15a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x15a, 4) | inferred |
| 124 | 0x446cfc | (unique, 0x10000758, 4) = copy((ram, 0x9be728, 4)) | (unique, 0x10000758, 4) | (ram, 0x9be728, 4) | inferred |
| 125 | 0x446d00 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 126 | 0x446d04 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 127 | 0x446d04 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x164, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x164, 4) | inferred |
| 128 | 0x446d04 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x164, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x164, 4) | inferred |
| 129 | 0x446d04 | (unique, 0x100004df, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004df, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 130 | 0x446d04 | (unique, 0xe300, 8) = ptradd((unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 131 | 0x446d08 | (register, 0x4040, 4) = phi((unique, 0x10000764, 4), (unique, 0x10000758, 4)) | (register, 0x4040, 4) | (unique, 0x10000764, 4), (unique, 0x10000758, 4) | inferred |
| 132 | 0x446d08 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 133 | 0x446d08 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 134 | 0x446d18 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 135 | 0x446d18 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 136 | 0x446d18 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x16f, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x16f, 4) | inferred |
| 137 | 0x446d18 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x16f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x16f, 4) | inferred |
| 138 | 0x446d18 | (unique, 0x10000487, 8) = ptrsub((const, 0x0, 8), (const, 0x95dde0, 8)) | (unique, 0x10000487, 8) | (const, 0x0, 8), (const, 0x95dde0, 8) | inferred |
| 139 | 0x446d18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000487, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000487, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 140 | 0x446d1c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x988, 8) | inferred |
| 141 | 0x446d1c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x171, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x171, 4) | inferred |
| 142 | 0x446d1c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x171, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x171, 4) | inferred |
| 143 | 0x446d2c | (ram, 0x325970, 8)((register, 0x4000, 8), (unique, 0x1000042f, 8)) |  | (ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x1000042f, 8) | inferred |
| 144 | 0x446d2c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x17c, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x17c, 4) | inferred |
| 145 | 0x446d2c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x17c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x17c, 4) | inferred |
| 146 | 0x446d2c | (unique, 0x1000042f, 8) = copy((const, 0x839d5d, 8)) | (unique, 0x1000042f, 8) | (const, 0x839d5d, 8) | inferred |
| 147 | 0x446d30 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 148 | 0x446d34 | *((unique, 0xe300, 8)) = (unique, 0x10000770, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000770, 8) | exact |
| 149 | 0x446d34 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x185, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x185, 4) | inferred |
| 150 | 0x446d34 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x185, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x185, 4) | inferred |
| 151 | 0x446d34 | (unique, 0x100004e7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004e7, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 152 | 0x446d34 | (unique, 0xe300, 8) = ptradd((unique, 0x100004e7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 153 | 0x446d34 | (unique, 0x10000770, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x446d38 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0... | inferred |
| 155 | 0x446d38 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 156 | 0x446d48 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x446d5c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x446d5c | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 159 | 0x446d5c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 160 | 0x446d60 | (register, 0x4000, 4) = (ram, 0x319020, 8)((register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (register, 0x4098, 4) | inferred |
| 161 | 0x446d60 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x19b, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x19b, 4) | inferred |
| 162 | 0x446d60 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x19b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x19b, 4) | inferred |
| 163 | 0x446d64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 164 | 0x446d64 | if ((unique, 0x31500, 1)) goto (ram, 0x446e78, 1) |  | (ram, 0x446e78, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x446d68 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0xb, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xb, 4) | exact |
| 166 | 0x446d70 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 167 | 0x446d70 | if ((unique, 0x1d00, 1)) goto (ram, 0x446dbc, 1) |  | (ram, 0x446dbc, 1), (unique, 0x1d00, 1) | inferred |
| 168 | 0x446d74 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 169 | 0x446d78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x446d78 | (unique, 0x100004ef, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004ef, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 171 | 0x446d78 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 172 | 0x446d7c | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 173 | 0x446d7c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x1ba, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x1ba, 4) | inferred |
| 174 | 0x446d7c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1ba, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1ba, 4) | inferred |
| 175 | 0x446d7c | (unique, 0x1000048f, 8) = ptrsub((const, 0x0, 8), (const, 0x95dde0, 8)) | (unique, 0x1000048f, 8) | (const, 0x0, 8), (const, 0x95dde0, 8) | inferred |
| 176 | 0x446d7c | (unique, 0xe300, 8) = ptradd((unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 177 | 0x446d80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x446d80 | if ((unique, 0x31600, 1)) goto (ram, 0x446e58, 1) |  | (ram, 0x446e58, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x446d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006b7, 8) | exact |
| 180 | 0x446d84 | (unique, 0x100006b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x446d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x446d88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 183 | 0x446d8c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 184 | 0x446d8c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x1c3, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x1c3, 4) | inferred |
| 185 | 0x446d8c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1c3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1c3, 4) | inferred |
| 186 | 0x446d90 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 187 | 0x446d94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 188 | 0x446d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 189 | 0x446d98 | (unique, 0x100004f7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004f7, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 190 | 0x446d98 | (unique, 0xe300, 8) = ptradd((unique, 0x100004f7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004f7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 191 | 0x446d9c | if ((register, 0x108, 1)) goto (ram, 0x446e3c, 1) |  | (ram, 0x446e3c, 1), (register, 0x108, 1) | inferred |
| 192 | 0x446da0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x446da0 | if ((unique, 0x31600, 1)) goto (ram, 0x446e74, 1) |  | (ram, 0x446e74, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x446da4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006c7, 8) | exact |
| 195 | 0x446da4 | (unique, 0x100006c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x446dac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x446dac | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 198 | 0x446db0 | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x446db0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x1e1, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x1e1, 4) | inferred |
| 200 | 0x446db0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1e1, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1e1, 4) | inferred |
| 201 | 0x446db4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x446db8 | branch((ram, 0x446e6c, 1)) |  | (ram, 0x446e6c, 1) | inferred |
| 203 | 0x446dc0 | (unique, 0x1d00, 1) = int_less((const, 0x1a, 4), (register, 0x4098, 4)) | (unique, 0x1d00, 1) | (const, 0x1a, 4), (register, 0x4098, 4) | inferred |
| 204 | 0x446dc0 | if ((unique, 0x1d00, 1)) goto (ram, 0x446dd0, 1) |  | (ram, 0x446dd0, 1), (unique, 0x1d00, 1) | inferred |
| 205 | 0x446dc4 | (unique, 0x4ee00, 4) = int_and((register, 0x4098, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4098, 4), (const, 0x1f, 4) | inferred |
| 206 | 0x446dc4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 207 | 0x446dc4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 208 | 0x446dc8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x4000003, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x4000003, 4) | inferred |
| 209 | 0x446dcc | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 210 | 0x446dcc | if ((unique, 0x31300, 1)) goto (ram, 0x446e78, 1) |  | (ram, 0x446e78, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x446dd0 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 212 | 0x446dd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x446dd4 | (unique, 0x100004ff, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100004ff, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 214 | 0x446dd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 215 | 0x446dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x446dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x446de8, 1) |  | (ram, 0x446de8, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x446dd8 | (unique, 0x10000427, 4) = copy((const, 0x0, 4)) | (unique, 0x10000427, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x446ddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d7, 8) | exact |
| 219 | 0x446ddc | (unique, 0x100006d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x446de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x446de0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 222 | 0x446de4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 223 | 0x446de4 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x528, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x528, 4) | inferred |
| 224 | 0x446de4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x528, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x528, 4) | inferred |
| 225 | 0x446de8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 226 | 0x446de8 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 227 | 0x446de8 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 228 | 0x446de8 | (register, 0x4000, 4) = phi((unique, 0x10000427, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000427, 4), (register, 0x4000, 4) | inferred |
| 229 | 0x446dec | if ((register, 0x108, 1)) goto (ram, 0x446e78, 1) |  | (ram, 0x446e78, 1), (register, 0x108, 1) | inferred |
| 230 | 0x446df4 | (unique, 0x31500, 1) = int_notequal((ram, 0x95ddf0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95ddf0, 1), (const, 0x0, 1) | inferred |
| 231 | 0x446df4 | if ((unique, 0x31500, 1)) goto (ram, 0x446e78, 1) |  | (ram, 0x446e78, 1), (unique, 0x31500, 1) | inferred |
| 232 | 0x446df8 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 233 | 0x446dfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 234 | 0x446dfc | (unique, 0x10000507, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x10000507, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 235 | 0x446dfc | (unique, 0xe300, 8) = ptradd((unique, 0x10000507, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000507, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 236 | 0x446e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x446e00 | if ((unique, 0x31600, 1)) goto (ram, 0x446e18, 1) |  | (ram, 0x446e18, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x446e00 | (unique, 0x10000768, 4) = copy((ram, 0x9be728, 4)) | (unique, 0x10000768, 4) | (ram, 0x9be728, 4) | inferred |
| 239 | 0x446e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006e7, 8) | exact |
| 240 | 0x446e04 | (unique, 0x100006e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x446e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x446e08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 243 | 0x446e0c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 244 | 0x446e0c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x549, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x549, 4) | inferred |
| 245 | 0x446e0c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x549, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x549, 4) | inferred |
| 246 | 0x446e0c | (unique, 0x1000075c, 4) = copy((ram, 0x9be728, 4)) | (unique, 0x1000075c, 4) | (ram, 0x9be728, 4) | inferred |
| 247 | 0x446e10 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 248 | 0x446e14 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 249 | 0x446e14 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x553, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x553, 4) | inferred |
| 250 | 0x446e14 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x553, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x553, 4) | inferred |
| 251 | 0x446e14 | (unique, 0x1000050f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000050f, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 252 | 0x446e14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 253 | 0x446e18 | (register, 0x4040, 4) = phi((unique, 0x10000768, 4), (unique, 0x1000075c, 4)) | (register, 0x4040, 4) | (unique, 0x10000768, 4), (unique, 0x1000075c, 4) | inferred |
| 254 | 0x446e18 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 255 | 0x446e18 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 256 | 0x446e1c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 257 | 0x446e1c | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 258 | 0x446e1c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x55a, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x55a, 4) | inferred |
| 259 | 0x446e1c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x55a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x55a, 4) | inferred |
| 260 | 0x446e1c | (unique, 0x10000497, 8) = ptrsub((const, 0x0, 8), (const, 0x95dde0, 8)) | (unique, 0x10000497, 8) | (const, 0x0, 8), (const, 0x95dde0, 8) | inferred |
| 261 | 0x446e1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000497, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000497, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 262 | 0x446e20 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x988, 8) | inferred |
| 263 | 0x446e20 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x55c, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x55c, 4) | inferred |
| 264 | 0x446e20 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x55c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x55c, 4) | inferred |
| 265 | 0x446e2c | (ram, 0x325970, 8)((register, 0x4000, 8), (unique, 0x10000437, 8)) |  | (ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x10000437, 8) | inferred |
| 266 | 0x446e2c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x560, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x560, 4) | inferred |
| 267 | 0x446e2c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x560, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x560, 4) | inferred |
| 268 | 0x446e2c | (unique, 0x10000437, 8) = copy((const, 0x839d5d, 8)) | (unique, 0x10000437, 8) | (const, 0x839d5d, 8) | inferred |
| 269 | 0x446e30 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 270 | 0x446e34 | *((unique, 0xe300, 8)) = (unique, 0x10000778, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000778, 8) | exact |
| 271 | 0x446e34 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x569, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x569, 4) | inferred |
| 272 | 0x446e34 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x569, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x569, 4) | inferred |
| 273 | 0x446e34 | (unique, 0x10000517, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x10000517, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 274 | 0x446e34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000517, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000517, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 275 | 0x446e34 | (unique, 0x10000778, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8) | inferred |
| 276 | 0x446e38 | branch((ram, 0x446e78, 1)) |  | (ram, 0x446e78, 1) | inferred |
| 277 | 0x446e3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x446e3c | if ((unique, 0x31600, 1)) goto (ram, 0x446e58, 1) |  | (ram, 0x446e58, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x446e40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006f7, 8) | exact |
| 280 | 0x446e40 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x446e48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x446e48 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 283 | 0x446e4c | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 284 | 0x446e4c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x4f1, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x4f1, 4) | inferred |
| 285 | 0x446e4c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4f1, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4f1, 4) | inferred |
| 286 | 0x446e50 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 287 | 0x446e54 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 288 | 0x446e54 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x4fb, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x4fb, 4) | inferred |
| 289 | 0x446e54 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4fb, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4fb, 4) | inferred |
| 290 | 0x446e54 | (unique, 0x1000051f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000051f, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 291 | 0x446e54 | (unique, 0xe300, 8) = ptradd((unique, 0x1000051f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000051f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 292 | 0x446e58 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 293 | 0x446e58 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 294 | 0x446e5c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x988, 8) | inferred |
| 295 | 0x446e5c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x4fe, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x4fe, 4) | inferred |
| 296 | 0x446e5c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4fe, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4fe, 4) | inferred |
| 297 | 0x446e68 | (ram, 0x325970, 8)((register, 0x4000, 8), (unique, 0x1000043f, 8)) |  | (ram, 0x325970, 8), (register, 0x4000, 8), (unique, 0x1000043f, 8) | inferred |
| 298 | 0x446e68 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x502, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x502, 4) | inferred |
| 299 | 0x446e68 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x502, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x502, 4) | inferred |
| 300 | 0x446e68 | (unique, 0x1000043f, 8) = copy((const, 0x839d5d, 8)) | (unique, 0x1000043f, 8) | (const, 0x839d5d, 8) | inferred |
| 301 | 0x446e6c | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 302 | 0x446e6c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 303 | 0x446e6c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 304 | 0x446e70 | *((unique, 0xe300, 8)) = (unique, 0x10000780, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000780, 8) | exact |
| 305 | 0x446e70 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1ec, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1ec, 4) | inferred |
| 306 | 0x446e70 | (unique, 0x10000527, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x10000527, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 307 | 0x446e70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000527, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000527, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 308 | 0x446e70 | (unique, 0x10000780, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000780, 8) | (register, 0x40a8, 8) | inferred |
| 309 | 0x446e74 | (ram, 0x95ddf0, 1) = copy((const, 0x0, 1)) | (ram, 0x95ddf0, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x446e74 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 311 | 0x446e78 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 312 | 0x446e78 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0... | inferred |
| 313 | 0x446e78 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 314 | 0x446e7c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x64, 4) | inferred |
| 315 | 0x446e80 | if ((register, 0x108, 1)) goto (ram, 0x446d5c, 1) |  | (ram, 0x446d5c, 1), (register, 0x108, 1) | inferred |
| 316 | 0x446e98 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 317 | 0x446eb8 | branch((ram, 0x446ec4, 1)) |  | (ram, 0x446ec4, 1) | inferred |
| 318 | 0x446ebc | (unique, 0x1000041c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000041c, 1) | (const, 0x0, 1) | inferred |
| 319 | 0x446ec0 | branch((ram, 0x446f84, 1)) |  | (ram, 0x446f84, 1) | inferred |
| 320 | 0x446ec4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 321 | 0x446ec4 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 322 | 0x446ec4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 323 | 0x446ec4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 324 | 0x446ecc | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 325 | 0x446ed0 | (register, 0x4000, 1) = (ram, 0x322270, 8)((unique, 0x100002c6, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x322270, 8), (unique, 0x100002c6, 4), (unique, 0x23700, 8) | inferred |
| 326 | 0x446ed0 | (unique, 0x100002c6, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100002c6, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 327 | 0x446ed0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4) | inferred |
| 328 | 0x446ed0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x23f, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x23f, 4) | inferred |
| 329 | 0x446ed0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x23f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x23f, 4) | inferred |
| 330 | 0x446ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 331 | 0x446ed4 | (unique, 0x1000052f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000052f, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 332 | 0x446ed4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 333 | 0x446ed8 | if ((register, 0x4000, 1)) goto (ram, 0x447150, 1) |  | (ram, 0x447150, 1), (register, 0x4000, 1) | inferred |
| 334 | 0x446edc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 335 | 0x446edc | if ((unique, 0x31600, 1)) goto (ram, 0x446ef0, 1) |  | (ram, 0x446ef0, 1), (unique, 0x31600, 1) | inferred |
| 336 | 0x446ee4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 337 | 0x446ee4 | (unique, 0x1000049f, 8) = ptrsub((const, 0x0, 8), (const, 0x95dde0, 8)) | (unique, 0x1000049f, 8) | (const, 0x0, 8), (const, 0x95dde0, 8) | inferred |
| 338 | 0x446ee4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000049f, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049f, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 339 | 0x446ee8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (unique, 0x49a00, 4) | inferred |
| 340 | 0x446eec | if ((register, 0x108, 1)) goto (ram, 0x447250, 1) |  | (ram, 0x447250, 1), (register, 0x108, 1) | inferred |
| 341 | 0x446ef8 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((unique, 0x100002c6, 4), (const, 0x40, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x40, 4) | inferred |
| 342 | 0x446ef8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x262, 4) | inferred |
| 343 | 0x446ef8 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x262, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x262, 4) | inferred |
| 344 | 0x446ef8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x262, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x262, 4) | inferred |
| 345 | 0x446efc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 346 | 0x446f04 | (unique, 0x2800, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x446f04 | if ((unique, 0x2800, 1)) goto (ram, 0x446f80, 1) |  | (ram, 0x446f80, 1), (unique, 0x2800, 1) | inferred |
| 348 | 0x446f10 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((unique, 0x100002c6, 4), (const, 0x41, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x41, 4) | inferred |
| 349 | 0x446f10 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x27b, 4) | inferred |
| 350 | 0x446f10 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x27b, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x27b, 4) | inferred |
| 351 | 0x446f10 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x27b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x27b, 4) | inferred |
| 352 | 0x446f14 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 353 | 0x446f1c | (unique, 0x2800, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x446f1c | if ((unique, 0x2800, 1)) goto (ram, 0x446f80, 1) |  | (ram, 0x446f80, 1), (unique, 0x2800, 1) | inferred |
| 355 | 0x446f28 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((unique, 0x100002c6, 4), (const, 0x42, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x42, 4) | inferred |
| 356 | 0x446f28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x294, 4) | inferred |
| 357 | 0x446f28 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x294, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x294, 4) | inferred |
| 358 | 0x446f28 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x294, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x294, 4) | inferred |
| 359 | 0x446f2c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 360 | 0x446f34 | (unique, 0x2800, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 361 | 0x446f34 | if ((unique, 0x2800, 1)) goto (ram, 0x446f80, 1) |  | (ram, 0x446f80, 1), (unique, 0x2800, 1) | inferred |
| 362 | 0x446f40 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((unique, 0x100002c6, 4), (const, 0x43, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x43, 4) | inferred |
| 363 | 0x446f40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2ad, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2ad, 4) | inferred |
| 364 | 0x446f40 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x2ad, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x2ad, 4) | inferred |
| 365 | 0x446f40 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2ad, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2ad, 4) | inferred |
| 366 | 0x446f44 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 367 | 0x446f4c | (unique, 0x2800, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x446f4c | if ((unique, 0x2800, 1)) goto (ram, 0x446f80, 1) |  | (ram, 0x446f80, 1), (unique, 0x2800, 1) | inferred |
| 369 | 0x446f58 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((unique, 0x100002c6, 4), (const, 0x44, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x44, 4) | inferred |
| 370 | 0x446f58 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2c6, 4) | inferred |
| 371 | 0x446f58 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x2c6, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x2c6, 4) | inferred |
| 372 | 0x446f58 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2c6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2c6, 4) | inferred |
| 373 | 0x446f5c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 374 | 0x446f64 | (unique, 0x2800, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 375 | 0x446f64 | if ((unique, 0x2800, 1)) goto (ram, 0x446f80, 1) |  | (ram, 0x446f80, 1), (unique, 0x2800, 1) | inferred |
| 376 | 0x446f70 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((unique, 0x100002c6, 4), (const, 0x45, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (unique, 0x100002c6, 4), (const, 0x45, 4) | inferred |
| 377 | 0x446f70 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2df, 4) | inferred |
| 378 | 0x446f70 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x2df, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x2df, 4) | inferred |
| 379 | 0x446f70 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2df, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2df, 4) | inferred |
| 380 | 0x446f74 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 381 | 0x446f7c | (unique, 0x2b00, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x446f7c | if ((unique, 0x2b00, 1)) goto (ram, 0x446ebc, 1) |  | (ram, 0x446ebc, 1), (unique, 0x2b00, 1) | inferred |
| 383 | 0x446f80 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 384 | 0x446f80 | (unique, 0x1000041d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000041d, 1) | (const, 0x1, 1) | inferred |
| 385 | 0x446f80 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1), (ram, 0... | inferred |
| 386 | 0x446f80 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 387 | 0x446f84 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 388 | 0x446f84 | (unique, 0x1000041b, 1) = phi((unique, 0x1000041d, 1), (unique, 0x1000041c, 1)) | (unique, 0x1000041b, 1) | (unique, 0x1000041d, 1), (unique, 0x1000041c, 1) | inferred |
| 389 | 0x446f84 | (ram, 0x95ddf0, 1) = phi((ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (ram, 0x95ddf0, 1) | inferred |
| 390 | 0x446f84 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 391 | 0x446f8c | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x0, 4) | inferred |
| 392 | 0x446f8c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2f9, 4) | inferred |
| 393 | 0x446f8c | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x2f9, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x2f9, 4) | inferred |
| 394 | 0x446f8c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2f9, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2f9, 4) | inferred |
| 395 | 0x446f90 | if ((unique, 0x10000747, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (unique, 0x10000747, 1) | inferred |
| 396 | 0x446f90 | (unique, 0x10000747, 1) = bool_negate((unique, 0x1000041b, 1)) | (unique, 0x10000747, 1) | (unique, 0x1000041b, 1) | inferred |
| 397 | 0x446f94 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 398 | 0x446f98 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 399 | 0x446f9c | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 400 | 0x446fa8 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x1, 4) | inferred |
| 401 | 0x446fa8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4) | inferred |
| 402 | 0x446fa8 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x30f, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x30f, 4) | inferred |
| 403 | 0x446fa8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x30f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x30f, 4) | inferred |
| 404 | 0x446fac | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 405 | 0x446fb0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 406 | 0x446fb4 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 407 | 0x446fc0 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x2, 4) | inferred |
| 408 | 0x446fc0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x320, 4) | inferred |
| 409 | 0x446fc0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x320, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x320, 4) | inferred |
| 410 | 0x446fc0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x320, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x320, 4) | inferred |
| 411 | 0x446fc4 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 412 | 0x446fc8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 413 | 0x446fcc | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 414 | 0x446fd8 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x3, 4) | inferred |
| 415 | 0x446fd8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x333, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x333, 4) | inferred |
| 416 | 0x446fd8 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x333, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x333, 4) | inferred |
| 417 | 0x446fd8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x333, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x333, 4) | inferred |
| 418 | 0x446fdc | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 419 | 0x446fe0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 420 | 0x446fe4 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 421 | 0x446ff0 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x4, 4) | inferred |
| 422 | 0x446ff0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x344, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x344, 4) | inferred |
| 423 | 0x446ff0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x344, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x344, 4) | inferred |
| 424 | 0x446ff0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x344, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x344, 4) | inferred |
| 425 | 0x446ff4 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 426 | 0x446ff8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 427 | 0x446ffc | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 428 | 0x447008 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x5, 4) | inferred |
| 429 | 0x447008 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x355, 4) | inferred |
| 430 | 0x447008 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x355, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x355, 4) | inferred |
| 431 | 0x447008 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x355, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x355, 4) | inferred |
| 432 | 0x44700c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 433 | 0x447010 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 434 | 0x447014 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 435 | 0x447020 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x6, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x6, 4) | inferred |
| 436 | 0x447020 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x368, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x368, 4) | inferred |
| 437 | 0x447020 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x368, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x368, 4) | inferred |
| 438 | 0x447020 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x368, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x368, 4) | inferred |
| 439 | 0x447024 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 440 | 0x447028 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 441 | 0x44702c | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 442 | 0x447038 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x7, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x7, 4) | inferred |
| 443 | 0x447038 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x37b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x37b, 4) | inferred |
| 444 | 0x447038 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x37b, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x37b, 4) | inferred |
| 445 | 0x447038 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x37b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x37b, 4) | inferred |
| 446 | 0x44703c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 447 | 0x447040 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 448 | 0x447044 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 449 | 0x447050 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x8, 4) | inferred |
| 450 | 0x447050 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4) | inferred |
| 451 | 0x447050 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x38c, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x38c, 4) | inferred |
| 452 | 0x447050 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x38c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x38c, 4) | inferred |
| 453 | 0x447054 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 454 | 0x447058 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 455 | 0x44705c | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 456 | 0x447068 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0x9, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0x9, 4) | inferred |
| 457 | 0x447068 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x39d, 4) | inferred |
| 458 | 0x447068 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x39d, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x39d, 4) | inferred |
| 459 | 0x447068 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x39d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x39d, 4) | inferred |
| 460 | 0x44706c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 461 | 0x447070 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 462 | 0x447074 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 463 | 0x447080 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0xa, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xa, 4) | inferred |
| 464 | 0x447080 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3ae, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3ae, 4) | inferred |
| 465 | 0x447080 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x3ae, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x3ae, 4) | inferred |
| 466 | 0x447080 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3ae, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3ae, 4) | inferred |
| 467 | 0x447084 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 468 | 0x447088 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 469 | 0x44708c | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 470 | 0x447098 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0xb, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xb, 4) | inferred |
| 471 | 0x447098 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3bf, 4) | inferred |
| 472 | 0x447098 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x3bf, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x3bf, 4) | inferred |
| 473 | 0x447098 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3bf, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3bf, 4) | inferred |
| 474 | 0x44709c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 475 | 0x4470a0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 476 | 0x4470a4 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 477 | 0x4470b0 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xc, 4) | inferred |
| 478 | 0x4470b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3d2, 4) | inferred |
| 479 | 0x4470b0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x3d2, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x3d2, 4) | inferred |
| 480 | 0x4470b0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3d2, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3d2, 4) | inferred |
| 481 | 0x4470b4 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 482 | 0x4470b8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 483 | 0x4470bc | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 484 | 0x4470c8 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0xd, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xd, 4) | inferred |
| 485 | 0x4470c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3e3, 4) | inferred |
| 486 | 0x4470c8 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x3e3, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x3e3, 4) | inferred |
| 487 | 0x4470c8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3e3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3e3, 4) | inferred |
| 488 | 0x4470cc | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 489 | 0x4470d0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 490 | 0x4470d4 | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 491 | 0x4470e0 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0xe, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xe, 4) | inferred |
| 492 | 0x4470e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3f6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3f6, 4) | inferred |
| 493 | 0x4470e0 | (ram, 0x95ddf0, 1) = indirect((ram, 0x95ddf0, 1), (const, 0x3f6, 4)) | (ram, 0x95ddf0, 1) | (ram, 0x95ddf0, 1), (const, 0x3f6, 4) | inferred |
| 494 | 0x4470e0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3f6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3f6, 4) | inferred |
| 495 | 0x4470e4 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 496 | 0x4470e8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 497 | 0x4470ec | if ((register, 0x108, 1)) goto (ram, 0x447108, 1) |  | (ram, 0x447108, 1), (register, 0x108, 1) | inferred |
| 498 | 0x4470f8 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((unique, 0x100002c6, 4), (const, 0xf, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (unique, 0x100002c6, 4), (const, 0xf, 4) | inferred |
| 499 | 0x4470f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x409, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x446b8c\n0x446bc4"]
    BB1["Block 1\n0x446bc8\n0x446be8"]
    BB2["Block 2\n0x446bec\n0x446bf4"]
    BB3["Block 3\n0x446bf8\n0x446bf8"]
    BB4["Block 4\n0x446bfc\n0x446c0c"]
    BB5["Block 5\n0x447294\n0x44729c"]
    BB6["Block 6\n0x4472a0\n0x4472b0"]
    BB7["Block 7\n0x447274\n0x4472c4"]
    BB8["Block 8\n0x446c10\n0x446c1c"]
    BB9["Block 9\n0x446c20\n0x446c28"]
    BB10["Block 10\n0x446c44\n0x446c44"]
    BB11["Block 11\n0x446c2c\n0x446c40"]
    BB12["Block 12\n0x446c48\n0x446c50"]
    BB13["Block 13\n0x446c54\n0x446c58"]
    BB14["Block 14\n0x446c5c\n0x446c6c"]
    BB15["Block 15\n0x446c70\n0x446c7c"]
    BB16["Block 16\n0x446c80\n0x446c90"]
    BB17["Block 17\n0x446c94\n0x446ca0"]
    BB18["Block 18\n0x446ca4\n0x446cb4"]
    BB19["Block 19\n0x446cb8\n0x446cc0"]
    BB20["Block 20\n0x446cc4\n0x446cd4"]
    BB21["Block 21\n0x446cd8\n0x446ce4"]
    BB22["Block 22\n0x446ce8\n0x446cf0"]
    BB23["Block 23\n0x446cf4\n0x446d04"]
    BB24["Block 24\n0x446d08\n0x446d34"]
    BB25["Block 25\n0x446d38\n0x446d58"]
    BB26["Block 26\n0x446d5c\n0x446d64"]
    BB27["Block 27\n0x446d68\n0x446d70"]
    BB28["Block 28\n0x446dbc\n0x446dc0"]
    BB29["Block 29\n0x446dc4\n0x446dcc"]
    BB30["Block 30\n0x446dd0\n0x446dd8"]
    BB31["Block 31\n0x446ddc\n0x446de4"]
    BB32["Block 32\n0x446de8\n0x446dec"]
    BB33["Block 33\n0x446df0\n0x446df4"]
    BB34["Block 34\n0x446df8\n0x446e00"]
    BB35["Block 35\n0x446e04\n0x446e14"]
    BB36["Block 36\n0x446e18\n0x446e38"]
    BB37["Block 37\n0x446d74\n0x446d80"]
    BB38["Block 38\n0x446d84\n0x446d9c"]
    BB39["Block 39\n0x446e3c\n0x446e3c"]
    BB40["Block 40\n0x446e40\n0x446e54"]
    BB41["Block 41\n0x446e58\n0x446e68"]
    BB42["Block 42\n0x446da0\n0x446da0"]
    BB43["Block 43\n0x446da4\n0x446db8"]
    BB44["Block 44\n0x446e6c\n0x446e70"]
    BB45["Block 45\n0x446e74\n0x446e74"]
    BB46["Block 46\n0x446e78\n0x446e80"]
    BB47["Block 47\n0x446e84\n0x446eb8"]
    BB48["Block 48\n0x446ec4\n0x446ed8"]
    BB49["Block 49\n0x447150\n0x447150"]
    BB50["Block 50\n0x447154\n0x447160"]
    BB51["Block 51\n0x447164\n0x44716c"]
    BB52["Block 52\n0x447170\n0x447174"]
    BB53["Block 53\n0x447178\n0x447184"]
    BB54["Block 54\n0x447188\n0x447190"]
    BB55["Block 55\n0x446edc\n0x446edc"]
    BB56["Block 56\n0x446ee0\n0x446eec"]
    BB57["Block 57\n0x446ef0\n0x446f04"]
    BB58["Block 58\n0x446f08\n0x446f1c"]
    BB59["Block 59\n0x446f20\n0x446f34"]
    BB60["Block 60\n0x446f38\n0x446f4c"]
    BB61["Block 61\n0x446f50\n0x446f64"]
    BB62["Block 62\n0x446f68\n0x446f7c"]
    BB63["Block 63\n0x446f80\n0x446f80"]
    BB64["Block 64\n0x446ebc\n0x446ec0"]
    BB65["Block 65\n0x446f84\n0x446f90"]
    BB66["Block 66\n0x446f94\n0x446f9c"]
    BB67["Block 67\n0x446fa0\n0x446fb4"]
    BB68["Block 68\n0x446fb8\n0x446fcc"]
    BB69["Block 69\n0x446fd0\n0x446fe4"]
    BB70["Block 70\n0x446fe8\n0x446ffc"]
    BB71["Block 71\n0x447000\n0x447014"]
    BB72["Block 72\n0x447018\n0x44702c"]
    BB73["Block 73\n0x447030\n0x447044"]
    BB74["Block 74\n0x447048\n0x44705c"]
    BB75["Block 75\n0x447060\n0x447074"]
    BB76["Block 76\n0x447078\n0x44708c"]
    BB77["Block 77\n0x447090\n0x4470a4"]
    BB78["Block 78\n0x4470a8\n0x4470bc"]
    BB79["Block 79\n0x4470c0\n0x4470d4"]
    BB80["Block 80\n0x4470d8\n0x4470ec"]
    BB81["Block 81\n0x4470f0\n0x447104"]
    BB82["Block 82\n0x447108\n0x44710c"]
    BB83["Block 83\n0x447110\n0x44711c"]
    BB84["Block 84\n0x447120\n0x447134"]
    BB85["Block 85\n0x447230\n0x447240"]
    BB86["Block 86\n0x447198\n0x4471ac"]
    BB87["Block 87\n0x447218\n0x44722c"]
    BB88["Block 88\n0x447200\n0x447214"]
    BB89["Block 89\n0x4471e8\n0x4471fc"]
    BB90["Block 90\n0x4471cc\n0x4471e4"]
    BB91["Block 91\n0x4471b0\n0x4471c8"]
    BB92["Block 92\n0x447138\n0x44714c"]
    BB93["Block 93\n0x447244\n0x447248"]
    BB94["Block 94\n0x44724c\n0x44724c"]
    BB95["Block 95\n0x447250\n0x447254"]
    BB96["Block 96\n0x447258\n0x447264"]
    BB97["Block 97\n0x447268\n0x447270"]
    BB98["Block 98\n0x447274\n0x447290"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB98
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB98
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB37
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB46
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB46
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB46
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB26
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB55
    BB49 -->|"branch false"| BB97
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB95
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB95
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB96
    BB54 -->|"branch true"| BB97
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB95
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB63
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB63
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB63
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB63
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB82
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB82
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB82
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB82
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB82
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB82
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB82
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB82
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB82
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB82
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB82
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB95
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"switch case"| BB92
    BB84 -->|"switch case"| BB94
    BB84 -->|"switch case"| BB91
    BB84 -->|"switch case"| BB90
    BB84 -->|"switch case"| BB89
    BB84 -->|"switch case"| BB88
    BB84 -->|"switch case"| BB87
    BB84 -->|"switch case"| BB86
    BB84 -->|"switch case"| BB85
    BB85 -->|"fallthrough"| BB93
    BB86 -->|"fallthrough"| BB93
    BB87 -->|"fallthrough"| BB93
    BB88 -->|"fallthrough"| BB93
    BB89 -->|"fallthrough"| BB93
    BB90 -->|"fallthrough"| BB93
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB48
    BB97 -->|"branch true"| BB98
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446b8c | 0x446bc4 | 0 | 2 |
| 1 | 0x446bc8 | 0x446be8 | 1 | 2 |
| 2 | 0x446bec | 0x446bf4 | 1 | 2 |
| 3 | 0x446bf8 | 0x446bf8 | 1 | 1 |
| 4 | 0x446bfc | 0x446c0c | 2 | 2 |
| 5 | 0x447294 | 0x44729c | 1 | 2 |
| 6 | 0x4472a0 | 0x4472b0 | 1 | 1 |
| 7 | 0x447274 | 0x4472c4 | 2 | 0 |
| 8 | 0x446c10 | 0x446c1c | 1 | 2 |
| 9 | 0x446c20 | 0x446c28 | 4 | 2 |
| 10 | 0x446c44 | 0x446c44 | 1 | 1 |
| 11 | 0x446c2c | 0x446c40 | 1 | 1 |
| 12 | 0x446c48 | 0x446c50 | 2 | 2 |
| 13 | 0x446c54 | 0x446c58 | 1 | 2 |
| 14 | 0x446c5c | 0x446c6c | 1 | 2 |
| 15 | 0x446c70 | 0x446c7c | 1 | 2 |
| 16 | 0x446c80 | 0x446c90 | 2 | 2 |
| 17 | 0x446c94 | 0x446ca0 | 1 | 2 |
| 18 | 0x446ca4 | 0x446cb4 | 2 | 2 |
| 19 | 0x446cb8 | 0x446cc0 | 1 | 2 |
| 20 | 0x446cc4 | 0x446cd4 | 2 | 2 |
| 21 | 0x446cd8 | 0x446ce4 | 1 | 2 |
| 22 | 0x446ce8 | 0x446cf0 | 4 | 2 |
| 23 | 0x446cf4 | 0x446d04 | 1 | 1 |
| 24 | 0x446d08 | 0x446d34 | 2 | 1 |
| 25 | 0x446d38 | 0x446d58 | 5 | 1 |
| 26 | 0x446d5c | 0x446d64 | 2 | 2 |
| 27 | 0x446d68 | 0x446d70 | 1 | 2 |
| 28 | 0x446dbc | 0x446dc0 | 1 | 2 |
| 29 | 0x446dc4 | 0x446dcc | 1 | 2 |
| 30 | 0x446dd0 | 0x446dd8 | 2 | 2 |
| 31 | 0x446ddc | 0x446de4 | 1 | 1 |
| 32 | 0x446de8 | 0x446dec | 2 | 2 |
| 33 | 0x446df0 | 0x446df4 | 1 | 2 |
| 34 | 0x446df8 | 0x446e00 | 1 | 2 |
| 35 | 0x446e04 | 0x446e14 | 1 | 1 |
| 36 | 0x446e18 | 0x446e38 | 2 | 1 |
| 37 | 0x446d74 | 0x446d80 | 1 | 2 |
| 38 | 0x446d84 | 0x446d9c | 1 | 2 |
| 39 | 0x446e3c | 0x446e3c | 1 | 2 |
| 40 | 0x446e40 | 0x446e54 | 1 | 1 |
| 41 | 0x446e58 | 0x446e68 | 3 | 1 |
| 42 | 0x446da0 | 0x446da0 | 1 | 2 |
| 43 | 0x446da4 | 0x446db8 | 1 | 1 |
| 44 | 0x446e6c | 0x446e70 | 2 | 1 |
| 45 | 0x446e74 | 0x446e74 | 2 | 1 |
| 46 | 0x446e78 | 0x446e80 | 6 | 2 |
| 47 | 0x446e84 | 0x446eb8 | 1 | 1 |
| 48 | 0x446ec4 | 0x446ed8 | 2 | 2 |
| 49 | 0x447150 | 0x447150 | 1 | 2 |
| 50 | 0x447154 | 0x447160 | 1 | 2 |
| 51 | 0x447164 | 0x44716c | 1 | 2 |
| 52 | 0x447170 | 0x447174 | 1 | 2 |
| 53 | 0x447178 | 0x447184 | 1 | 1 |
| 54 | 0x447188 | 0x447190 | 2 | 2 |
| 55 | 0x446edc | 0x446edc | 1 | 2 |
| 56 | 0x446ee0 | 0x446eec | 1 | 2 |
| 57 | 0x446ef0 | 0x446f04 | 2 | 2 |
| 58 | 0x446f08 | 0x446f1c | 1 | 2 |
| 59 | 0x446f20 | 0x446f34 | 1 | 2 |
| 60 | 0x446f38 | 0x446f4c | 1 | 2 |
| 61 | 0x446f50 | 0x446f64 | 1 | 2 |
| 62 | 0x446f68 | 0x446f7c | 1 | 2 |
| 63 | 0x446f80 | 0x446f80 | 6 | 1 |
| 64 | 0x446ebc | 0x446ec0 | 1 | 1 |
| 65 | 0x446f84 | 0x446f90 | 2 | 2 |
| 66 | 0x446f94 | 0x446f9c | 1 | 2 |
| 67 | 0x446fa0 | 0x446fb4 | 1 | 2 |
| 68 | 0x446fb8 | 0x446fcc | 1 | 2 |
| 69 | 0x446fd0 | 0x446fe4 | 1 | 2 |
| 70 | 0x446fe8 | 0x446ffc | 1 | 2 |
| 71 | 0x447000 | 0x447014 | 1 | 2 |
| 72 | 0x447018 | 0x44702c | 1 | 2 |
| 73 | 0x447030 | 0x447044 | 1 | 2 |
| 74 | 0x447048 | 0x44705c | 1 | 2 |
| 75 | 0x447060 | 0x447074 | 1 | 2 |
| 76 | 0x447078 | 0x44708c | 1 | 2 |
| 77 | 0x447090 | 0x4470a4 | 1 | 2 |
| 78 | 0x4470a8 | 0x4470bc | 1 | 2 |
| 79 | 0x4470c0 | 0x4470d4 | 1 | 2 |
| 80 | 0x4470d8 | 0x4470ec | 1 | 2 |
| 81 | 0x4470f0 | 0x447104 | 1 | 2 |
| 82 | 0x447108 | 0x44710c | 17 | 2 |
| 83 | 0x447110 | 0x44711c | 1 | 1 |
| 84 | 0x447120 | 0x447134 | 2 | 9 |
| 85 | 0x447230 | 0x447240 | 1 | 1 |
| 86 | 0x447198 | 0x4471ac | 1 | 1 |
| 87 | 0x447218 | 0x44722c | 1 | 1 |
| 88 | 0x447200 | 0x447214 | 1 | 1 |
| 89 | 0x4471e8 | 0x4471fc | 1 | 1 |
| 90 | 0x4471cc | 0x4471e4 | 1 | 1 |
| 91 | 0x4471b0 | 0x4471c8 | 1 | 1 |
| 92 | 0x447138 | 0x44714c | 1 | 1 |
| 93 | 0x447244 | 0x447248 | 8 | 1 |
| 94 | 0x44724c | 0x44724c | 2 | 1 |
| 95 | 0x447250 | 0x447254 | 5 | 2 |
| 96 | 0x447258 | 0x447264 | 2 | 1 |
| 97 | 0x447268 | 0x447270 | 4 | 2 |
| 98 | 0x447274 | 0x447290 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 102 | **Edges:** 175

```mermaid
flowchart TD
    BB0["Block 0\n0x446b8c\n0x446bc7"]
    BB1["Block 1\n0x446bc8\n0x446beb"]
    BB2["Block 2\n0x446bec\n0x446bf7"]
    BB3["Block 3\n0x446bf8\n0x446bfb"]
    BB4["Block 4\n0x446bfc\n0x446c0f"]
    BB5["Block 5\n0x446c10\n0x446c1f"]
    BB6["Block 6\n0x446c20\n0x446c2b"]
    BB7["Block 7\n0x446c2c\n0x446c43"]
    BB8["Block 8\n0x446c44\n0x446c47"]
    BB9["Block 9\n0x446c48\n0x446c53"]
    BB10["Block 10\n0x446c54\n0x446c5b"]
    BB11["Block 11\n0x446c5c\n0x446c6f"]
    BB12["Block 12\n0x446c70\n0x446c7f"]
    BB13["Block 13\n0x446c80\n0x446c93"]
    BB14["Block 14\n0x446c94\n0x446ca3"]
    BB15["Block 15\n0x446ca4\n0x446cb7"]
    BB16["Block 16\n0x446cb8\n0x446cc3"]
    BB17["Block 17\n0x446cc4\n0x446cd7"]
    BB18["Block 18\n0x446cd8\n0x446ce7"]
    BB19["Block 19\n0x446ce8\n0x446cf3"]
    BB20["Block 20\n0x446cf4\n0x446d07"]
    BB21["Block 21\n0x446d08\n0x446d37"]
    BB22["Block 22\n0x446d38\n0x446d5b"]
    BB23["Block 23\n0x446d5c\n0x446d67"]
    BB24["Block 24\n0x446d68\n0x446d73"]
    BB25["Block 25\n0x446d74\n0x446d83"]
    BB26["Block 26\n0x446d84\n0x446d9f"]
    BB27["Block 27\n0x446da0\n0x446da3"]
    BB28["Block 28\n0x446da4\n0x446dbb"]
    BB29["Block 29\n0x446dbc\n0x446dc3"]
    BB30["Block 30\n0x446dc4\n0x446dcf"]
    BB31["Block 31\n0x446dd0\n0x446ddb"]
    BB32["Block 32\n0x446ddc\n0x446de7"]
    BB33["Block 33\n0x446de8\n0x446def"]
    BB34["Block 34\n0x446df0\n0x446df7"]
    BB35["Block 35\n0x446df8\n0x446e03"]
    BB36["Block 36\n0x446e04\n0x446e17"]
    BB37["Block 37\n0x446e18\n0x446e3b"]
    BB38["Block 38\n0x446e3c\n0x446e3f"]
    BB39["Block 39\n0x446e40\n0x446e57"]
    BB40["Block 40\n0x446e58\n0x446e6b"]
    BB41["Block 41\n0x446e6c\n0x446e73"]
    BB42["Block 42\n0x446e74\n0x446e77"]
    BB43["Block 43\n0x446e78\n0x446e83"]
    BB44["Block 44\n0x446e84\n0x446ebb"]
    BB45["Block 45\n0x446ebc\n0x446ec3"]
    BB46["Block 46\n0x446ec4\n0x446edb"]
    BB47["Block 47\n0x446edc\n0x446edf"]
    BB48["Block 48\n0x446ee0\n0x446eef"]
    BB49["Block 49\n0x446ef0\n0x446f07"]
    BB50["Block 50\n0x446f08\n0x446f1f"]
    BB51["Block 51\n0x446f20\n0x446f37"]
    BB52["Block 52\n0x446f38\n0x446f4f"]
    BB53["Block 53\n0x446f50\n0x446f67"]
    BB54["Block 54\n0x446f68\n0x446f7f"]
    BB55["Block 55\n0x446f80\n0x446f83"]
    BB56["Block 56\n0x446f84\n0x446f93"]
    BB57["Block 57\n0x446f94\n0x446f9f"]
    BB58["Block 58\n0x446fa0\n0x446fb7"]
    BB59["Block 59\n0x446fb8\n0x446fcf"]
    BB60["Block 60\n0x446fd0\n0x446fe7"]
    BB61["Block 61\n0x446fe8\n0x446fff"]
    BB62["Block 62\n0x447000\n0x447017"]
    BB63["Block 63\n0x447018\n0x44702f"]
    BB64["Block 64\n0x447030\n0x447047"]
    BB65["Block 65\n0x447048\n0x44705f"]
    BB66["Block 66\n0x447060\n0x447077"]
    BB67["Block 67\n0x447078\n0x44708f"]
    BB68["Block 68\n0x447090\n0x4470a7"]
    BB69["Block 69\n0x4470a8\n0x4470bf"]
    BB70["Block 70\n0x4470c0\n0x4470d7"]
    BB71["Block 71\n0x4470d8\n0x4470ef"]
    BB72["Block 72\n0x4470f0\n0x447107"]
    BB73["Block 73\n0x447108\n0x44710f"]
    BB74["Block 74\n0x447110\n0x44711f"]
    BB75["Block 75\n0x447120\n0x44712b"]
    BB76["Block 76\n0x44712c\n0x447133"]
    BB77["Block 77\n0x447134\n0x447137"]
    BB78["Block 78\n0x447138\n0x44714f"]
    BB79["Block 79\n0x447150\n0x447153"]
    BB80["Block 80\n0x447154\n0x447163"]
    BB81["Block 81\n0x447164\n0x44716f"]
    BB82["Block 82\n0x447170\n0x447177"]
    BB83["Block 83\n0x447178\n0x447187"]
    BB84["Block 84\n0x447188\n0x447193"]
    BB85["Block 85\n0x447194\n0x447197"]
    BB86["Block 86\n0x447198\n0x4471af"]
    BB87["Block 87\n0x4471b0\n0x4471cb"]
    BB88["Block 88\n0x4471cc\n0x4471e7"]
    BB89["Block 89\n0x4471e8\n0x4471ff"]
    BB90["Block 90\n0x447200\n0x447217"]
    BB91["Block 91\n0x447218\n0x44722f"]
    BB92["Block 92\n0x447230\n0x447243"]
    BB93["Block 93\n0x447244\n0x44724b"]
    BB94["Block 94\n0x44724c\n0x44724f"]
    BB95["Block 95\n0x447250\n0x447257"]
    BB96["Block 96\n0x447258\n0x447267"]
    BB97["Block 97\n0x447268\n0x447273"]
    BB98["Block 98\n0x447274\n0x447293"]
    BB99["Block 99\n0x447294\n0x44729f"]
    BB100["Block 100\n0x4472a0\n0x4472b3"]
    BB101["Block 101\n0x4472b4\n0x4472c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB99
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB41
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB23
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"UNCONDITIONAL JUMP"| BB56
    BB46 -->|"CONDITIONAL JUMP"| BB79
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB95
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB45
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB73
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB73
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB73
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB73
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB73
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB73
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB73
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB73
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB73
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB73
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB95
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB94
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"COMPUTED JUMP"| BB78
    BB77 -->|"COMPUTED JUMP"| BB94
    BB77 -->|"COMPUTED JUMP"| BB87
    BB77 -->|"COMPUTED JUMP"| BB88
    BB77 -->|"COMPUTED JUMP"| BB89
    BB77 -->|"COMPUTED JUMP"| BB90
    BB77 -->|"COMPUTED JUMP"| BB91
    BB77 -->|"COMPUTED JUMP"| BB86
    BB77 -->|"COMPUTED JUMP"| BB92
    BB78 -->|"UNCONDITIONAL JUMP"| BB93
    BB79 -->|"CONDITIONAL JUMP"| BB97
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB95
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB95
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB96
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB97
    BB86 -->|"UNCONDITIONAL JUMP"| BB93
    BB87 -->|"UNCONDITIONAL JUMP"| BB93
    BB88 -->|"UNCONDITIONAL JUMP"| BB93
    BB89 -->|"UNCONDITIONAL JUMP"| BB93
    BB90 -->|"UNCONDITIONAL JUMP"| BB93
    BB91 -->|"UNCONDITIONAL JUMP"| BB93
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB46
    BB97 -->|"FALL THROUGH"| BB98
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB98
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x446b8c | 0x446bc7 | 15 |
| 1 | 0x446bc8 | 0x446beb | 9 |
| 2 | 0x446bec | 0x446bf7 | 3 |
| 3 | 0x446bf8 | 0x446bfb | 1 |
| 4 | 0x446bfc | 0x446c0f | 5 |
| 5 | 0x446c10 | 0x446c1f | 4 |
| 6 | 0x446c20 | 0x446c2b | 3 |
| 7 | 0x446c2c | 0x446c43 | 6 |
| 8 | 0x446c44 | 0x446c47 | 1 |
| 9 | 0x446c48 | 0x446c53 | 3 |
| 10 | 0x446c54 | 0x446c5b | 2 |
| 11 | 0x446c5c | 0x446c6f | 5 |
| 12 | 0x446c70 | 0x446c7f | 4 |
| 13 | 0x446c80 | 0x446c93 | 5 |
| 14 | 0x446c94 | 0x446ca3 | 4 |
| 15 | 0x446ca4 | 0x446cb7 | 5 |
| 16 | 0x446cb8 | 0x446cc3 | 3 |
| 17 | 0x446cc4 | 0x446cd7 | 5 |
| 18 | 0x446cd8 | 0x446ce7 | 4 |
| 19 | 0x446ce8 | 0x446cf3 | 3 |
| 20 | 0x446cf4 | 0x446d07 | 5 |
| 21 | 0x446d08 | 0x446d37 | 12 |
| 22 | 0x446d38 | 0x446d5b | 9 |
| 23 | 0x446d5c | 0x446d67 | 3 |
| 24 | 0x446d68 | 0x446d73 | 3 |
| 25 | 0x446d74 | 0x446d83 | 4 |
| 26 | 0x446d84 | 0x446d9f | 7 |
| 27 | 0x446da0 | 0x446da3 | 1 |
| 28 | 0x446da4 | 0x446dbb | 6 |
| 29 | 0x446dbc | 0x446dc3 | 2 |
| 30 | 0x446dc4 | 0x446dcf | 3 |
| 31 | 0x446dd0 | 0x446ddb | 3 |
| 32 | 0x446ddc | 0x446de7 | 3 |
| 33 | 0x446de8 | 0x446def | 2 |
| 34 | 0x446df0 | 0x446df7 | 2 |
| 35 | 0x446df8 | 0x446e03 | 3 |
| 36 | 0x446e04 | 0x446e17 | 5 |
| 37 | 0x446e18 | 0x446e3b | 9 |
| 38 | 0x446e3c | 0x446e3f | 1 |
| 39 | 0x446e40 | 0x446e57 | 6 |
| 40 | 0x446e58 | 0x446e6b | 5 |
| 41 | 0x446e6c | 0x446e73 | 2 |
| 42 | 0x446e74 | 0x446e77 | 1 |
| 43 | 0x446e78 | 0x446e83 | 3 |
| 44 | 0x446e84 | 0x446ebb | 14 |
| 45 | 0x446ebc | 0x446ec3 | 2 |
| 46 | 0x446ec4 | 0x446edb | 6 |
| 47 | 0x446edc | 0x446edf | 1 |
| 48 | 0x446ee0 | 0x446eef | 4 |
| 49 | 0x446ef0 | 0x446f07 | 6 |
| 50 | 0x446f08 | 0x446f1f | 6 |
| 51 | 0x446f20 | 0x446f37 | 6 |
| 52 | 0x446f38 | 0x446f4f | 6 |
| 53 | 0x446f50 | 0x446f67 | 6 |
| 54 | 0x446f68 | 0x446f7f | 6 |
| 55 | 0x446f80 | 0x446f83 | 1 |
| 56 | 0x446f84 | 0x446f93 | 4 |
| 57 | 0x446f94 | 0x446f9f | 3 |
| 58 | 0x446fa0 | 0x446fb7 | 6 |
| 59 | 0x446fb8 | 0x446fcf | 6 |
| 60 | 0x446fd0 | 0x446fe7 | 6 |
| 61 | 0x446fe8 | 0x446fff | 6 |
| 62 | 0x447000 | 0x447017 | 6 |
| 63 | 0x447018 | 0x44702f | 6 |
| 64 | 0x447030 | 0x447047 | 6 |
| 65 | 0x447048 | 0x44705f | 6 |
| 66 | 0x447060 | 0x447077 | 6 |
| 67 | 0x447078 | 0x44708f | 6 |
| 68 | 0x447090 | 0x4470a7 | 6 |
| 69 | 0x4470a8 | 0x4470bf | 6 |
| 70 | 0x4470c0 | 0x4470d7 | 6 |
| 71 | 0x4470d8 | 0x4470ef | 6 |
| 72 | 0x4470f0 | 0x447107 | 6 |
| 73 | 0x447108 | 0x44710f | 2 |
| 74 | 0x447110 | 0x44711f | 4 |
| 75 | 0x447120 | 0x44712b | 3 |
| 76 | 0x44712c | 0x447133 | 2 |
| 77 | 0x447134 | 0x447137 | 1 |
| 78 | 0x447138 | 0x44714f | 6 |
| 79 | 0x447150 | 0x447153 | 1 |
| 80 | 0x447154 | 0x447163 | 4 |
| 81 | 0x447164 | 0x44716f | 3 |
| 82 | 0x447170 | 0x447177 | 2 |
| 83 | 0x447178 | 0x447187 | 4 |
| 84 | 0x447188 | 0x447193 | 3 |
| 85 | 0x447194 | 0x447197 | 1 |
| 86 | 0x447198 | 0x4471af | 6 |
| 87 | 0x4471b0 | 0x4471cb | 7 |
| 88 | 0x4471cc | 0x4471e7 | 7 |
| 89 | 0x4471e8 | 0x4471ff | 6 |
| 90 | 0x447200 | 0x447217 | 6 |
| 91 | 0x447218 | 0x44722f | 6 |
| 92 | 0x447230 | 0x447243 | 5 |
| 93 | 0x447244 | 0x44724b | 2 |
| 94 | 0x44724c | 0x44724f | 1 |
| 95 | 0x447250 | 0x447257 | 2 |
| 96 | 0x447258 | 0x447267 | 4 |
| 97 | 0x447268 | 0x447273 | 3 |
| 98 | 0x447274 | 0x447293 | 8 |
| 99 | 0x447294 | 0x44729f | 3 |
| 100 | 0x4472a0 | 0x4472b3 | 5 |
| 101 | 0x4472b4 | 0x4472c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 14 | 22 |
| 22 | 23 |
| 22 | 24 |
| 12 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 27 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 38 | 42 |
| 42 | 43 |
| 37 | 44 |
| 37 | 45 |
| 26 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 48 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 57 | 63 |
| 62 | 64 |
| 57 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 65 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 84 | 87 |
| 84 | 88 |
| 84 | 89 |
| 84 | 90 |
| 84 | 91 |
| 84 | 92 |
| 84 | 93 |
| 84 | 94 |
| 48 | 95 |
| 48 | 96 |
| 48 | 97 |
| 0 | 98 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 84 | — | 9 | 0..8 | 92, 94, 91, 90, 89, 88, 87, 86, 85 | out_edges=9 |
| jump_table_candidate | 84 | 0x447134 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326cb0, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x326cb0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x328d40, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x328d40, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x328d40, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x328d40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325970, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325970, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckForInputChange["CheckForInputChange"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CheckForInputChange
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    OS_PointerGetNumber_callee["OS_PointerGetNumber"]
    CheckForInputChange -->|"call"| OS_PointerGetNumber_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    CheckForInputChange -->|"call"| LIB_PointerGetButton_callee
    OS_PointerGetNumber_callee["OS_PointerGetNumber"]
    CheckForInputChange -->|"call"| OS_PointerGetNumber_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    CheckForInputChange -->|"call"| LIB_PointerGetButton_callee
    OS_PointerGetType_callee["OS_PointerGetType"]
    CheckForInputChange -->|"call"| OS_PointerGetType_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    CheckForInputChange -->|"call"| LIB_PointerGetButton_callee
    OS_PointerGetType_callee["OS_PointerGetType"]
    CheckForInputChange -->|"call"| OS_PointerGetType_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    CheckForInputChange -->|"call"| LIB_PointerGetButton_callee
    OS_PointerGetType_callee["OS_PointerGetType"]
    CheckForInputChange -->|"call"| OS_PointerGetType_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    CheckForInputChange -->|"call"| LIB_PointerGetButton_callee
    OS_PointerGetType_callee["OS_PointerGetType"]
    CheckForInputChange -->|"call"| OS_PointerGetType_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDKeyboardPC_callee["CHIDKeyboardPC"]
    CheckForInputChange -->|"call"| CHIDKeyboardPC_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    CheckForInputChange -->|"call"| LIB_KeyboardPressed_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDKeyboardPC_callee["CHIDKeyboardPC"]
    CheckForInputChange -->|"call"| CHIDKeyboardPC_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDKeyboardPC_callee["CHIDKeyboardPC"]
    CheckForInputChange -->|"call"| CHIDKeyboardPC_callee
    OS_GamepadIsConnected_callee["OS_GamepadIsConnected"]
    CheckForInputChange -->|"call"| OS_GamepadIsConnected_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CheckForInputChange -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CheckForInputChange -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CheckForInputChange -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CheckForInputChange -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CheckForInputChange -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CheckForInputChange -->|"call"| OS_GamepadAxis_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    LIB_GamepadState_callee["LIB_GamepadState"]
    CheckForInputChange -->|"call"| LIB_GamepadState_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickXbox360_callee["CHIDJoystickXbox360"]
    CheckForInputChange -->|"call"| CHIDJoystickXbox360_callee
    OS_GamepadIsConnected_callee["OS_GamepadIsConnected"]
    CheckForInputChange -->|"call"| OS_GamepadIsConnected_callee
    None_callee[""]
    CheckForInputChange --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickAmazon_callee["CHIDJoystickAmazon"]
    CheckForInputChange -->|"call"| CHIDJoystickAmazon_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickMogaPocket_callee["CHIDJoystickMogaPocket"]
    CheckForInputChange -->|"call"| CHIDJoystickMogaPocket_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickMogaPro_callee["CHIDJoystickMogaPro"]
    CheckForInputChange -->|"call"| CHIDJoystickMogaPro_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickPS3_callee["CHIDJoystickPS3"]
    CheckForInputChange -->|"call"| CHIDJoystickPS3_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickIOSExtended_callee["CHIDJoystickIOSExtended"]
    CheckForInputChange -->|"call"| CHIDJoystickIOSExtended_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
    CHIDJoystickIOSSimple_callee["CHIDJoystickIOSSimple"]
    CheckForInputChange -->|"call"| CHIDJoystickIOSSimple_callee
    operator_new_callee["operator.new"]
    CheckForInputChange -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x32dad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x446bd0` | Yes | No |  |
| `OS_PointerGetNumber` | `—` | `0x326cb0` | `0x446bec` | No | Yes | OS_PointerGetNumber |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x446c04` | No | Yes | LIB_PointerGetButton |
| `OS_PointerGetNumber` | `—` | `0x326cb0` | `0x446c14` | No | Yes | OS_PointerGetNumber |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x446c34` | Yes | No |  |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x446c64` | No | Yes | LIB_PointerGetButton |
| `OS_PointerGetType` | `—` | `0x328d40` | `0x446c74` | No | Yes | OS_PointerGetType |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x446c88` | No | Yes | LIB_PointerGetButton |
| `OS_PointerGetType` | `—` | `0x328d40` | `0x446c98` | No | Yes | OS_PointerGetType |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x446cac` | No | Yes | LIB_PointerGetButton |
| `OS_PointerGetType` | `—` | `0x328d40` | `0x446cb8` | No | Yes | OS_PointerGetType |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x446ccc` | No | Yes | LIB_PointerGetButton |
| `OS_PointerGetType` | `—` | `0x328d40` | `0x446cdc` | No | Yes | OS_PointerGetType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x446cfc` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x446d1c` | No | Yes | operator.new |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x325970` | `0x446d2c` | No | Yes | CHIDKeyboardPC |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x446d60` | No | Yes | LIB_KeyboardPressed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x446d8c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x446db0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x446de4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x446e0c` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x446e20` | No | Yes | operator.new |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x325970` | `0x446e2c` | No | Yes | CHIDKeyboardPC |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x446e4c` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x446e5c` | No | Yes | operator.new |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x325970` | `0x446e68` | No | Yes | CHIDKeyboardPC |
| `OS_GamepadIsConnected` | `—` | `0x322270` | `0x446ed0` | No | Yes | OS_GamepadIsConnected |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x446ef8` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x446f10` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x446f28` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x446f40` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x446f58` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x446f70` | No | Yes | OS_GamepadAxis |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x446f8c` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x446fa8` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x446fc0` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x446fd8` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x446ff0` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447008` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447020` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447038` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447050` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447068` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447080` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447098` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x4470b0` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x4470c8` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x4470e0` | No | Yes | LIB_GamepadState |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x4470f8` | No | Yes | LIB_GamepadState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x447118` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x44713c` | No | Yes | operator.new |
| `CHIDJoystickXbox360` | `CHIDJoystickXbox360` | `0x31f600` | `0x447148` | No | Yes | CHIDJoystickXbox360 |
| `OS_GamepadIsConnected` | `—` | `0x322270` | `0x44715c` | No | Yes | OS_GamepadIsConnected |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x447180` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x44719c` | No | Yes | operator.new |
| `CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x3211f0` | `0x4471a8` | No | Yes | CHIDJoystickAmazon |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4471b4` | No | Yes | operator.new |
| `CHIDJoystickMogaPocket` | `CHIDJoystickMogaPocket` | `0x32fb00` | `0x4471c4` | No | Yes | CHIDJoystickMogaPocket |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4471d0` | No | Yes | operator.new |
| `CHIDJoystickMogaPro` | `CHIDJoystickMogaPro` | `0x322bb0` | `0x4471e0` | No | Yes | CHIDJoystickMogaPro |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4471ec` | No | Yes | operator.new |
| `CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x31c640` | `0x4471f8` | No | Yes | CHIDJoystickPS3 |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x447204` | No | Yes | operator.new |
| `CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x329760` | `0x447210` | No | Yes | CHIDJoystickIOSExtended |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x44721c` | No | Yes | operator.new |
| `CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x329600` | `0x447228` | No | Yes | CHIDJoystickIOSSimple |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x447234` | No | Yes | operator.new |
| `CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x32c570` | `0x447240` | No | Yes | CHIDJoystickAndroidTV |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x447264` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4472a8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e18` | — | — | DATA | No | Yes |
| `0x32dadc` | CHID::CheckForInputChange | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e378` | — | — | INDIRECTION | No | Yes |
| `0x8a6030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CHID::CheckForInputChange | CHID | WRITE | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
