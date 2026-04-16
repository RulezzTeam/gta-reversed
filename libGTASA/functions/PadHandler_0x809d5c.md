# Function: `PadHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809d5c` |
| **Signature** | `RsEventStatus PadHandler(RsEvent event, void * param)` |
| **Return Type** | `RsEventStatus` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 293 |
| **Body Range** | `0x809d5c` .. `0x80a1ef` |

## Function Metadata

**Comment:**

event.cpp:880
DWARF DIE: 13445eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809d5c
 * Signature: RsEventStatus PadHandler(RsEvent event, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: UpdateJoyButtonState @ 0x32e0a0 | CControllerConfigManager
 * CALLEE: UpdateJoyInConfigMenus_ButtonDown @ 0x31df00 | CControllerConfigManager
 * CALLEE: UpdateJoyInConfigMenus_ButtonUp @ 0x3217c0 | CControllerConfigManager
 * TYPE: void * | void
 * TYPE: RsEvent | RsEvent
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 */

/* event.cpp:880
   DWARF DIE: 13445eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RsEventStatus PadHandler(RsEvent event,void *param)

{
  long lVar1;
  int iVar2;
  RwInt32 RVar3;
  
  if (event == rsPADBUTTONUP) {
                    /* Begin: inline RsEventStatus HandlePadUp(int * PadNumber)
                       Unresolved local var: bool InCutScene@[???]
                       Unresolved local var: bool UsingDebugPad@[???]
                       Unresolved local var: int PadID@[???]
                       Unresolved local var: int ButtonNum@[???]
                       Unresolved local var: eJOY_BUTTONS JoyButtonReleased@[???] */
    iVar2 = *(int *)param;
    CPad::GetPad(iVar2);
                    /* Begin: inline bool GetMapPadOneToPadTwo(void) */
    if (CPad::m_bMapPadOneToPadTwo != '\0') {
      iVar2 = 1;
    }
    CControllerConfigManager::UpdateJoyButtonState(&ControlsManager,iVar2);
    lVar1 = (long)iVar2 + (long)iVar2 * 0x10;
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp
              (&ControlsManager,
               (uint)(ControlsManager.m_arrJoyButtonState[0][lVar1 + 1] == false) << 1,iVar2);
    RVar3 = 3;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 2] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp
              (&ControlsManager,
               (uint)(ControlsManager.m_arrJoyButtonState[0][lVar1 + 3] == false) << 2,iVar2);
    RVar3 = 5;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 4] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 6;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 5] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 7;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 6] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp
              (&ControlsManager,
               (uint)(ControlsManager.m_arrJoyButtonState[0][lVar1 + 7] == false) << 3,iVar2);
    RVar3 = 9;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 8] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 10;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 9] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 0xb;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 10] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 0xc;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xb] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 0xd;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xc] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 0xe;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xd] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    RVar3 = 0xf;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xe] != false) {
      RVar3 = 0;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp(&ControlsManager,RVar3,iVar2);
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp
              (&ControlsManager,
               (uint)(ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xf] == false) << 4,iVar2);
  }
  else {
    if (event != rsPADBUTTONDOWN) {
      return rsEVENTNOTPROCESSED;
    }
                    /* Begin: inline RsEventStatus HandlePadDown(int * PadNumber)
                       Unresolved local var: bool UsingDebugPad@[???]
                       Unresolved local var: int PadID@[???]
                       Unresolved local var: int ButtonNum@[???]
                       Unresolved local var: eJOY_BUTTONS JoyButtonPressed@[???] */
    iVar2 = *(int *)param;
    CPad::GetPad(iVar2);
                    /* Begin: inline bool GetMapPadOneToPadTwo(void) */
    if (CPad::m_bMapPadOneToPadTwo != '\0') {
      iVar2 = 1;
    }
    CControllerConfigManager::UpdateJoyButtonState(&ControlsManager,iVar2);
    lVar1 = (long)iVar2 + (long)iVar2 * 0x10;
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown
              (&ControlsManager,(uint)ControlsManager.m_arrJoyButtonState[0][lVar1],iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 1] != false) {
      RVar3 = 2;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 2] != false) {
      RVar3 = 3;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 3] != false) {
      RVar3 = 4;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 4] != false) {
      RVar3 = 5;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 5] != false) {
      RVar3 = 6;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 6] != false) {
      RVar3 = 7;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 7] != false) {
      RVar3 = 8;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 8] != false) {
      RVar3 = 9;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 9] != false) {
      RVar3 = 10;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 10] != false) {
      RVar3 = 0xb;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xb] != false) {
      RVar3 = 0xc;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xc] != false) {
      RVar3 = 0xd;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xd] != false) {
      RVar3 = 0xe;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xe] != false) {
      RVar3 = 0xf;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
    RVar3 = 0;
    if (ControlsManager.m_arrJoyButtonState[0][lVar1 + 0xf] != false) {
      RVar3 = 0x10;
    }
    CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown(&ControlsManager,RVar3,iVar2);
  }
  return rsEVENTPROCESSED;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 1 | `0x809d70` | **CBRANCH** | `` | `(ram, 0x809fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x809d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 3 | `0x809d78` | **CBRANCH** | `` | `(ram, 0x80a1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x809d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000adf, 8)` | Load value from memory address |
| 5 | `0x809d7c` | **CAST** | `(unique, 0x10000adf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x809d84` | **CALL** | `` | `(ram, 0x32fa20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x809d84` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x809d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x809da0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x809da0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x809da0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x809dac` | **CALL** | `` | `(ram, 0x32e0a0, 8), (unique, 0x100001df, 8), (unique, 0x3c500, 4)` | Direct function call |
| 13 | `0x809dac` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x809dac` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x809db0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x809db4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x809db4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x10, 8)` | Integer multiplication |
| 18 | `0x809db4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 19 | `0x809dc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x809dc0` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x809dc0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100002e7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x809dc0` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x809dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008b7, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x809dcc` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x100001e7, 8), (register, 0x4008, 4), (...` | Direct function call |
| 25 | `0x809dcc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x809dcc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x809dcc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x809dd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x809dd4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x809dd4` | **INT_ADD** | `(unique, 0x100005e7, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x809dd4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100002f7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x809dd4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x809dd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008c7, 8), (unique, 0x100005e7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x809de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x809de8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x809de8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x809de8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x809de8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 39 | `0x809dec` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x100001ef, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 40 | `0x809dec` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x809dec` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x809df4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x809df4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x809df4` | **INT_ADD** | `(unique, 0x100005ff, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer addition |
| 45 | `0x809df4` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x10000317, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x809df4` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x809df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008d7, 8), (unique, 0x100005ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x809e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x809e04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 50 | `0x809e08` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x809e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x809e08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000acf, 4), (unique, 0x10000ad3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x809e08` | **COPY** | `(unique, 0x10000acf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 54 | `0x809e08` | **COPY** | `(unique, 0x10000ad3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 55 | `0x809e0c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x100001f7, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 56 | `0x809e0c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x809e0c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x809e14` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x809e14` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x809e14` | **INT_ADD** | `(unique, 0x10000617, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8)` | Integer addition |
| 61 | `0x809e14` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000337, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x809e14` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x809e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008e7, 8), (unique, 0x10000617, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x809e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x809e28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x809e28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x809e28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x809e28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 69 | `0x809e2c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x100001ff, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 70 | `0x809e2c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x809e2c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x809e34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x809e34` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x809e34` | **INT_ADD** | `(unique, 0x1000062f, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x809e34` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x10000357, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x809e34` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x809e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008f7, 8), (unique, 0x1000062f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x809e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x809e48` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x809e48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x809e48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x809e48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 83 | `0x809e4c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x10000207, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 84 | `0x809e4c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x809e4c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x809e54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x809e54` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x809e54` | **INT_ADD** | `(unique, 0x10000647, 8)` | `(unique, 0x22800, 8), (const, 0x5, 8)` | Integer addition |
| 89 | `0x809e54` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x10000377, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x809e54` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x809e54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000907, 8), (unique, 0x10000647, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x809e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x809e64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 94 | `0x809e68` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x809e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x809e68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ac7, 4), (unique, 0x10000acb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x809e68` | **COPY** | `(unique, 0x10000ac7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 98 | `0x809e68` | **COPY** | `(unique, 0x10000acb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 99 | `0x809e6c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x1000020f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 100 | `0x809e6c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x809e6c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x809e74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x809e74` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x809e74` | **INT_ADD** | `(unique, 0x1000065f, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8)` | Integer addition |
| 105 | `0x809e74` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x10000397, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x809e74` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x809e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000917, 8), (unique, 0x1000065f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x809e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x809e84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 110 | `0x809e88` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x809e88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x809e88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000abf, 4), (unique, 0x10000ac3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x809e88` | **COPY** | `(unique, 0x10000abf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 114 | `0x809e88` | **COPY** | `(unique, 0x10000ac3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 115 | `0x809e8c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x10000217, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 116 | `0x809e8c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x809e8c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x809e94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x809e94` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x809e94` | **INT_ADD** | `(unique, 0x10000677, 8)` | `(unique, 0x22800, 8), (const, 0x7, 8)` | Integer addition |
| 121 | `0x809e94` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100003b7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x809e94` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x809e94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000927, 8), (unique, 0x10000677, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x809ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x809ea8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x809ea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x809ea8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x809ea8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 129 | `0x809eac` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x1000021f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 130 | `0x809eac` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x809eac` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x809eb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x809eb4` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x809eb4` | **INT_ADD** | `(unique, 0x1000068f, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer addition |
| 135 | `0x809eb4` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x100003d7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x809eb4` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x809eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000937, 8), (unique, 0x1000068f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x809ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x809ec8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x809ec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x809ec8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x809ec8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 143 | `0x809ecc` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x10000227, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 144 | `0x809ecc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x809ecc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x809ed4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x809ed4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x809ed4` | **INT_ADD** | `(unique, 0x100006a7, 8)` | `(unique, 0x22800, 8), (const, 0x9, 8)` | Integer addition |
| 149 | `0x809ed4` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x100003f7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x809ed4` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x809ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000947, 8), (unique, 0x100006a7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x809ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x809ee8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x809ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x809ee8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x809ee8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 157 | `0x809eec` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x1000022f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 158 | `0x809eec` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x809eec` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x809ef4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 161 | `0x809ef4` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x809ef4` | **INT_ADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x22800, 8), (const, 0xa, 8)` | Integer addition |
| 163 | `0x809ef4` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x10000417, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x809ef4` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x100006c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x809ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000957, 8), (unique, 0x100006bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x809f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x809f08` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x809f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x809f08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x809f08` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 171 | `0x809f0c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x10000237, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 172 | `0x809f0c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x809f0c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x809f14` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 175 | `0x809f14` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x809f14` | **INT_ADD** | `(unique, 0x100006d7, 8)` | `(unique, 0x22800, 8), (const, 0xb, 8)` | Integer addition |
| 177 | `0x809f14` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x10000437, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x809f14` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x809f14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000967, 8), (unique, 0x100006d7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x809f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x809f24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 182 | `0x809f28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x809f28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x809f28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ab7, 4), (unique, 0x10000abb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x809f28` | **COPY** | `(unique, 0x10000ab7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 186 | `0x809f28` | **COPY** | `(unique, 0x10000abb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 187 | `0x809f2c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x1000023f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 188 | `0x809f2c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x809f2c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x809f34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x809f34` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x809f34` | **INT_ADD** | `(unique, 0x100006ef, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8)` | Integer addition |
| 193 | `0x809f34` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x10000457, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x809f34` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x809f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000977, 8), (unique, 0x100006ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x809f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x809f48` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 198 | `0x809f48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x809f48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x809f48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 201 | `0x809f4c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x10000247, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 202 | `0x809f4c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x809f4c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x809f54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x809f54` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x809f54` | **INT_ADD** | `(unique, 0x10000707, 8)` | `(unique, 0x22800, 8), (const, 0xd, 8)` | Integer addition |
| 207 | `0x809f54` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000477, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x809f54` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x809f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000987, 8), (unique, 0x10000707, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x809f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 211 | `0x809f64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 212 | `0x809f68` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x809f68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x809f68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000aaf, 4), (unique, 0x10000ab3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x809f68` | **COPY** | `(unique, 0x10000aaf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 216 | `0x809f68` | **COPY** | `(unique, 0x10000ab3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 217 | `0x809f6c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x1000024f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 218 | `0x809f6c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x809f6c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x809f74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 221 | `0x809f74` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x809f74` | **INT_ADD** | `(unique, 0x1000071f, 8)` | `(unique, 0x22800, 8), (const, 0xe, 8)` | Integer addition |
| 223 | `0x809f74` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x10000497, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x809f74` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x809f74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000997, 8), (unique, 0x1000071f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x809f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x809f84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 228 | `0x809f88` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x809f88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x809f88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000aa7, 4), (unique, 0x10000aab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x809f88` | **COPY** | `(unique, 0x10000aa7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 232 | `0x809f88` | **COPY** | `(unique, 0x10000aab, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 233 | `0x809f8c` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x10000257, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 234 | `0x809f8c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x809f8c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x809f94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 237 | `0x809f94` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x809f94` | **INT_ADD** | `(unique, 0x10000737, 8)` | `(unique, 0x22800, 8), (const, 0xf, 8)` | Integer addition |
| 239 | `0x809f94` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x100004b7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x809f94` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x809f94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009a7, 8), (unique, 0x10000737, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x809fa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x809fa8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x809fa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x809fa8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x809fa8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 247 | `0x809fac` | **CALL** | `` | `(ram, 0x31df00, 8), (unique, 0x1000025f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 248 | `0x809fac` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x809fac` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x809fb0` | **BRANCH** | `` | `(ram, 0x80a1d4, 1)` | Unconditional jump to target address |
| 251 | `0x809fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad7, 8)` | Load value from memory address |
| 252 | `0x809fb4` | **CAST** | `(unique, 0x10000ad7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 253 | `0x809fbc` | **CALL** | `` | `(ram, 0x32fa20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 254 | `0x809fbc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x809fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 256 | `0x809fd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x809fd8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 258 | `0x809fd8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x809fe4` | **CALL** | `` | `(ram, 0x32e0a0, 8), (unique, 0x10000267, 8), (unique, 0x3c500, 4)` | Direct function call |
| 260 | `0x809fe4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x809fe4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x809fe8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x809fec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 264 | `0x809fec` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x10, 8)` | Integer multiplication |
| 265 | `0x809fec` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 266 | `0x809ff8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 267 | `0x809ff8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x809ff8` | **INT_ADD** | `(unique, 0x1000074f, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x809ff8` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x10000307, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x809ff8` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x809ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009b7, 8), (unique, 0x1000074f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x80a004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 273 | `0x80a00c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 274 | `0x80a00c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 275 | `0x80a010` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x1000026f, 8), (unique, 0x4fd00, 4), (u...` | Direct function call |
| 276 | `0x80a010` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x80a010` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x80a018` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 279 | `0x80a018` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x80a018` | **INT_ADD** | `(unique, 0x10000767, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer addition |
| 281 | `0x80a018` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000327, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x80a018` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x80a018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009c7, 8), (unique, 0x10000767, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x80a024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x80a028` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 286 | `0x80a02c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x80a02c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x80a02c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x80a030` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x10000277, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 290 | `0x80a030` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x80a030` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x80a038` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x80a038` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x80a038` | **INT_ADD** | `(unique, 0x1000077f, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8)` | Integer addition |
| 295 | `0x80a038` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x10000347, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x80a038` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x80a038` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009d7, 8), (unique, 0x1000077f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x80a044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x80a04c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 300 | `0x80a04c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x80a050` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x1000027f, 8), (unique, 0x4fd00, 4), (u...` | Direct function call |
| 302 | `0x80a050` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x80a050` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x80a058` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 305 | `0x80a058` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x80a058` | **INT_ADD** | `(unique, 0x10000797, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 307 | `0x80a058` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000367, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x80a058` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x80a058` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009e7, 8), (unique, 0x10000797, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x80a064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 311 | `0x80a06c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x80a06c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x80a06c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x80a06c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 315 | `0x80a070` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x10000287, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 316 | `0x80a070` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x80a070` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x80a078` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 319 | `0x80a078` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x80a078` | **INT_ADD** | `(unique, 0x100007af, 8)` | `(unique, 0x22800, 8), (const, 0x5, 8)` | Integer addition |
| 321 | `0x80a078` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x10000387, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x80a078` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x80a078` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009f7, 8), (unique, 0x100007af, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x80a084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x80a088` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 326 | `0x80a08c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x80a08c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x80a08c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x80a090` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x1000028f, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 330 | `0x80a090` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x80a090` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x80a098` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 333 | `0x80a098` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x80a098` | **INT_ADD** | `(unique, 0x100007c7, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8)` | Integer addition |
| 335 | `0x80a098` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100003a7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x80a098` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x80a098` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a07, 8), (unique, 0x100007c7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x80a0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 339 | `0x80a0a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 340 | `0x80a0ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x80a0ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x80a0ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x80a0b0` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x10000297, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 344 | `0x80a0b0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x80a0b0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x80a0b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 347 | `0x80a0b8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x80a0b8` | **INT_ADD** | `(unique, 0x100007df, 8)` | `(unique, 0x22800, 8), (const, 0x7, 8)` | Integer addition |
| 349 | `0x80a0b8` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100003c7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x80a0b8` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x80a0b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a17, 8), (unique, 0x100007df, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x80a0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 353 | `0x80a0cc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 354 | `0x80a0cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 355 | `0x80a0d0` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x1000029f, 8), (unique, 0x4fd00, 4), (u...` | Direct function call |
| 356 | `0x80a0d0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x80a0d0` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x80a0d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 359 | `0x80a0d8` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x80a0d8` | **INT_ADD** | `(unique, 0x100007f7, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer addition |
| 361 | `0x80a0d8` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100003e7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x80a0d8` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x80a0d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a27, 8), (unique, 0x100007f7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x80a0e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 365 | `0x80a0ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x80a0ec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x80a0ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x80a0ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 369 | `0x80a0f0` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002a7, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 370 | `0x80a0f0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x80a0f0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x80a0f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 373 | `0x80a0f8` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x80a0f8` | **INT_ADD** | `(unique, 0x1000080f, 8)` | `(unique, 0x22800, 8), (const, 0x9, 8)` | Integer addition |
| 375 | `0x80a0f8` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x10000407, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x80a0f8` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x80a0f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a37, 8), (unique, 0x1000080f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x80a104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 379 | `0x80a10c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x80a10c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 381 | `0x80a10c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x80a10c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 383 | `0x80a110` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002af, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 384 | `0x80a110` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x80a110` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x80a118` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 387 | `0x80a118` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x80a118` | **INT_ADD** | `(unique, 0x10000827, 8)` | `(unique, 0x22800, 8), (const, 0xa, 8)` | Integer addition |
| 389 | `0x80a118` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000427, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x80a118` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x1000082f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x80a118` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a47, 8), (unique, 0x10000827, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x80a124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 393 | `0x80a12c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x80a12c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x80a12c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x80a12c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 397 | `0x80a130` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002b7, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 398 | `0x80a130` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x80a130` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x80a138` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 401 | `0x80a138` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x80a138` | **INT_ADD** | `(unique, 0x1000083f, 8)` | `(unique, 0x22800, 8), (const, 0xb, 8)` | Integer addition |
| 403 | `0x80a138` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000447, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x80a138` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x80a138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a57, 8), (unique, 0x1000083f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x80a144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x80a148` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 408 | `0x80a14c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x80a14c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 410 | `0x80a14c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x80a150` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002bf, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 412 | `0x80a150` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x80a150` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x80a158` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 415 | `0x80a158` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x80a158` | **INT_ADD** | `(unique, 0x10000857, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8)` | Integer addition |
| 417 | `0x80a158` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000467, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x80a158` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x80a158` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a67, 8), (unique, 0x10000857, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x80a164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 421 | `0x80a16c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x80a16c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x80a16c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x80a16c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 425 | `0x80a170` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002c7, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 426 | `0x80a170` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x80a170` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x80a178` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 429 | `0x80a178` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x80a178` | **INT_ADD** | `(unique, 0x1000086f, 8)` | `(unique, 0x22800, 8), (const, 0xd, 8)` | Integer addition |
| 431 | `0x80a178` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000487, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x80a178` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x80a178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a77, 8), (unique, 0x1000086f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x80a184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 435 | `0x80a188` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 436 | `0x80a18c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x80a18c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 438 | `0x80a18c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x80a190` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002cf, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 440 | `0x80a190` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x80a190` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x80a198` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 443 | `0x80a198` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x80a198` | **INT_ADD** | `(unique, 0x10000887, 8)` | `(unique, 0x22800, 8), (const, 0xe, 8)` | Integer addition |
| 445 | `0x80a198` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x100004a7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x80a198` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x80a198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a87, 8), (unique, 0x10000887, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x80a1a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 449 | `0x80a1a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 450 | `0x80a1ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x80a1ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 452 | `0x80a1ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x80a1b0` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002d7, 8), (unique, 0x3b200, 4), (u...` | Direct function call |
| 454 | `0x80a1b0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x80a1b0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x80a1b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 457 | `0x80a1b8` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x80a1b8` | **INT_ADD** | `(unique, 0x1000089f, 8)` | `(unique, 0x22800, 8), (const, 0xf, 8)` | Integer addition |
| 459 | `0x80a1b8` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x100004c7, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x80a1b8` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x100008a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x80a1b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a97, 8), (unique, 0x1000089f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x80a1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 463 | `0x80a1cc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Left bit shift |
| 464 | `0x80a1cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x80a1d0` | **CALL** | `` | `(ram, 0x3217c0, 8), (unique, 0x100002df, 8), (unique, 0x4fd00, 4), (u...` | Direct function call |
| 466 | `0x80a1d0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x80a1d0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x80a1d4` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x80a1e0` | **COPY** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1)` | Direct copy/assignment of a value |
| 470 | `0x80a1ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 471 | `0x80a1ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 472 | `0x80a1ec` | **COPY** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1)` | Direct copy/assignment of a value |
| 473 | `0x80a1ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 474 | `0x80a1ec` | **COPY** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1)` | Direct copy/assignment of a value |
| 475 | `0x80a1ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4008, 8) | ? | — | 2511 | 2512 | 1 |
| event | (register, 0x4000, 4) | ? | — | 27 | 38 | 11 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 587 | 2434 | 1847 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 86 | 2438 | 2352 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 650 | 1134 | 484 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 647 | 1134 | 487 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 701 | 1132 | 431 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 698 | 1132 | 434 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 730 | 1130 | 400 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 727 | 1130 | 403 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 759 | 1128 | 369 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 756 | 1128 | 372 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 810 | 1126 | 316 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 807 | 1126 | 319 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 837 | 1124 | 287 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 834 | 1124 | 290 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 864 | 1122 | 258 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 861 | 1122 | 261 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 893 | 1120 | 227 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 890 | 1120 | 230 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 920 | 1118 | 198 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 917 | 1118 | 201 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 949 | 1116 | 167 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 946 | 1116 | 170 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 978 | 1114 | 136 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 975 | 1114 | 139 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 134 | 1133 | 999 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 129 | 1133 | 1004 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 163 | 1131 | 968 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 190 | 1129 | 939 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 185 | 1129 | 944 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 217 | 1127 | 910 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 212 | 1127 | 915 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 246 | 1125 | 879 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 275 | 1123 | 848 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 302 | 1121 | 819 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 297 | 1121 | 824 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 329 | 1119 | 790 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 324 | 1119 | 795 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 356 | 1117 | 761 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 351 | 1117 | 766 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 383 | 1115 | 732 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 378 | 1115 | 737 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 412 | 1113 | 701 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 439 | 1112 | 673 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 434 | 1112 | 678 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 468 | 1111 | 643 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 497 | 1110 | 613 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 524 | 1108 | 584 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 519 | 1108 | 589 |
| RVar3 | (unique, 0x10000aa7, 4) | ? | — | 1110 | 2499 | 1389 |
| RVar3 | (unique, 0x10000aab, 4) | ? | — | 1110 | 2500 | 1390 |
| RVar3 | (unique, 0x10000aaf, 4) | ? | — | 1111 | 2501 | 1390 |
| RVar3 | (unique, 0x10000ab3, 4) | ? | — | 1111 | 2502 | 1391 |
| RVar3 | (unique, 0x10000ab7, 4) | ? | — | 1113 | 2503 | 1390 |
| RVar3 | (unique, 0x10000abb, 4) | ? | — | 1113 | 2504 | 1391 |
| RVar3 | (unique, 0x10000abf, 4) | ? | — | 1123 | 2505 | 1382 |
| RVar3 | (unique, 0x10000ac3, 4) | ? | — | 1123 | 2506 | 1383 |
| RVar3 | (unique, 0x10000ac7, 4) | ? | — | 1125 | 2507 | 1382 |
| RVar3 | (unique, 0x10000acb, 4) | ? | — | 1125 | 2508 | 1383 |
| RVar3 | (unique, 0x10000acf, 4) | ? | — | 1131 | 2509 | 1378 |
| RVar3 | (unique, 0x10000ad3, 4) | ? | — | 1131 | 2510 | 1379 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1134 | 1926 | 792 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1132 | 1747 | 615 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1130 | 1933 | 803 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1128 | 1936 | 808 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1126 | 1763 | 637 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1124 | 1767 | 643 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1122 | 1771 | 649 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1120 | 1947 | 827 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1118 | 1779 | 661 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1116 | 1952 | 836 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1114 | 1955 | 841 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1133 | 1672 | 539 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1129 | 1680 | 551 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1127 | 1684 | 557 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1121 | 1696 | 575 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1119 | 1700 | 581 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1117 | 1704 | 587 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1115 | 1708 | 593 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1112 | 1716 | 604 |
| RVar3 | (register, 0x4040, 4) | ? | — | 1108 | 1728 | 620 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 579 | 1138 | 559 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 574 | 1138 | 564 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 78 | 1136 | 1058 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 73 | 1136 | 1063 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 547 | 1138 | 591 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 46 | 1136 | 1090 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | void * | 1 |
| event | RsEvent | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| event | RsEvent | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (unique, 0x3b200, 4) | 0x80a02c | CALL@0x80a030 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a06c | CALL@0x80a070 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a08c | CALL@0x80a090 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a0ac | CALL@0x80a0b0 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a0ec | CALL@0x80a0f0 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a10c | CALL@0x80a110 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a12c | CALL@0x80a130 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a14c | CALL@0x80a150 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a16c | CALL@0x80a170 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a18c | CALL@0x80a190 |
| RVar3 | (unique, 0x3b200, 4) | 0x80a1ac | CALL@0x80a1b0 |
| RVar3 | (unique, 0x3b200, 4) | 0x809de8 | CALL@0x809dec |
| RVar3 | (unique, 0x3b200, 4) | 0x809e08 | CALL@0x809e0c |
| RVar3 | (unique, 0x3b200, 4) | 0x809e28 | CALL@0x809e2c |
| RVar3 | (unique, 0x3b200, 4) | 0x809e48 | CALL@0x809e4c |
| RVar3 | (unique, 0x3b200, 4) | 0x809e68 | CALL@0x809e6c |
| RVar3 | (unique, 0x3b200, 4) | 0x809e88 | CALL@0x809e8c |
| RVar3 | (unique, 0x3b200, 4) | 0x809ea8 | CALL@0x809eac |
| RVar3 | (unique, 0x3b200, 4) | 0x809ec8 | CALL@0x809ecc |
| RVar3 | (unique, 0x3b200, 4) | 0x809ee8 | CALL@0x809eec |
| RVar3 | (unique, 0x3b200, 4) | 0x809f08 | CALL@0x809f0c |
| RVar3 | (unique, 0x3b200, 4) | 0x809f28 | CALL@0x809f2c |
| RVar3 | (unique, 0x3b200, 4) | 0x809f48 | CALL@0x809f4c |
| RVar3 | (unique, 0x3b200, 4) | 0x809f68 | CALL@0x809f6c |
| RVar3 | (unique, 0x3b200, 4) | 0x809f88 | CALL@0x809f8c |
| RVar3 | (unique, 0x3b200, 4) | 0x809fa8 | CALL@0x809fac |
| iVar2 | (unique, 0x3c500, 4) | 0x809fd8 | CALL@0x809fe4, INT_SEXT@0x809fe8, INT_SEXT@0x809fec, CALL@0x80a010, CALL@0x80a030, CALL... |
| iVar2 | (unique, 0x3c500, 4) | 0x809da0 | CALL@0x809dac, INT_SEXT@0x809db0, INT_SEXT@0x809db4, CALL@0x809dcc, CALL@0x809dec, CALL... |

### SSA Def-Use Graph

Nodes: 88 | Edges: 242

## Decompiler AST

Nodes: 1015 | Edges: 1014

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809d5c | — |
| block_1 | BlockNode | B1 | 0x809fb4 | — |
| block_2 | BlockNode | B2 | 0x809fd8 | — |
| block_3 | BlockNode | B3 | 0x809fd8 | — |
| block_4 | BlockNode | B4 | 0x80a02c | — |
| block_5 | BlockNode | B5 | 0x80a02c | — |
| block_6 | BlockNode | B6 | 0x80a06c | — |
| block_7 | BlockNode | B7 | 0x80a06c | — |
| block_8 | BlockNode | B8 | 0x80a08c | — |
| block_9 | BlockNode | B9 | 0x80a08c | — |
| block_10 | BlockNode | B10 | 0x80a0ac | — |
| block_11 | BlockNode | B11 | 0x80a0ac | — |
| block_12 | BlockNode | B12 | 0x80a0ec | — |
| block_13 | BlockNode | B13 | 0x80a0ec | — |
| block_14 | BlockNode | B14 | 0x80a10c | — |
| block_15 | BlockNode | B15 | 0x80a10c | — |
| block_16 | BlockNode | B16 | 0x80a12c | — |
| block_17 | BlockNode | B17 | 0x80a12c | — |
| block_18 | BlockNode | B18 | 0x80a14c | — |
| block_19 | BlockNode | B19 | 0x80a14c | — |
| block_20 | BlockNode | B20 | 0x80a16c | — |
| block_21 | BlockNode | B21 | 0x80a16c | — |
| block_22 | BlockNode | B22 | 0x80a18c | — |
| block_23 | BlockNode | B23 | 0x80a18c | — |
| block_24 | BlockNode | B24 | 0x80a1ac | — |
| block_25 | BlockNode | B25 | 0x80a1ac | — |
| block_26 | BlockNode | B26 | 0x809d74 | — |
| block_27 | BlockNode | B27 | 0x80a1dc | — |
| block_28 | BlockNode | B28 | 0x809d7c | — |
| block_29 | BlockNode | B29 | 0x809da0 | — |
| block_30 | BlockNode | B30 | 0x809da0 | — |
| block_31 | BlockNode | B31 | 0x809de8 | — |
| block_32 | BlockNode | B32 | 0x809de8 | — |
| block_33 | BlockNode | B33 | 0x809e08 | — |
| block_34 | BlockNode | B34 | 0x809e08 | — |
| block_35 | BlockNode | B35 | 0x809e28 | — |
| block_36 | BlockNode | B36 | 0x809e28 | — |
| block_37 | BlockNode | B37 | 0x809e48 | — |
| block_38 | BlockNode | B38 | 0x809e48 | — |
| block_39 | BlockNode | B39 | 0x809e68 | — |
| block_40 | BlockNode | B40 | 0x809e68 | — |
| block_41 | BlockNode | B41 | 0x809e88 | — |
| block_42 | BlockNode | B42 | 0x809e88 | — |
| block_43 | BlockNode | B43 | 0x809ea8 | — |
| block_44 | BlockNode | B44 | 0x809ea8 | — |
| block_45 | BlockNode | B45 | 0x809ec8 | — |
| block_46 | BlockNode | B46 | 0x809ec8 | — |
| block_47 | BlockNode | B47 | 0x809ee8 | — |
| block_48 | BlockNode | B48 | 0x809ee8 | — |
| block_49 | BlockNode | B49 | 0x809f08 | — |
| block_50 | BlockNode | B50 | 0x809f08 | — |
| block_51 | BlockNode | B51 | 0x809f28 | — |
| block_52 | BlockNode | B52 | 0x809f28 | — |
| block_53 | BlockNode | B53 | 0x809f48 | — |
| block_54 | BlockNode | B54 | 0x809f48 | — |
| block_55 | BlockNode | B55 | 0x809f68 | — |
| block_56 | BlockNode | B56 | 0x809f68 | — |
| block_57 | BlockNode | B57 | 0x809f88 | — |
| block_58 | BlockNode | B58 | 0x809f88 | — |
| block_59 | BlockNode | B59 | 0x809fa8 | — |
| block_60 | BlockNode | B60 | 0x809fa8 | — |
| block_61 | BlockNode | B61 | 0x80a1d4 | — |
| stmt_0 | StmtNode | assignment | 0x809d6c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x809d70 | 1 |
| expr_3 | ExprNode | None (ram, 0x809fb4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x809d74 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x809d78 | 3 |
| expr_7 | ExprNode | None (ram, 0x80a1dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x809d7c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000adf, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x809d7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000adf, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | call | 0x809d84 | 6 |
| expr_13 | ExprNode | None (ram, 0x32fa20, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x809d84 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x809d9c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xcc2990, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x809da0 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x809da0 | 10 |
| expr_21 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x809da0 | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_24 | StmtNode | call | 0x809dac | 12 |
| expr_25 | ExprNode | None (ram, 0x32e0a0, 8), (unique, 0x100001df, 8), (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x809dac | 13 |
| expr_27 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x809dac | 14 |
| expr_29 | ExprNode | (unique, 0x100001df, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x809db0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x809db4 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (unique, 0x3c500, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x809db4 | 17 |
| expr_35 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x809db4 | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb900, 8) | — | — |
| stmt_38 | StmtNode | load | 0x809dc0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x809dc0 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x809dc0 | 21 |
| expr_43 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100002e7, 8), (const, 0x38ec, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x809dc0 | 22 |
| expr_45 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x100005d7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x809dc0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008b7, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | call | 0x809dcc | 24 |
| expr_49 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x100001e7, 8), (register, 0x4008, 4), (uni... | — | — |
| stmt_50 | StmtNode | assignment | 0x809dcc | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x809dcc | 26 |
| expr_53 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x6b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x809dcc | 27 |
| expr_55 | ExprNode | (unique, 0x100001e7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x809dd4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x809dd4 | 29 |
| expr_59 | ExprNode | (unique, 0x100002f7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x809dd4 | 30 |
| expr_61 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x809dd4 | 31 |
| expr_63 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100002f7, 8), (const, 0x38ec, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x809dd4 | 32 |
| expr_65 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100005ef, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x809dd4 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008c7, 8), (unique, 0x100005e7, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x809de0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x809de8 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x809de8 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x809de8 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x809de8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | call | 0x809dec | 39 |
| expr_79 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x100001ef, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_80 | StmtNode | assignment | 0x809dec | 40 |
| expr_81 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x86, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x809dec | 41 |
| expr_83 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_84 | StmtNode | load | 0x809df4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x809df4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000317, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x809df4 | 44 |
| expr_89 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x809df4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000607, 8) (unique, 0x10000317, 8), (const, 0x38ec, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x809df4 | 46 |
| expr_93 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x10000607, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x809df4 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008d7, 8), (unique, 0x100005ff, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x809e00 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x809e04 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x809e08 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x809e08 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x809e08 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000acf, 4), (unique, 0x10000ad3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x809e08 | 53 |
| expr_107 | ExprNode | (unique, 0x10000acf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x809e08 | 54 |
| expr_109 | ExprNode | (unique, 0x10000ad3, 4) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | call | 0x809e0c | 55 |
| expr_111 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x100001f7, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x809e0c | 56 |
| expr_113 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xa3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x809e0c | 57 |
| expr_115 | ExprNode | (unique, 0x100001f7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x809e14 | 58 |
| expr_117 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x809e14 | 59 |
| expr_119 | ExprNode | (unique, 0x10000337, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x809e14 | 60 |
| expr_121 | ExprNode | (unique, 0x10000617, 8) (unique, 0x22800, 8), (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x809e14 | 61 |
| expr_123 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x10000337, 8), (const, 0x38ec, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x809e14 | 62 |
| expr_125 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x1000061f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x809e14 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008e7, 8), (unique, 0x10000617, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x809e20 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x809e28 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x809e28 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x809e28 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x809e28 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | call | 0x809e2c | 69 |
| expr_139 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x100001ff, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_140 | StmtNode | assignment | 0x809e2c | 70 |
| expr_141 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xbe, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x809e2c | 71 |
| expr_143 | ExprNode | (unique, 0x100001ff, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x809e34 | 72 |
| expr_145 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x809e34 | 73 |
| expr_147 | ExprNode | (unique, 0x10000357, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x809e34 | 74 |
| expr_149 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x809e34 | 75 |
| expr_151 | ExprNode | (unique, 0x10000637, 8) (unique, 0x10000357, 8), (const, 0x38ec, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x809e34 | 76 |
| expr_153 | ExprNode | (unique, 0x100008f7, 8) (unique, 0x10000637, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x809e34 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008f7, 8), (unique, 0x1000062f, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x809e40 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x809e48 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x809e48 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x809e48 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x809e48 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_166 | StmtNode | call | 0x809e4c | 83 |
| expr_167 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x10000207, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_168 | StmtNode | assignment | 0x809e4c | 84 |
| expr_169 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xd9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x809e4c | 85 |
| expr_171 | ExprNode | (unique, 0x10000207, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x809e54 | 86 |
| expr_173 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x809e54 | 87 |
| expr_175 | ExprNode | (unique, 0x10000377, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x809e54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000647, 8) (unique, 0x22800, 8), (const, 0x5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x809e54 | 89 |
| expr_179 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x10000377, 8), (const, 0x38ec, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x809e54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000907, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x809e54 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000907, 8), (unique, 0x10000647, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x809e60 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x809e64 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x809e68 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x809e68 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x809e68 | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000ac7, 4), (unique, 0x10000acb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x809e68 | 97 |
| expr_195 | ExprNode | (unique, 0x10000ac7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x809e68 | 98 |
| expr_197 | ExprNode | (unique, 0x10000acb, 4) (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | call | 0x809e6c | 99 |
| expr_199 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x1000020f, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_200 | StmtNode | assignment | 0x809e6c | 100 |
| expr_201 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xf6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x809e6c | 101 |
| expr_203 | ExprNode | (unique, 0x1000020f, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_204 | StmtNode | load | 0x809e74 | 102 |
| expr_205 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x809e74 | 103 |
| expr_207 | ExprNode | (unique, 0x10000397, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x809e74 | 104 |
| expr_209 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x22800, 8), (const, 0x6, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x809e74 | 105 |
| expr_211 | ExprNode | (unique, 0x10000667, 8) (unique, 0x10000397, 8), (const, 0x38ec, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x809e74 | 106 |
| expr_213 | ExprNode | (unique, 0x10000917, 8) (unique, 0x10000667, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x809e74 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000917, 8), (unique, 0x1000065f, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x809e80 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x809e84 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x809e88 | 110 |
| expr_221 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x809e88 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x809e88 | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000abf, 4), (unique, 0x10000ac3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x809e88 | 113 |
| expr_227 | ExprNode | (unique, 0x10000abf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x809e88 | 114 |
| expr_229 | ExprNode | (unique, 0x10000ac3, 4) (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | call | 0x809e8c | 115 |
| expr_231 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x10000217, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_232 | StmtNode | assignment | 0x809e8c | 116 |
| expr_233 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x113, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x809e8c | 117 |
| expr_235 | ExprNode | (unique, 0x10000217, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_236 | StmtNode | load | 0x809e94 | 118 |
| expr_237 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x809e94 | 119 |
| expr_239 | ExprNode | (unique, 0x100003b7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x809e94 | 120 |
| expr_241 | ExprNode | (unique, 0x10000677, 8) (unique, 0x22800, 8), (const, 0x7, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x809e94 | 121 |
| expr_243 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x100003b7, 8), (const, 0x38ec, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x809e94 | 122 |
| expr_245 | ExprNode | (unique, 0x10000927, 8) (unique, 0x1000067f, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x809e94 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000927, 8), (unique, 0x10000677, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x809ea0 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x809ea8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x809ea8 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x809ea8 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x809ea8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_258 | StmtNode | call | 0x809eac | 129 |
| expr_259 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x1000021f, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x809eac | 130 |
| expr_261 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x12e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x809eac | 131 |
| expr_263 | ExprNode | (unique, 0x1000021f, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_264 | StmtNode | load | 0x809eb4 | 132 |
| expr_265 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x809eb4 | 133 |
| expr_267 | ExprNode | (unique, 0x100003d7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x809eb4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x809eb4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000697, 8) (unique, 0x100003d7, 8), (const, 0x38ec, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x809eb4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000937, 8) (unique, 0x10000697, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x809eb4 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000937, 8), (unique, 0x1000068f, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x809ec0 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x809ec8 | 139 |
| expr_279 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x809ec8 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x809ec8 | 141 |
| expr_283 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x809ec8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_286 | StmtNode | call | 0x809ecc | 143 |
| expr_287 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x10000227, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_288 | StmtNode | assignment | 0x809ecc | 144 |
| expr_289 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x149, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x809ecc | 145 |
| expr_291 | ExprNode | (unique, 0x10000227, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_292 | StmtNode | load | 0x809ed4 | 146 |
| expr_293 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x809ed4 | 147 |
| expr_295 | ExprNode | (unique, 0x100003f7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x809ed4 | 148 |
| expr_297 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x22800, 8), (const, 0x9, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x809ed4 | 149 |
| expr_299 | ExprNode | (unique, 0x100006af, 8) (unique, 0x100003f7, 8), (const, 0x38ec, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x809ed4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000947, 8) (unique, 0x100006af, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x809ed4 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000947, 8), (unique, 0x100006a7, 8), (const,... | — | — |
| stmt_304 | StmtNode | assignment | 0x809ee0 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x809ee8 | 153 |
| expr_307 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x809ee8 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x809ee8 | 155 |
| expr_311 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x809ee8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_314 | StmtNode | call | 0x809eec | 157 |
| expr_315 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x1000022f, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_316 | StmtNode | assignment | 0x809eec | 158 |
| expr_317 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x164, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x809eec | 159 |
| expr_319 | ExprNode | (unique, 0x1000022f, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_320 | StmtNode | load | 0x809ef4 | 160 |
| expr_321 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x809ef4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000417, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x809ef4 | 162 |
| expr_325 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x22800, 8), (const, 0xa, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x809ef4 | 163 |
| expr_327 | ExprNode | (unique, 0x100006c7, 8) (unique, 0x10000417, 8), (const, 0x38ec, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x809ef4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000957, 8) (unique, 0x100006c7, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x809ef4 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000957, 8), (unique, 0x100006bf, 8), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x809f00 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x809f08 | 167 |
| expr_335 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x809f08 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x809f08 | 169 |
| expr_339 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x809f08 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_342 | StmtNode | call | 0x809f0c | 171 |
| expr_343 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x10000237, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_344 | StmtNode | assignment | 0x809f0c | 172 |
| expr_345 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x17f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x809f0c | 173 |
| expr_347 | ExprNode | (unique, 0x10000237, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_348 | StmtNode | load | 0x809f14 | 174 |
| expr_349 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x809f14 | 175 |
| expr_351 | ExprNode | (unique, 0x10000437, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x809f14 | 176 |
| expr_353 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x22800, 8), (const, 0xb, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x809f14 | 177 |
| expr_355 | ExprNode | (unique, 0x100006df, 8) (unique, 0x10000437, 8), (const, 0x38ec, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x809f14 | 178 |
| expr_357 | ExprNode | (unique, 0x10000967, 8) (unique, 0x100006df, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x809f14 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000967, 8), (unique, 0x100006d7, 8), (const,... | — | — |
| stmt_360 | StmtNode | assignment | 0x809f20 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x809f24 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x809f28 | 182 |
| expr_365 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x809f28 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x809f28 | 184 |
| expr_369 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000ab7, 4), (unique, 0x10000abb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x809f28 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ab7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x809f28 | 186 |
| expr_373 | ExprNode | (unique, 0x10000abb, 4) (register, 0x4040, 4) | — | — |
| stmt_374 | StmtNode | call | 0x809f2c | 187 |
| expr_375 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x1000023f, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_376 | StmtNode | assignment | 0x809f2c | 188 |
| expr_377 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x19c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x809f2c | 189 |
| expr_379 | ExprNode | (unique, 0x1000023f, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_380 | StmtNode | load | 0x809f34 | 190 |
| expr_381 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x809f34 | 191 |
| expr_383 | ExprNode | (unique, 0x10000457, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x809f34 | 192 |
| expr_385 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x22800, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x809f34 | 193 |
| expr_387 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x10000457, 8), (const, 0x38ec, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x809f34 | 194 |
| expr_389 | ExprNode | (unique, 0x10000977, 8) (unique, 0x100006f7, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x809f34 | 195 |
| expr_391 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000977, 8), (unique, 0x100006ef, 8), (const,... | — | — |
| stmt_392 | StmtNode | assignment | 0x809f40 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x809f48 | 197 |
| expr_395 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x809f48 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x809f48 | 199 |
| expr_399 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x809f48 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (const, 0xd, 4) | — | — |
| stmt_402 | StmtNode | call | 0x809f4c | 201 |
| expr_403 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x10000247, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_404 | StmtNode | assignment | 0x809f4c | 202 |
| expr_405 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x1b7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x809f4c | 203 |
| expr_407 | ExprNode | (unique, 0x10000247, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_408 | StmtNode | load | 0x809f54 | 204 |
| expr_409 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x809f54 | 205 |
| expr_411 | ExprNode | (unique, 0x10000477, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x809f54 | 206 |
| expr_413 | ExprNode | (unique, 0x10000707, 8) (unique, 0x22800, 8), (const, 0xd, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x809f54 | 207 |
| expr_415 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000477, 8), (const, 0x38ec, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x809f54 | 208 |
| expr_417 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x809f54 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000987, 8), (unique, 0x10000707, 8), (const,... | — | — |
| stmt_420 | StmtNode | assignment | 0x809f60 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x809f64 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (const, 0xe, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x809f68 | 212 |
| expr_425 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x809f68 | 213 |
| expr_427 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x809f68 | 214 |
| expr_429 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000aaf, 4), (unique, 0x10000ab3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x809f68 | 215 |
| expr_431 | ExprNode | (unique, 0x10000aaf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x809f68 | 216 |
| expr_433 | ExprNode | (unique, 0x10000ab3, 4) (register, 0x4040, 4) | — | — |
| stmt_434 | StmtNode | call | 0x809f6c | 217 |
| expr_435 | ExprNode | None (ram, 0x31df00, 8), (unique, 0x1000024f, 8), (unique, 0x3b200, 4), (uniq... | — | — |
| stmt_436 | StmtNode | assignment | 0x809f6c | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809d6c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 1 | 0x809d70 | if ((register, 0x108, 1)) goto (ram, 0x809fb4, 1) |  | (ram, 0x809fb4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x809d74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x809d78 | if ((register, 0x108, 1)) goto (ram, 0x80a1dc, 1) |  | (ram, 0x80a1dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x809d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000adf, 8) | exact |
| 5 | 0x809d7c | (unique, 0x10000adf, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000adf, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x809d84 | (ram, 0x32fa20, 8)((unique, 0x48f00, 4)) |  | (ram, 0x32fa20, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x809d84 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x32, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x32, 4) | inferred |
| 8 | 0x809d9c | (register, 0x108, 1) = int_notequal((ram, 0xcc2990, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcc2990, 1), (const, 0x0, 1) | inferred |
| 9 | 0x809da0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x809da0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x809da0 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 12 | 0x809dac | (ram, 0x32e0a0, 8)((unique, 0x100001df, 8), (unique, 0x3c500, 4)) |  | (ram, 0x32e0a0, 8), (unique, 0x100001df, 8), (unique, 0x3c500, 4) | inferred |
| 13 | 0x809dac | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x4e, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x4e, 4) | inferred |
| 14 | 0x809dac | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 15 | 0x809db0 | (register, 0x4040, 8) = int_sext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 16 | 0x809db4 | (unique, 0xb700, 8) = int_sext((unique, 0x3c500, 4)) | (unique, 0xb700, 8) | (unique, 0x3c500, 4) | inferred |
| 17 | 0x809db4 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 18 | 0x809db4 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 19 | 0x809dc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x809dc0 | (unique, 0x100002e7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002e7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 21 | 0x809dc0 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x38ec, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100002e7, 8), (const, 0x38ec, 8) | inferred |
| 22 | 0x809dc0 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x100005d7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x809dc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100008b7, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008b7, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 24 | 0x809dcc | (ram, 0x31df00, 8)((unique, 0x100001e7, 8), (register, 0x4008, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x100001e7, 8), (register, 0x4008, 4),... | inferred |
| 25 | 0x809dcc | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 26 | 0x809dcc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x6b, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x6b, 4) | inferred |
| 27 | 0x809dcc | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 28 | 0x809dd4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x809dd4 | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 30 | 0x809dd4 | (unique, 0x100005e7, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x100005e7, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 31 | 0x809dd4 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x38ec, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100002f7, 8), (const, 0x38ec, 8) | inferred |
| 32 | 0x809dd4 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 33 | 0x809dd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100008c7, 8), (unique, 0x100005e7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008c7, 8), (unique, 0x100005e7, 8), (const, 0x1, 8) | inferred |
| 34 | 0x809de0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 35 | 0x809de8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x809de8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x809de8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x809de8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 39 | 0x809dec | (ram, 0x31df00, 8)((unique, 0x100001ef, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x100001ef, 8), (unique, 0x3b200, 4), ... | inferred |
| 40 | 0x809dec | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x86, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x86, 4) | inferred |
| 41 | 0x809dec | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 42 | 0x809df4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x809df4 | (unique, 0x10000317, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000317, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 44 | 0x809df4 | (unique, 0x100005ff, 8) = (unique, 0x22800, 8) + (const, 0x2, 8) | (unique, 0x100005ff, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | exact |
| 45 | 0x809df4 | (unique, 0x10000607, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x38ec, 8)) | (unique, 0x10000607, 8) | (unique, 0x10000317, 8), (const, 0x38ec, 8) | inferred |
| 46 | 0x809df4 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 47 | 0x809df4 | (unique, 0xe300, 8) = ptradd((unique, 0x100008d7, 8), (unique, 0x100005ff, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008d7, 8), (unique, 0x100005ff, 8), (const, 0x1, 8) | inferred |
| 48 | 0x809e00 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 49 | 0x809e04 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 50 | 0x809e08 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x809e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x809e08 | (unique, 0x3b200, 4) = phi((unique, 0x10000acf, 4), (unique, 0x10000ad3, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000acf, 4), (unique, 0x10000ad3, 4) | inferred |
| 53 | 0x809e08 | (unique, 0x10000acf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000acf, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x809e08 | (unique, 0x10000ad3, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ad3, 4) | (register, 0x4040, 4) | inferred |
| 55 | 0x809e0c | (ram, 0x31df00, 8)((unique, 0x100001f7, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x100001f7, 8), (unique, 0x3b200, 4), ... | inferred |
| 56 | 0x809e0c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xa3, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xa3, 4) | inferred |
| 57 | 0x809e0c | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 58 | 0x809e14 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x809e14 | (unique, 0x10000337, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000337, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 60 | 0x809e14 | (unique, 0x10000617, 8) = (unique, 0x22800, 8) + (const, 0x3, 8) | (unique, 0x10000617, 8) | (unique, 0x22800, 8), (const, 0x3, 8) | exact |
| 61 | 0x809e14 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x38ec, 8)) | (unique, 0x1000061f, 8) | (unique, 0x10000337, 8), (const, 0x38ec, 8) | inferred |
| 62 | 0x809e14 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x1000061f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x809e14 | (unique, 0xe300, 8) = ptradd((unique, 0x100008e7, 8), (unique, 0x10000617, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008e7, 8), (unique, 0x10000617, 8), (const, 0x1, 8) | inferred |
| 64 | 0x809e20 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 65 | 0x809e28 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x809e28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x809e28 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x809e28 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 69 | 0x809e2c | (ram, 0x31df00, 8)((unique, 0x100001ff, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x100001ff, 8), (unique, 0x3b200, 4), ... | inferred |
| 70 | 0x809e2c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xbe, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xbe, 4) | inferred |
| 71 | 0x809e2c | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 72 | 0x809e34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x809e34 | (unique, 0x10000357, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000357, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 74 | 0x809e34 | (unique, 0x1000062f, 8) = (unique, 0x22800, 8) + (const, 0x4, 8) | (unique, 0x1000062f, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | exact |
| 75 | 0x809e34 | (unique, 0x10000637, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x38ec, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000357, 8), (const, 0x38ec, 8) | inferred |
| 76 | 0x809e34 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 77 | 0x809e34 | (unique, 0xe300, 8) = ptradd((unique, 0x100008f7, 8), (unique, 0x1000062f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008f7, 8), (unique, 0x1000062f, 8), (const, 0x1, 8) | inferred |
| 78 | 0x809e40 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 79 | 0x809e48 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x809e48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x809e48 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 82 | 0x809e48 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 83 | 0x809e4c | (ram, 0x31df00, 8)((unique, 0x10000207, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x10000207, 8), (unique, 0x3b200, 4), ... | inferred |
| 84 | 0x809e4c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xd9, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xd9, 4) | inferred |
| 85 | 0x809e4c | (unique, 0x10000207, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000207, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 86 | 0x809e54 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x809e54 | (unique, 0x10000377, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000377, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 88 | 0x809e54 | (unique, 0x10000647, 8) = (unique, 0x22800, 8) + (const, 0x5, 8) | (unique, 0x10000647, 8) | (unique, 0x22800, 8), (const, 0x5, 8) | exact |
| 89 | 0x809e54 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x38ec, 8)) | (unique, 0x1000064f, 8) | (unique, 0x10000377, 8), (const, 0x38ec, 8) | inferred |
| 90 | 0x809e54 | (unique, 0x10000907, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 91 | 0x809e54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000907, 8), (unique, 0x10000647, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000907, 8), (unique, 0x10000647, 8), (const, 0x1, 8) | inferred |
| 92 | 0x809e60 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 93 | 0x809e64 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 94 | 0x809e68 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x809e68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x809e68 | (unique, 0x3b200, 4) = phi((unique, 0x10000ac7, 4), (unique, 0x10000acb, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000ac7, 4), (unique, 0x10000acb, 4) | inferred |
| 97 | 0x809e68 | (unique, 0x10000ac7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000ac7, 4) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x809e68 | (unique, 0x10000acb, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000acb, 4) | (register, 0x4040, 4) | inferred |
| 99 | 0x809e6c | (ram, 0x31df00, 8)((unique, 0x1000020f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x1000020f, 8), (unique, 0x3b200, 4), ... | inferred |
| 100 | 0x809e6c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xf6, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xf6, 4) | inferred |
| 101 | 0x809e6c | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 102 | 0x809e74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x809e74 | (unique, 0x10000397, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000397, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 104 | 0x809e74 | (unique, 0x1000065f, 8) = (unique, 0x22800, 8) + (const, 0x6, 8) | (unique, 0x1000065f, 8) | (unique, 0x22800, 8), (const, 0x6, 8) | exact |
| 105 | 0x809e74 | (unique, 0x10000667, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x38ec, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000397, 8), (const, 0x38ec, 8) | inferred |
| 106 | 0x809e74 | (unique, 0x10000917, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x10000917, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 107 | 0x809e74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000917, 8), (unique, 0x1000065f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000917, 8), (unique, 0x1000065f, 8), (const, 0x1, 8) | inferred |
| 108 | 0x809e80 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 109 | 0x809e84 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 110 | 0x809e88 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x809e88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x809e88 | (unique, 0x3b200, 4) = phi((unique, 0x10000abf, 4), (unique, 0x10000ac3, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000abf, 4), (unique, 0x10000ac3, 4) | inferred |
| 113 | 0x809e88 | (unique, 0x10000abf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000abf, 4) | (unique, 0x3b200, 4) | inferred |
| 114 | 0x809e88 | (unique, 0x10000ac3, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ac3, 4) | (register, 0x4040, 4) | inferred |
| 115 | 0x809e8c | (ram, 0x31df00, 8)((unique, 0x10000217, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x10000217, 8), (unique, 0x3b200, 4), ... | inferred |
| 116 | 0x809e8c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x113, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x113, 4) | inferred |
| 117 | 0x809e8c | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 118 | 0x809e94 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x809e94 | (unique, 0x100003b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100003b7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 120 | 0x809e94 | (unique, 0x10000677, 8) = (unique, 0x22800, 8) + (const, 0x7, 8) | (unique, 0x10000677, 8) | (unique, 0x22800, 8), (const, 0x7, 8) | exact |
| 121 | 0x809e94 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x38ec, 8)) | (unique, 0x1000067f, 8) | (unique, 0x100003b7, 8), (const, 0x38ec, 8) | inferred |
| 122 | 0x809e94 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000067f, 8), (const, 0x0, 8) | inferred |
| 123 | 0x809e94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000927, 8), (unique, 0x10000677, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000927, 8), (unique, 0x10000677, 8), (const, 0x1, 8) | inferred |
| 124 | 0x809ea0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 125 | 0x809ea8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x809ea8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x809ea8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 128 | 0x809ea8 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 129 | 0x809eac | (ram, 0x31df00, 8)((unique, 0x1000021f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x1000021f, 8), (unique, 0x3b200, 4), ... | inferred |
| 130 | 0x809eac | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x12e, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x12e, 4) | inferred |
| 131 | 0x809eac | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 132 | 0x809eb4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x809eb4 | (unique, 0x100003d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100003d7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 134 | 0x809eb4 | (unique, 0x1000068f, 8) = (unique, 0x22800, 8) + (const, 0x8, 8) | (unique, 0x1000068f, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | exact |
| 135 | 0x809eb4 | (unique, 0x10000697, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x38ec, 8)) | (unique, 0x10000697, 8) | (unique, 0x100003d7, 8), (const, 0x38ec, 8) | inferred |
| 136 | 0x809eb4 | (unique, 0x10000937, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x10000937, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 137 | 0x809eb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000937, 8), (unique, 0x1000068f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000937, 8), (unique, 0x1000068f, 8), (const, 0x1, 8) | inferred |
| 138 | 0x809ec0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 139 | 0x809ec8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x809ec8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 141 | 0x809ec8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 142 | 0x809ec8 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 143 | 0x809ecc | (ram, 0x31df00, 8)((unique, 0x10000227, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x10000227, 8), (unique, 0x3b200, 4), ... | inferred |
| 144 | 0x809ecc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x149, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x149, 4) | inferred |
| 145 | 0x809ecc | (unique, 0x10000227, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000227, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 146 | 0x809ed4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x809ed4 | (unique, 0x100003f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100003f7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 148 | 0x809ed4 | (unique, 0x100006a7, 8) = (unique, 0x22800, 8) + (const, 0x9, 8) | (unique, 0x100006a7, 8) | (unique, 0x22800, 8), (const, 0x9, 8) | exact |
| 149 | 0x809ed4 | (unique, 0x100006af, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x38ec, 8)) | (unique, 0x100006af, 8) | (unique, 0x100003f7, 8), (const, 0x38ec, 8) | inferred |
| 150 | 0x809ed4 | (unique, 0x10000947, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 151 | 0x809ed4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000947, 8), (unique, 0x100006a7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000947, 8), (unique, 0x100006a7, 8), (const, 0x1, 8) | inferred |
| 152 | 0x809ee0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 153 | 0x809ee8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x809ee8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x809ee8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 156 | 0x809ee8 | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 157 | 0x809eec | (ram, 0x31df00, 8)((unique, 0x1000022f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x1000022f, 8), (unique, 0x3b200, 4), ... | inferred |
| 158 | 0x809eec | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x164, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x164, 4) | inferred |
| 159 | 0x809eec | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 160 | 0x809ef4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 161 | 0x809ef4 | (unique, 0x10000417, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000417, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 162 | 0x809ef4 | (unique, 0x100006bf, 8) = (unique, 0x22800, 8) + (const, 0xa, 8) | (unique, 0x100006bf, 8) | (unique, 0x22800, 8), (const, 0xa, 8) | exact |
| 163 | 0x809ef4 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x38ec, 8)) | (unique, 0x100006c7, 8) | (unique, 0x10000417, 8), (const, 0x38ec, 8) | inferred |
| 164 | 0x809ef4 | (unique, 0x10000957, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x100006c7, 8), (const, 0x0, 8) | inferred |
| 165 | 0x809ef4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000957, 8), (unique, 0x100006bf, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000957, 8), (unique, 0x100006bf, 8), (const, 0x1, 8) | inferred |
| 166 | 0x809f00 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 167 | 0x809f08 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x809f08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 169 | 0x809f08 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 170 | 0x809f08 | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 171 | 0x809f0c | (ram, 0x31df00, 8)((unique, 0x10000237, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x10000237, 8), (unique, 0x3b200, 4), ... | inferred |
| 172 | 0x809f0c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x17f, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x17f, 4) | inferred |
| 173 | 0x809f0c | (unique, 0x10000237, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000237, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 174 | 0x809f14 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 175 | 0x809f14 | (unique, 0x10000437, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000437, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 176 | 0x809f14 | (unique, 0x100006d7, 8) = (unique, 0x22800, 8) + (const, 0xb, 8) | (unique, 0x100006d7, 8) | (unique, 0x22800, 8), (const, 0xb, 8) | exact |
| 177 | 0x809f14 | (unique, 0x100006df, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x38ec, 8)) | (unique, 0x100006df, 8) | (unique, 0x10000437, 8), (const, 0x38ec, 8) | inferred |
| 178 | 0x809f14 | (unique, 0x10000967, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x100006df, 8), (const, 0x0, 8) | inferred |
| 179 | 0x809f14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000967, 8), (unique, 0x100006d7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000967, 8), (unique, 0x100006d7, 8), (const, 0x1, 8) | inferred |
| 180 | 0x809f20 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 181 | 0x809f24 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 182 | 0x809f28 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x809f28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 184 | 0x809f28 | (unique, 0x3b200, 4) = phi((unique, 0x10000ab7, 4), (unique, 0x10000abb, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000ab7, 4), (unique, 0x10000abb, 4) | inferred |
| 185 | 0x809f28 | (unique, 0x10000ab7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000ab7, 4) | (unique, 0x3b200, 4) | inferred |
| 186 | 0x809f28 | (unique, 0x10000abb, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000abb, 4) | (register, 0x4040, 4) | inferred |
| 187 | 0x809f2c | (ram, 0x31df00, 8)((unique, 0x1000023f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x1000023f, 8), (unique, 0x3b200, 4), ... | inferred |
| 188 | 0x809f2c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x19c, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x19c, 4) | inferred |
| 189 | 0x809f2c | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 190 | 0x809f34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x809f34 | (unique, 0x10000457, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000457, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 192 | 0x809f34 | (unique, 0x100006ef, 8) = (unique, 0x22800, 8) + (const, 0xc, 8) | (unique, 0x100006ef, 8) | (unique, 0x22800, 8), (const, 0xc, 8) | exact |
| 193 | 0x809f34 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x38ec, 8)) | (unique, 0x100006f7, 8) | (unique, 0x10000457, 8), (const, 0x38ec, 8) | inferred |
| 194 | 0x809f34 | (unique, 0x10000977, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 195 | 0x809f34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000977, 8), (unique, 0x100006ef, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000977, 8), (unique, 0x100006ef, 8), (const, 0x1, 8) | inferred |
| 196 | 0x809f40 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 197 | 0x809f48 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 198 | 0x809f48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x809f48 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 200 | 0x809f48 | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 201 | 0x809f4c | (ram, 0x31df00, 8)((unique, 0x10000247, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x10000247, 8), (unique, 0x3b200, 4), ... | inferred |
| 202 | 0x809f4c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x1b7, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x1b7, 4) | inferred |
| 203 | 0x809f4c | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 204 | 0x809f54 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x809f54 | (unique, 0x10000477, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000477, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 206 | 0x809f54 | (unique, 0x10000707, 8) = (unique, 0x22800, 8) + (const, 0xd, 8) | (unique, 0x10000707, 8) | (unique, 0x22800, 8), (const, 0xd, 8) | exact |
| 207 | 0x809f54 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x38ec, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000477, 8), (const, 0x38ec, 8) | inferred |
| 208 | 0x809f54 | (unique, 0x10000987, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x809f54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000987, 8), (unique, 0x10000707, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000987, 8), (unique, 0x10000707, 8), (const, 0x1, 8) | inferred |
| 210 | 0x809f60 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 211 | 0x809f64 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 212 | 0x809f68 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x809f68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x809f68 | (unique, 0x3b200, 4) = phi((unique, 0x10000aaf, 4), (unique, 0x10000ab3, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000aaf, 4), (unique, 0x10000ab3, 4) | inferred |
| 215 | 0x809f68 | (unique, 0x10000aaf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000aaf, 4) | (unique, 0x3b200, 4) | inferred |
| 216 | 0x809f68 | (unique, 0x10000ab3, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ab3, 4) | (register, 0x4040, 4) | inferred |
| 217 | 0x809f6c | (ram, 0x31df00, 8)((unique, 0x1000024f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x1000024f, 8), (unique, 0x3b200, 4), ... | inferred |
| 218 | 0x809f6c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x1d4, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x1d4, 4) | inferred |
| 219 | 0x809f6c | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 220 | 0x809f74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 221 | 0x809f74 | (unique, 0x10000497, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000497, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 222 | 0x809f74 | (unique, 0x1000071f, 8) = (unique, 0x22800, 8) + (const, 0xe, 8) | (unique, 0x1000071f, 8) | (unique, 0x22800, 8), (const, 0xe, 8) | exact |
| 223 | 0x809f74 | (unique, 0x10000727, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x38ec, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000497, 8), (const, 0x38ec, 8) | inferred |
| 224 | 0x809f74 | (unique, 0x10000997, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 225 | 0x809f74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000997, 8), (unique, 0x1000071f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000997, 8), (unique, 0x1000071f, 8), (const, 0x1, 8) | inferred |
| 226 | 0x809f80 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 227 | 0x809f84 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 228 | 0x809f88 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x809f88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x809f88 | (unique, 0x3b200, 4) = phi((unique, 0x10000aa7, 4), (unique, 0x10000aab, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000aa7, 4), (unique, 0x10000aab, 4) | inferred |
| 231 | 0x809f88 | (unique, 0x10000aa7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000aa7, 4) | (unique, 0x3b200, 4) | inferred |
| 232 | 0x809f88 | (unique, 0x10000aab, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000aab, 4) | (register, 0x4040, 4) | inferred |
| 233 | 0x809f8c | (ram, 0x31df00, 8)((unique, 0x10000257, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x10000257, 8), (unique, 0x3b200, 4), ... | inferred |
| 234 | 0x809f8c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x1f1, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x1f1, 4) | inferred |
| 235 | 0x809f8c | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 236 | 0x809f94 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 237 | 0x809f94 | (unique, 0x100004b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100004b7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 238 | 0x809f94 | (unique, 0x10000737, 8) = (unique, 0x22800, 8) + (const, 0xf, 8) | (unique, 0x10000737, 8) | (unique, 0x22800, 8), (const, 0xf, 8) | exact |
| 239 | 0x809f94 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x38ec, 8)) | (unique, 0x1000073f, 8) | (unique, 0x100004b7, 8), (const, 0x38ec, 8) | inferred |
| 240 | 0x809f94 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 241 | 0x809f94 | (unique, 0xe300, 8) = ptradd((unique, 0x100009a7, 8), (unique, 0x10000737, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009a7, 8), (unique, 0x10000737, 8), (const, 0x1, 8) | inferred |
| 242 | 0x809fa0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 243 | 0x809fa8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x809fa8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 245 | 0x809fa8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 246 | 0x809fa8 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 247 | 0x809fac | (ram, 0x31df00, 8)((unique, 0x1000025f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x31df00, 8), (unique, 0x1000025f, 8), (unique, 0x3b200, 4), ... | inferred |
| 248 | 0x809fac | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x20c, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x20c, 4) | inferred |
| 249 | 0x809fac | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 250 | 0x809fb0 | branch((ram, 0x80a1d4, 1)) |  | (ram, 0x80a1d4, 1) | inferred |
| 251 | 0x809fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ad7, 8) | exact |
| 252 | 0x809fb4 | (unique, 0x10000ad7, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ad7, 8) | (register, 0x4008, 8) | inferred |
| 253 | 0x809fbc | (ram, 0x32fa20, 8)((unique, 0x48f00, 4)) |  | (ram, 0x32fa20, 8), (unique, 0x48f00, 4) | inferred |
| 254 | 0x809fbc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x227, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x227, 4) | inferred |
| 255 | 0x809fd4 | (register, 0x108, 1) = int_notequal((ram, 0xcc2990, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcc2990, 1), (const, 0x0, 1) | inferred |
| 256 | 0x809fd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 257 | 0x809fd8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 258 | 0x809fd8 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 259 | 0x809fe4 | (ram, 0x32e0a0, 8)((unique, 0x10000267, 8), (unique, 0x3c500, 4)) |  | (ram, 0x32e0a0, 8), (unique, 0x10000267, 8), (unique, 0x3c500, 4) | inferred |
| 260 | 0x809fe4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x243, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x243, 4) | inferred |
| 261 | 0x809fe4 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 262 | 0x809fe8 | (register, 0x4040, 8) = int_sext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 263 | 0x809fec | (unique, 0xb700, 8) = int_sext((unique, 0x3c500, 4)) | (unique, 0xb700, 8) | (unique, 0x3c500, 4) | inferred |
| 264 | 0x809fec | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 265 | 0x809fec | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 266 | 0x809ff8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 267 | 0x809ff8 | (unique, 0x10000307, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000307, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 268 | 0x809ff8 | (unique, 0x1000074f, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x1000074f, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 269 | 0x809ff8 | (unique, 0x10000757, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x38ec, 8)) | (unique, 0x10000757, 8) | (unique, 0x10000307, 8), (const, 0x38ec, 8) | inferred |
| 270 | 0x809ff8 | (unique, 0x100009b7, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x100009b7, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 271 | 0x809ff8 | (unique, 0xe300, 8) = ptradd((unique, 0x100009b7, 8), (unique, 0x1000074f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009b7, 8), (unique, 0x1000074f, 8), (const, 0x1, 8) | inferred |
| 272 | 0x80a004 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 273 | 0x80a00c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 274 | 0x80a00c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 275 | 0x80a010 | (ram, 0x3217c0, 8)((unique, 0x1000026f, 8), (unique, 0x4fd00, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x1000026f, 8), (unique, 0x4fd00, 4), ... | inferred |
| 276 | 0x80a010 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x26d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x26d, 4) | inferred |
| 277 | 0x80a010 | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 278 | 0x80a018 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 279 | 0x80a018 | (unique, 0x10000327, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000327, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 280 | 0x80a018 | (unique, 0x10000767, 8) = (unique, 0x22800, 8) + (const, 0x2, 8) | (unique, 0x10000767, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | exact |
| 281 | 0x80a018 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x38ec, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000327, 8), (const, 0x38ec, 8) | inferred |
| 282 | 0x80a018 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 283 | 0x80a018 | (unique, 0xe300, 8) = ptradd((unique, 0x100009c7, 8), (unique, 0x10000767, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009c7, 8), (unique, 0x10000767, 8), (const, 0x1, 8) | inferred |
| 284 | 0x80a024 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 285 | 0x80a028 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 286 | 0x80a02c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 287 | 0x80a02c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x80a02c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 289 | 0x80a030 | (ram, 0x3217c0, 8)((unique, 0x10000277, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x10000277, 8), (unique, 0x3b200, 4), ... | inferred |
| 290 | 0x80a030 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x28a, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x28a, 4) | inferred |
| 291 | 0x80a030 | (unique, 0x10000277, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000277, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 292 | 0x80a038 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x80a038 | (unique, 0x10000347, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000347, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 294 | 0x80a038 | (unique, 0x1000077f, 8) = (unique, 0x22800, 8) + (const, 0x3, 8) | (unique, 0x1000077f, 8) | (unique, 0x22800, 8), (const, 0x3, 8) | exact |
| 295 | 0x80a038 | (unique, 0x10000787, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x38ec, 8)) | (unique, 0x10000787, 8) | (unique, 0x10000347, 8), (const, 0x38ec, 8) | inferred |
| 296 | 0x80a038 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 297 | 0x80a038 | (unique, 0xe300, 8) = ptradd((unique, 0x100009d7, 8), (unique, 0x1000077f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009d7, 8), (unique, 0x1000077f, 8), (const, 0x1, 8) | inferred |
| 298 | 0x80a044 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 299 | 0x80a04c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 300 | 0x80a04c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 301 | 0x80a050 | (ram, 0x3217c0, 8)((unique, 0x1000027f, 8), (unique, 0x4fd00, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x1000027f, 8), (unique, 0x4fd00, 4), ... | inferred |
| 302 | 0x80a050 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2a2, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2a2, 4) | inferred |
| 303 | 0x80a050 | (unique, 0x1000027f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000027f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 304 | 0x80a058 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 305 | 0x80a058 | (unique, 0x10000367, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000367, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 306 | 0x80a058 | (unique, 0x10000797, 8) = (unique, 0x22800, 8) + (const, 0x4, 8) | (unique, 0x10000797, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | exact |
| 307 | 0x80a058 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x38ec, 8)) | (unique, 0x1000079f, 8) | (unique, 0x10000367, 8), (const, 0x38ec, 8) | inferred |
| 308 | 0x80a058 | (unique, 0x100009e7, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x100009e7, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 309 | 0x80a058 | (unique, 0xe300, 8) = ptradd((unique, 0x100009e7, 8), (unique, 0x10000797, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009e7, 8), (unique, 0x10000797, 8), (const, 0x1, 8) | inferred |
| 310 | 0x80a064 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 311 | 0x80a06c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 312 | 0x80a06c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x80a06c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 314 | 0x80a06c | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 315 | 0x80a070 | (ram, 0x3217c0, 8)((unique, 0x10000287, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x10000287, 8), (unique, 0x3b200, 4), ... | inferred |
| 316 | 0x80a070 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2bd, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2bd, 4) | inferred |
| 317 | 0x80a070 | (unique, 0x10000287, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000287, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 318 | 0x80a078 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 319 | 0x80a078 | (unique, 0x10000387, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000387, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 320 | 0x80a078 | (unique, 0x100007af, 8) = (unique, 0x22800, 8) + (const, 0x5, 8) | (unique, 0x100007af, 8) | (unique, 0x22800, 8), (const, 0x5, 8) | exact |
| 321 | 0x80a078 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x38ec, 8)) | (unique, 0x100007b7, 8) | (unique, 0x10000387, 8), (const, 0x38ec, 8) | inferred |
| 322 | 0x80a078 | (unique, 0x100009f7, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x100009f7, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 323 | 0x80a078 | (unique, 0xe300, 8) = ptradd((unique, 0x100009f7, 8), (unique, 0x100007af, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009f7, 8), (unique, 0x100007af, 8), (const, 0x1, 8) | inferred |
| 324 | 0x80a084 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 325 | 0x80a088 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 326 | 0x80a08c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 327 | 0x80a08c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x80a08c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 329 | 0x80a090 | (ram, 0x3217c0, 8)((unique, 0x1000028f, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x1000028f, 8), (unique, 0x3b200, 4), ... | inferred |
| 330 | 0x80a090 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2da, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2da, 4) | inferred |
| 331 | 0x80a090 | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 332 | 0x80a098 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 333 | 0x80a098 | (unique, 0x100003a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100003a7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 334 | 0x80a098 | (unique, 0x100007c7, 8) = (unique, 0x22800, 8) + (const, 0x6, 8) | (unique, 0x100007c7, 8) | (unique, 0x22800, 8), (const, 0x6, 8) | exact |
| 335 | 0x80a098 | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x38ec, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100003a7, 8), (const, 0x38ec, 8) | inferred |
| 336 | 0x80a098 | (unique, 0x10000a07, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x100007cf, 8), (const, 0x0, 8) | inferred |
| 337 | 0x80a098 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a07, 8), (unique, 0x100007c7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a07, 8), (unique, 0x100007c7, 8), (const, 0x1, 8) | inferred |
| 338 | 0x80a0a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 339 | 0x80a0a8 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 340 | 0x80a0ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 341 | 0x80a0ac | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 342 | 0x80a0ac | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 343 | 0x80a0b0 | (ram, 0x3217c0, 8)((unique, 0x10000297, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x10000297, 8), (unique, 0x3b200, 4), ... | inferred |
| 344 | 0x80a0b0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2f7, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2f7, 4) | inferred |
| 345 | 0x80a0b0 | (unique, 0x10000297, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 346 | 0x80a0b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 347 | 0x80a0b8 | (unique, 0x100003c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100003c7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 348 | 0x80a0b8 | (unique, 0x100007df, 8) = (unique, 0x22800, 8) + (const, 0x7, 8) | (unique, 0x100007df, 8) | (unique, 0x22800, 8), (const, 0x7, 8) | exact |
| 349 | 0x80a0b8 | (unique, 0x100007e7, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x38ec, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100003c7, 8), (const, 0x38ec, 8) | inferred |
| 350 | 0x80a0b8 | (unique, 0x10000a17, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 351 | 0x80a0b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a17, 8), (unique, 0x100007df, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a17, 8), (unique, 0x100007df, 8), (const, 0x1, 8) | inferred |
| 352 | 0x80a0c4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 353 | 0x80a0cc | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 354 | 0x80a0cc | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 355 | 0x80a0d0 | (ram, 0x3217c0, 8)((unique, 0x1000029f, 8), (unique, 0x4fd00, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x1000029f, 8), (unique, 0x4fd00, 4), ... | inferred |
| 356 | 0x80a0d0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x30f, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x30f, 4) | inferred |
| 357 | 0x80a0d0 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 358 | 0x80a0d8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 359 | 0x80a0d8 | (unique, 0x100003e7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100003e7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 360 | 0x80a0d8 | (unique, 0x100007f7, 8) = (unique, 0x22800, 8) + (const, 0x8, 8) | (unique, 0x100007f7, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | exact |
| 361 | 0x80a0d8 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x38ec, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100003e7, 8), (const, 0x38ec, 8) | inferred |
| 362 | 0x80a0d8 | (unique, 0x10000a27, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x10000a27, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 363 | 0x80a0d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a27, 8), (unique, 0x100007f7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a27, 8), (unique, 0x100007f7, 8), (const, 0x1, 8) | inferred |
| 364 | 0x80a0e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 365 | 0x80a0ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 366 | 0x80a0ec | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 367 | 0x80a0ec | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 368 | 0x80a0ec | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 369 | 0x80a0f0 | (ram, 0x3217c0, 8)((unique, 0x100002a7, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002a7, 8), (unique, 0x3b200, 4), ... | inferred |
| 370 | 0x80a0f0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x32a, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x32a, 4) | inferred |
| 371 | 0x80a0f0 | (unique, 0x100002a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002a7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 372 | 0x80a0f8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 373 | 0x80a0f8 | (unique, 0x10000407, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000407, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 374 | 0x80a0f8 | (unique, 0x1000080f, 8) = (unique, 0x22800, 8) + (const, 0x9, 8) | (unique, 0x1000080f, 8) | (unique, 0x22800, 8), (const, 0x9, 8) | exact |
| 375 | 0x80a0f8 | (unique, 0x10000817, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x38ec, 8)) | (unique, 0x10000817, 8) | (unique, 0x10000407, 8), (const, 0x38ec, 8) | inferred |
| 376 | 0x80a0f8 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x10000817, 8), (const, 0x0, 8) | inferred |
| 377 | 0x80a0f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a37, 8), (unique, 0x1000080f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a37, 8), (unique, 0x1000080f, 8), (const, 0x1, 8) | inferred |
| 378 | 0x80a104 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 379 | 0x80a10c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 380 | 0x80a10c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 381 | 0x80a10c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 382 | 0x80a10c | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 383 | 0x80a110 | (ram, 0x3217c0, 8)((unique, 0x100002af, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002af, 8), (unique, 0x3b200, 4), ... | inferred |
| 384 | 0x80a110 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x345, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x345, 4) | inferred |
| 385 | 0x80a110 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 386 | 0x80a118 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 387 | 0x80a118 | (unique, 0x10000427, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000427, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 388 | 0x80a118 | (unique, 0x10000827, 8) = (unique, 0x22800, 8) + (const, 0xa, 8) | (unique, 0x10000827, 8) | (unique, 0x22800, 8), (const, 0xa, 8) | exact |
| 389 | 0x80a118 | (unique, 0x1000082f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x38ec, 8)) | (unique, 0x1000082f, 8) | (unique, 0x10000427, 8), (const, 0x38ec, 8) | inferred |
| 390 | 0x80a118 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x1000082f, 8), (const, 0x0, 8) | inferred |
| 391 | 0x80a118 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a47, 8), (unique, 0x10000827, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a47, 8), (unique, 0x10000827, 8), (const, 0x1, 8) | inferred |
| 392 | 0x80a124 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 393 | 0x80a12c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 394 | 0x80a12c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 395 | 0x80a12c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 396 | 0x80a12c | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 397 | 0x80a130 | (ram, 0x3217c0, 8)((unique, 0x100002b7, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002b7, 8), (unique, 0x3b200, 4), ... | inferred |
| 398 | 0x80a130 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x360, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x360, 4) | inferred |
| 399 | 0x80a130 | (unique, 0x100002b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002b7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 400 | 0x80a138 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 401 | 0x80a138 | (unique, 0x10000447, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000447, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 402 | 0x80a138 | (unique, 0x1000083f, 8) = (unique, 0x22800, 8) + (const, 0xb, 8) | (unique, 0x1000083f, 8) | (unique, 0x22800, 8), (const, 0xb, 8) | exact |
| 403 | 0x80a138 | (unique, 0x10000847, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x38ec, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000447, 8), (const, 0x38ec, 8) | inferred |
| 404 | 0x80a138 | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x0, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000847, 8), (const, 0x0, 8) | inferred |
| 405 | 0x80a138 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a57, 8), (unique, 0x1000083f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a57, 8), (unique, 0x1000083f, 8), (const, 0x1, 8) | inferred |
| 406 | 0x80a144 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 407 | 0x80a148 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 408 | 0x80a14c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 409 | 0x80a14c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 410 | 0x80a14c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 411 | 0x80a150 | (ram, 0x3217c0, 8)((unique, 0x100002bf, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002bf, 8), (unique, 0x3b200, 4), ... | inferred |
| 412 | 0x80a150 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x37d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x37d, 4) | inferred |
| 413 | 0x80a150 | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 414 | 0x80a158 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 415 | 0x80a158 | (unique, 0x10000467, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000467, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 416 | 0x80a158 | (unique, 0x10000857, 8) = (unique, 0x22800, 8) + (const, 0xc, 8) | (unique, 0x10000857, 8) | (unique, 0x22800, 8), (const, 0xc, 8) | exact |
| 417 | 0x80a158 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x38ec, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000467, 8), (const, 0x38ec, 8) | inferred |
| 418 | 0x80a158 | (unique, 0x10000a67, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (unique, 0x1000085f, 8), (const, 0x0, 8) | inferred |
| 419 | 0x80a158 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a67, 8), (unique, 0x10000857, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a67, 8), (unique, 0x10000857, 8), (const, 0x1, 8) | inferred |
| 420 | 0x80a164 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 421 | 0x80a16c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 422 | 0x80a16c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x80a16c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 424 | 0x80a16c | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 425 | 0x80a170 | (ram, 0x3217c0, 8)((unique, 0x100002c7, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002c7, 8), (unique, 0x3b200, 4), ... | inferred |
| 426 | 0x80a170 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x398, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x398, 4) | inferred |
| 427 | 0x80a170 | (unique, 0x100002c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002c7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 428 | 0x80a178 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 429 | 0x80a178 | (unique, 0x10000487, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000487, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 430 | 0x80a178 | (unique, 0x1000086f, 8) = (unique, 0x22800, 8) + (const, 0xd, 8) | (unique, 0x1000086f, 8) | (unique, 0x22800, 8), (const, 0xd, 8) | exact |
| 431 | 0x80a178 | (unique, 0x10000877, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x38ec, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000487, 8), (const, 0x38ec, 8) | inferred |
| 432 | 0x80a178 | (unique, 0x10000a77, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (unique, 0x10000877, 8), (const, 0x0, 8) | inferred |
| 433 | 0x80a178 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a77, 8), (unique, 0x1000086f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a77, 8), (unique, 0x1000086f, 8), (const, 0x1, 8) | inferred |
| 434 | 0x80a184 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 435 | 0x80a188 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 436 | 0x80a18c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 437 | 0x80a18c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 438 | 0x80a18c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 439 | 0x80a190 | (ram, 0x3217c0, 8)((unique, 0x100002cf, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002cf, 8), (unique, 0x3b200, 4), ... | inferred |
| 440 | 0x80a190 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3b5, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3b5, 4) | inferred |
| 441 | 0x80a190 | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 442 | 0x80a198 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 443 | 0x80a198 | (unique, 0x100004a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100004a7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 444 | 0x80a198 | (unique, 0x10000887, 8) = (unique, 0x22800, 8) + (const, 0xe, 8) | (unique, 0x10000887, 8) | (unique, 0x22800, 8), (const, 0xe, 8) | exact |
| 445 | 0x80a198 | (unique, 0x1000088f, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x38ec, 8)) | (unique, 0x1000088f, 8) | (unique, 0x100004a7, 8), (const, 0x38ec, 8) | inferred |
| 446 | 0x80a198 | (unique, 0x10000a87, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 447 | 0x80a198 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a87, 8), (unique, 0x10000887, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a87, 8), (unique, 0x10000887, 8), (const, 0x1, 8) | inferred |
| 448 | 0x80a1a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 449 | 0x80a1a8 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 450 | 0x80a1ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 451 | 0x80a1ac | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 452 | 0x80a1ac | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 453 | 0x80a1b0 | (ram, 0x3217c0, 8)((unique, 0x100002d7, 8), (unique, 0x3b200, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002d7, 8), (unique, 0x3b200, 4), ... | inferred |
| 454 | 0x80a1b0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3d2, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3d2, 4) | inferred |
| 455 | 0x80a1b0 | (unique, 0x100002d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002d7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 456 | 0x80a1b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 457 | 0x80a1b8 | (unique, 0x100004c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100004c7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 458 | 0x80a1b8 | (unique, 0x1000089f, 8) = (unique, 0x22800, 8) + (const, 0xf, 8) | (unique, 0x1000089f, 8) | (unique, 0x22800, 8), (const, 0xf, 8) | exact |
| 459 | 0x80a1b8 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x38ec, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100004c7, 8), (const, 0x38ec, 8) | inferred |
| 460 | 0x80a1b8 | (unique, 0x10000a97, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x0, 8)) | (unique, 0x10000a97, 8) | (unique, 0x100008a7, 8), (const, 0x0, 8) | inferred |
| 461 | 0x80a1b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a97, 8), (unique, 0x1000089f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a97, 8), (unique, 0x1000089f, 8), (const, 0x1, 8) | inferred |
| 462 | 0x80a1c4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 463 | 0x80a1cc | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 464 | 0x80a1cc | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 465 | 0x80a1d0 | (ram, 0x3217c0, 8)((unique, 0x100002df, 8), (unique, 0x4fd00, 4), (unique, 0x3c500, 4)) |  | (ram, 0x3217c0, 8), (unique, 0x100002df, 8), (unique, 0x4fd00, 4), ... | inferred |
| 466 | 0x80a1d0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3ea, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3ea, 4) | inferred |
| 467 | 0x80a1d0 | (unique, 0x100002df, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100002df, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 468 | 0x80a1d4 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 469 | 0x80a1e0 | (ram, 0xcc2990, 1) = copy((ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1) | inferred |
| 470 | 0x80a1ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 471 | 0x80a1ec | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 472 | 0x80a1ec | (ram, 0xcc2990, 1) = copy((ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1) | inferred |
| 473 | 0x80a1ec | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 474 | 0x80a1ec | (ram, 0xcc2990, 1) = copy((ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1) | inferred |
| 475 | 0x80a1ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x809d5c\n0x809d70"]
    BB1["Block 1\n0x809fb4\n0x809fd8"]
    BB2["Block 2\n0x809fd8\n0x809fd8"]
    BB3["Block 3\n0x809fd8\n0x80a02c"]
    BB4["Block 4\n0x80a02c\n0x80a02c"]
    BB5["Block 5\n0x80a02c\n0x80a06c"]
    BB6["Block 6\n0x80a06c\n0x80a06c"]
    BB7["Block 7\n0x80a06c\n0x80a08c"]
    BB8["Block 8\n0x80a08c\n0x80a08c"]
    BB9["Block 9\n0x80a08c\n0x80a0ac"]
    BB10["Block 10\n0x80a0ac\n0x80a0ac"]
    BB11["Block 11\n0x80a0ac\n0x80a0ec"]
    BB12["Block 12\n0x80a0ec\n0x80a0ec"]
    BB13["Block 13\n0x80a0ec\n0x80a10c"]
    BB14["Block 14\n0x80a10c\n0x80a10c"]
    BB15["Block 15\n0x80a10c\n0x80a12c"]
    BB16["Block 16\n0x80a12c\n0x80a12c"]
    BB17["Block 17\n0x80a12c\n0x80a14c"]
    BB18["Block 18\n0x80a14c\n0x80a14c"]
    BB19["Block 19\n0x80a14c\n0x80a16c"]
    BB20["Block 20\n0x80a16c\n0x80a16c"]
    BB21["Block 21\n0x80a16c\n0x80a18c"]
    BB22["Block 22\n0x80a18c\n0x80a18c"]
    BB23["Block 23\n0x80a18c\n0x80a1ac"]
    BB24["Block 24\n0x80a1ac\n0x80a1ac"]
    BB25["Block 25\n0x80a1ac\n0x80a1d0"]
    BB26["Block 26\n0x809d74\n0x809d78"]
    BB27["Block 27\n0x80a1dc\n0x80a1ec"]
    BB28["Block 28\n0x809d7c\n0x809da0"]
    BB29["Block 29\n0x809da0\n0x809da0"]
    BB30["Block 30\n0x809da0\n0x809de8"]
    BB31["Block 31\n0x809de8\n0x809de8"]
    BB32["Block 32\n0x809de8\n0x809e08"]
    BB33["Block 33\n0x809e08\n0x809e08"]
    BB34["Block 34\n0x809e08\n0x809e28"]
    BB35["Block 35\n0x809e28\n0x809e28"]
    BB36["Block 36\n0x809e28\n0x809e48"]
    BB37["Block 37\n0x809e48\n0x809e48"]
    BB38["Block 38\n0x809e48\n0x809e68"]
    BB39["Block 39\n0x809e68\n0x809e68"]
    BB40["Block 40\n0x809e68\n0x809e88"]
    BB41["Block 41\n0x809e88\n0x809e88"]
    BB42["Block 42\n0x809e88\n0x809ea8"]
    BB43["Block 43\n0x809ea8\n0x809ea8"]
    BB44["Block 44\n0x809ea8\n0x809ec8"]
    BB45["Block 45\n0x809ec8\n0x809ec8"]
    BB46["Block 46\n0x809ec8\n0x809ee8"]
    BB47["Block 47\n0x809ee8\n0x809ee8"]
    BB48["Block 48\n0x809ee8\n0x809f08"]
    BB49["Block 49\n0x809f08\n0x809f08"]
    BB50["Block 50\n0x809f08\n0x809f28"]
    BB51["Block 51\n0x809f28\n0x809f28"]
    BB52["Block 52\n0x809f28\n0x809f48"]
    BB53["Block 53\n0x809f48\n0x809f48"]
    BB54["Block 54\n0x809f48\n0x809f68"]
    BB55["Block 55\n0x809f68\n0x809f68"]
    BB56["Block 56\n0x809f68\n0x809f88"]
    BB57["Block 57\n0x809f88\n0x809f88"]
    BB58["Block 58\n0x809f88\n0x809fa8"]
    BB59["Block 59\n0x809fa8\n0x809fa8"]
    BB60["Block 60\n0x809fa8\n0x809fb0"]
    BB61["Block 61\n0x80a1d4\n0x80a1ec"]
    BB0 -->|"branch false"| BB26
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
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB61
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809d5c | 0x809d70 | 0 | 2 |
| 1 | 0x809fb4 | 0x809fd8 | 1 | 2 |
| 2 | 0x809fd8 | 0x809fd8 | 1 | 1 |
| 3 | 0x809fd8 | 0x80a02c | 2 | 2 |
| 4 | 0x80a02c | 0x80a02c | 1 | 1 |
| 5 | 0x80a02c | 0x80a06c | 2 | 2 |
| 6 | 0x80a06c | 0x80a06c | 1 | 1 |
| 7 | 0x80a06c | 0x80a08c | 2 | 2 |
| 8 | 0x80a08c | 0x80a08c | 1 | 1 |
| 9 | 0x80a08c | 0x80a0ac | 2 | 2 |
| 10 | 0x80a0ac | 0x80a0ac | 1 | 1 |
| 11 | 0x80a0ac | 0x80a0ec | 2 | 2 |
| 12 | 0x80a0ec | 0x80a0ec | 1 | 1 |
| 13 | 0x80a0ec | 0x80a10c | 2 | 2 |
| 14 | 0x80a10c | 0x80a10c | 1 | 1 |
| 15 | 0x80a10c | 0x80a12c | 2 | 2 |
| 16 | 0x80a12c | 0x80a12c | 1 | 1 |
| 17 | 0x80a12c | 0x80a14c | 2 | 2 |
| 18 | 0x80a14c | 0x80a14c | 1 | 1 |
| 19 | 0x80a14c | 0x80a16c | 2 | 2 |
| 20 | 0x80a16c | 0x80a16c | 1 | 1 |
| 21 | 0x80a16c | 0x80a18c | 2 | 2 |
| 22 | 0x80a18c | 0x80a18c | 1 | 1 |
| 23 | 0x80a18c | 0x80a1ac | 2 | 2 |
| 24 | 0x80a1ac | 0x80a1ac | 1 | 1 |
| 25 | 0x80a1ac | 0x80a1d0 | 2 | 1 |
| 26 | 0x809d74 | 0x809d78 | 1 | 2 |
| 27 | 0x80a1dc | 0x80a1ec | 1 | 0 |
| 28 | 0x809d7c | 0x809da0 | 1 | 2 |
| 29 | 0x809da0 | 0x809da0 | 1 | 1 |
| 30 | 0x809da0 | 0x809de8 | 2 | 2 |
| 31 | 0x809de8 | 0x809de8 | 1 | 1 |
| 32 | 0x809de8 | 0x809e08 | 2 | 2 |
| 33 | 0x809e08 | 0x809e08 | 1 | 1 |
| 34 | 0x809e08 | 0x809e28 | 2 | 2 |
| 35 | 0x809e28 | 0x809e28 | 1 | 1 |
| 36 | 0x809e28 | 0x809e48 | 2 | 2 |
| 37 | 0x809e48 | 0x809e48 | 1 | 1 |
| 38 | 0x809e48 | 0x809e68 | 2 | 2 |
| 39 | 0x809e68 | 0x809e68 | 1 | 1 |
| 40 | 0x809e68 | 0x809e88 | 2 | 2 |
| 41 | 0x809e88 | 0x809e88 | 1 | 1 |
| 42 | 0x809e88 | 0x809ea8 | 2 | 2 |
| 43 | 0x809ea8 | 0x809ea8 | 1 | 1 |
| 44 | 0x809ea8 | 0x809ec8 | 2 | 2 |
| 45 | 0x809ec8 | 0x809ec8 | 1 | 1 |
| 46 | 0x809ec8 | 0x809ee8 | 2 | 2 |
| 47 | 0x809ee8 | 0x809ee8 | 1 | 1 |
| 48 | 0x809ee8 | 0x809f08 | 2 | 2 |
| 49 | 0x809f08 | 0x809f08 | 1 | 1 |
| 50 | 0x809f08 | 0x809f28 | 2 | 2 |
| 51 | 0x809f28 | 0x809f28 | 1 | 1 |
| 52 | 0x809f28 | 0x809f48 | 2 | 2 |
| 53 | 0x809f48 | 0x809f48 | 1 | 1 |
| 54 | 0x809f48 | 0x809f68 | 2 | 2 |
| 55 | 0x809f68 | 0x809f68 | 1 | 1 |
| 56 | 0x809f68 | 0x809f88 | 2 | 2 |
| 57 | 0x809f88 | 0x809f88 | 1 | 1 |
| 58 | 0x809f88 | 0x809fa8 | 2 | 2 |
| 59 | 0x809fa8 | 0x809fa8 | 1 | 1 |
| 60 | 0x809fa8 | 0x809fb0 | 2 | 1 |
| 61 | 0x80a1d4 | 0x80a1ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x809d5c\n0x809d73"]
    BB1["Block 1\n0x809d74\n0x809d7b"]
    BB2["Block 2\n0x809d7c\n0x809fb3"]
    BB3["Block 3\n0x809fb4\n0x80a1d3"]
    BB4["Block 4\n0x80a1d4\n0x80a1db"]
    BB5["Block 5\n0x80a1dc\n0x80a1df"]
    BB6["Block 6\n0x80a1e0\n0x80a1ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809d5c | 0x809d73 | 6 |
| 1 | 0x809d74 | 0x809d7b | 2 |
| 2 | 0x809d7c | 0x809fb3 | 142 |
| 3 | 0x809fb4 | 0x80a1d3 | 136 |
| 4 | 0x80a1d4 | 0x80a1db | 2 |
| 5 | 0x80a1dc | 0x80a1df | 1 |
| 6 | 0x80a1e0 | 0x80a1ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |
| parameter | event | RsEvent |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32e0a0, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x31df00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32e0a0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |
| call_arg | callee: (ram, 0x3217c0, 8) |

## Call Graph

```mermaid
flowchart LR
    PadHandler["PadHandler"]
    GetPad_callee["GetPad"]
    PadHandler -->|"call"| GetPad_callee
    UpdateJoyButtonState_callee["UpdateJoyButtonState"]
    PadHandler -->|"call"| UpdateJoyButtonState_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
    GetPad_callee["GetPad"]
    PadHandler -->|"call"| GetPad_callee
    UpdateJoyButtonState_callee["UpdateJoyButtonState"]
    PadHandler -->|"call"| UpdateJoyButtonState_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x809d84` | No | Yes | GetPad |
| `UpdateJoyButtonState` | `CControllerConfigManager` | `0x32e0a0` | `0x809dac` | No | Yes | UpdateJoyButtonState |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809dcc` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809dec` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809e0c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809e2c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809e4c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809e6c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809e8c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809eac` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809ecc` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809eec` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809f0c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809f2c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809f4c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809f6c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809f8c` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` | `0x809fac` | No | Yes | UpdateJoyInConfigMenus_ButtonDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x809fbc` | No | Yes | GetPad |
| `UpdateJoyButtonState` | `CControllerConfigManager` | `0x32e0a0` | `0x809fe4` | No | Yes | UpdateJoyButtonState |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a010` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a030` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a050` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a070` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a090` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a0b0` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a0d0` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a0f0` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a110` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a130` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a150` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a170` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a190` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a1b0` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x3217c0` | `0x80a1d0` | No | Yes | UpdateJoyInConfigMenus_ButtonUp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887c90` | — | — | INDIRECTION | No | Yes |
| `0x910918` | — | — | DATA | No | Yes |
| `0x809d44` | AttachInputDevices | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | PadHandler | — | WRITE | Yes | Yes |
