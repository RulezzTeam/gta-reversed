# Function: `CapturePad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b2cc` |
| **Signature** | `int CapturePad(uint padID)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 313 |
| **Body Range** | `0x80b2cc` .. `0x80b7af` |

## Function Metadata

**Comment:**

osw.cpp:1797
DWARF DIE: 134cb71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80b2cc
 * Signature: int CapturePad(uint padID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadIsConnected @ 0x322270 | (global)
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * CALLEE: OS_GamepadButton @ 0x330410 | (global)
 * CALLEE: RsPadEventHandler @ 0x330980 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: OSGamepadType | OSGamepadType
 */

/* osw.cpp:1797
   DWARF DIE: 134cb71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CapturePad(uint padID)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  CPad *pCVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  OSGamepadType local_28;
  uint local_24;
  
                    /* Unresolved local var: float lastX@[???]
                       Unresolved local var: float lastY@[???]
                       Unresolved local var: int holdState@[???]
                       Unresolved local var: float duration@[???]
                       Unresolved local var: int allowHold@[???]
                       Unresolved local var: int buttonPressed@[???]
                       Unresolved local var: OSGamepadType type@[???]
                       Unresolved local var: CPad * pPad@[???] */
  local_28 = OSGT_Generic;
  if (ControlsManager.m_bJoyJustInitialised) {
    ControlsManager.m_NewJoyState = 0;
    ControlsManager.m_bJoyJustInitialised = false;
  }
  else {
  }
  local_24 = padID;
  ControlsManager.m_OldJoyState = ControlsManager.m_NewJoyState;
  bVar2 = OS_GamepadIsConnected(padID,&local_28);
  if (bVar2) {
    if (MarketingControllerEnabled == false) {
      fVar7 = OS_GamepadAxis(local_24,0x40);
      leftStickPos[local_24].x = fVar7;
      fVar7 = OS_GamepadAxis(local_24,0x41);
      leftStickPos[local_24].y = fVar7;
      fVar7 = OS_GamepadAxis(local_24,0x42);
      rightStickPos[local_24].x = fVar7;
      fVar7 = OS_GamepadAxis(local_24,0x43);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int * joyState@[???] */
      ControlsManager.m_NewJoyState = 0;
      GamepadType = local_28;
      rightStickPos[local_24].y = fVar7;
      if (local_24 == 1) {
        bVar2 = OS_GamepadButton(1,0);
        uVar5 = 2;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,2);
        uVar5 = 4;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,3);
        uVar5 = 8;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,1);
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | (uint)bVar2;
        bVar2 = OS_GamepadButton(local_24,7);
        uVar5 = 0x20;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,6);
        uVar5 = 0x10;
      }
      else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: bool L1State@[???]
                       Unresolved local var: bool R1State@[???]
                       Unresolved local var: bool L2State@[???]
                       Unresolved local var: bool R2State@[???] */
        bVar2 = OS_GamepadButton(local_24,1);
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | (uint)bVar2;
        bVar2 = OS_GamepadButton(local_24,0);
        uVar5 = 2;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,2);
        uVar5 = 4;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,3);
        uVar5 = 8;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,6);
        bVar3 = OS_GamepadButton(local_24,7);
        uVar5 = 0x10;
        if (!bVar2) {
          uVar5 = 0;
        }
        uVar6 = 0x20;
        if (!bVar3) {
          uVar6 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5 | uVar6;
        fVar7 = OS_GamepadAxis(local_24,0x44);
        fVar8 = OS_GamepadAxis(local_24,0x45);
        ControlsManager.m_NewJoyState =
             ControlsManager.m_NewJoyState | (uint)(0.75 < fVar7) << 6 | (uint)(0.75 < fVar8) << 7;
        bVar2 = OS_GamepadButton(local_24,5);
        uVar5 = 0x100;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,0xc);
        uVar5 = 0x200;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,0xd);
        uVar5 = 0x400;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,8);
        uVar5 = 0x1000;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,0xb);
        uVar5 = 0x2000;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,9);
        uVar5 = 0x4000;
        if (!bVar2) {
          uVar5 = 0;
        }
        ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
        bVar2 = OS_GamepadButton(local_24,10);
        uVar5 = 0x8000;
      }
      if (bVar2 == false) {
        uVar5 = 0;
      }
      ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | uVar5;
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int * joyState@[???] */
    ControlsManager.m_NewJoyState = 0;
    GamepadType = ~OSGT_Xbox360;
  }
  if (hackNextTick != false) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int * joyState@[???] */
    hackNextTick = false;
    ControlsManager.m_NewJoyState = ControlsManager.m_NewJoyState | 1;
  }
  RsPadEventHandler(rsPADBUTTONUP,&local_24);
                    /* Begin: inline bool GetMapPadOneToPadTwo(void) */
  if (CPad::m_bMapPadOneToPadTwo != '\0') {
    local_24 = 1;
  }
  RsPadEventHandler(rsPADBUTTONUP,&local_24);
  RsPadEventHandler(rsPADBUTTONDOWN,&local_24);
  if (CPad::m_bMapPadOneToPadTwo != '\0') {
    local_24 = 1;
  }
  pCVar4 = CPad::GetPad(local_24);
  uVar1 = (ulong)local_24;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float deadzone@[???] */
  fVar7 = *(float *)(&DAT_008656d8 + (ulong)(local_28 == OSGT_Xbox360) * 4);
  if (fVar7 < ABS(leftStickPos[uVar1].x)) {
    (pCVar4->PCTempJoyState).LeftStickX = (int16)(int)(leftStickPos[uVar1].x * 128.0);
  }
  if (fVar7 < ABS(leftStickPos[uVar1].y)) {
    (pCVar4->PCTempJoyState).LeftStickY = (int16)(int)(leftStickPos[uVar1].y * 128.0);
  }
  if (fVar7 < ABS(rightStickPos[uVar1].x)) {
    (pCVar4->PCTempJoyState).RightStickX = (int16)(int)(rightStickPos[uVar1].x * 128.0);
  }
  if (fVar7 < ABS(rightStickPos[uVar1].y)) {
    (pCVar4->PCTempJoyState).RightStickY = (int16)(int)(rightStickPos[uVar1].y * -128.0);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b2e8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1 | `0x80b2f0` | **CBRANCH** | `` | `(ram, 0x80b300, 1), (ram, 0xcbbc28, 1)` | Conditional branch based on boolean condition |
| 2 | `0x80b2f4` | **COPY** | `(ram, 0xcbbc30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x80b2f8` | **COPY** | `(ram, 0xcbbc28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x80b2fc` | **BRANCH** | `` | `(ram, 0x80b308, 1)` | Unconditional jump to target address |
| 5 | `0x80b300` | **SUBPIECE** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc2c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x80b308` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x80b308` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x80b308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x80b30c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322270, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x80b30c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80b30c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002e4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x80b30c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80b30c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80b30c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80b30c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x80b30c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x80b30c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(unique, 0x100002ec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x80b30c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x100002e8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x80b30c` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 20 | `0x80b30c` | **COPY** | `(unique, 0x100002e8, 4)` | `(ram, 0xcbbc30, 4)` | Direct copy/assignment of a value |
| 21 | `0x80b30c` | **COPY** | `(unique, 0x100002ec, 4)` | `(ram, 0xcbbc30, 4)` | Direct copy/assignment of a value |
| 22 | `0x80b310` | **CBRANCH** | `` | `(ram, 0x80b460, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x80b320` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe3dc38, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x80b320` | **CBRANCH** | `` | `(ram, 0x80b684, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x80b32c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)` | Direct function call |
| 26 | `0x80b32c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x80b32c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80b32c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80b32c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80b32c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80b32c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80b32c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80b32c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x80b32c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80b330` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x80b344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x80b344` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x80b344` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x80b344` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80b344` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80b344` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80b344` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80b344` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80b344` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xe3d674, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x80b344` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000016a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x80b344` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x80b348` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x41, 4)` | Direct function call |
| 48 | `0x80b348` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x80b348` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x80b348` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x80b348` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x80b348` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x80b348` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x80b348` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x80b348` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x80b348` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x80b34c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x80b358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x80b358` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x80b358` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x80b358` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x80b358` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x80b358` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x80b358` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x80b358` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x80b358` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xe3d674, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x80b358` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000017a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x80b358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x80b35c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Direct function call |
| 70 | `0x80b35c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x80b35c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80b35c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x80b35c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x80b35c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x80b35c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x80b35c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x80b35c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x80b35c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x80b360` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x80b374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 81 | `0x80b374` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x80b374` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80b374` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80b374` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80b374` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80b374` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x80b374` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x80b374` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xe3d684, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x80b374` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000019a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x80b374` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x80b378` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Direct function call |
| 92 | `0x80b378` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x80b378` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x80b378` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x80b378` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x80b378` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x80b378` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x80b378` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x80b378` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x80b378` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x80b37c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x80b388` | **COPY** | `(ram, 0xcbbc30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x80b390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 104 | `0x80b394` | **COPY** | `(ram, 0x98f868, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 105 | `0x80b398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x80b398` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80b398` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x80b398` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x80b398` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x80b398` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x80b398` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x80b398` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x80b398` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xe3d684, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x80b398` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001aa, 8), (unique, 0x48200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x80b398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x80b39c` | **CBRANCH** | `` | `(ram, 0x80b478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x80b3a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 118 | `0x80b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x80b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x80b3a4` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x80b3a4` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x80b3a4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x80b3a4` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x80b3a4` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x80b3a4` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x80b3a4` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x80b3b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000013e, 1)` | Conditional branch based on boolean condition |
| 128 | `0x80b3b8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x80b3b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x80b3b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 131 | `0x80b3b8` | **BOOL_NEGATE** | `(unique, 0x1000013e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 132 | `0x80b3bc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 133 | `0x80b3c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Direct function call |
| 134 | `0x80b3c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x80b3c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x80b3c8` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x80b3c8` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x80b3c8` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x80b3c8` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x80b3c8` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x80b3c8` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x80b3c8` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x80b3dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 144 | `0x80b3dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x80b3dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x80b3dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 147 | `0x80b3dc` | **BOOL_NEGATE** | `(unique, 0x1000013f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 148 | `0x80b3e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 149 | `0x80b3ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Direct function call |
| 150 | `0x80b3ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x80b3ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x80b3ec` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x80b3ec` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x80b3ec` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x80b3ec` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x80b3ec` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x80b3ec` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x80b3ec` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x80b400` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 160 | `0x80b400` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x80b400` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x80b400` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 163 | `0x80b400` | **BOOL_NEGATE** | `(unique, 0x10000140, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 164 | `0x80b404` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 165 | `0x80b410` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Direct function call |
| 166 | `0x80b410` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x80b410` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x80b410` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x80b410` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x80b410` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x80b410` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x80b410` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x80b410` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x80b410` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x80b424` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (register, 0x4050, 4)` | Bitwise OR |
| 176 | `0x80b424` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x80b430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x7, 4)` | Direct function call |
| 178 | `0x80b430` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x80b430` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x80b430` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x80b430` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x80b430` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x80b430` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x80b430` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x80b430` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x80b430` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x80b444` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 188 | `0x80b444` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x80b444` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x80b444` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 191 | `0x80b444` | **BOOL_NEGATE** | `(unique, 0x10000141, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 192 | `0x80b448` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 193 | `0x80b454` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x6, 4)` | Direct function call |
| 194 | `0x80b454` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x80b454` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x80b454` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x80b454` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x80b454` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x80b454` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x80b454` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x80b454` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x80b454` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x80b458` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 204 | `0x80b45c` | **BRANCH** | `` | `(ram, 0x80b670, 1)` | Unconditional jump to target address |
| 205 | `0x80b468` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x80b470` | **COPY** | `(ram, 0x98f868, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 207 | `0x80b474` | **BRANCH** | `` | `(ram, 0x80b680, 1)` | Unconditional jump to target address |
| 208 | `0x80b47c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Direct function call |
| 209 | `0x80b47c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x80b47c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x80b47c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x80b47c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x80b47c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x80b47c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x80b47c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x80b47c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x80b47c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x80b490` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (register, 0x4050, 4)` | Bitwise OR |
| 219 | `0x80b490` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x80b49c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Direct function call |
| 221 | `0x80b49c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x80b49c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x80b49c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x80b49c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x80b49c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x80b49c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x80b49c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x80b49c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x80b49c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x80b4b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 231 | `0x80b4b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x80b4b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x80b4b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 234 | `0x80b4b0` | **BOOL_NEGATE** | `(unique, 0x10000142, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 235 | `0x80b4b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 236 | `0x80b4c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Direct function call |
| 237 | `0x80b4c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x80b4c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x80b4c0` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x80b4c0` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x80b4c0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x80b4c0` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x80b4c0` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x80b4c0` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x80b4c0` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x80b4d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 247 | `0x80b4d4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x80b4d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x80b4d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 250 | `0x80b4d4` | **BOOL_NEGATE** | `(unique, 0x10000143, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 251 | `0x80b4d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 252 | `0x80b4e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Direct function call |
| 253 | `0x80b4e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x80b4e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x80b4e4` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x80b4e4` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x80b4e4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x80b4e4` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x80b4e4` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x80b4e4` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x80b4e4` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x80b4f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 263 | `0x80b4f8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x80b4f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x80b4f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 266 | `0x80b4f8` | **BOOL_NEGATE** | `(unique, 0x10000144, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 267 | `0x80b4fc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 268 | `0x80b508` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x6, 4)` | Direct function call |
| 269 | `0x80b508` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x80b508` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x80b508` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x80b508` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x80b508` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x80b508` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x80b508` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x80b508` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x80b508` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x80b51c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x7, 4)` | Direct function call |
| 279 | `0x80b51c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x80b51c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x80b51c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x80b51c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x80b51c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x80b51c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x80b51c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x80b51c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x80b51c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x80b534` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000145, 1)` | Conditional branch based on boolean condition |
| 289 | `0x80b534` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x80b534` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x80b534` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 292 | `0x80b534` | **BOOL_NEGATE** | `(unique, 0x10000145, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 293 | `0x80b53c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 294 | `0x80b540` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 295 | `0x80b540` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x80b540` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x80b540` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 298 | `0x80b540` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 299 | `0x80b544` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 300 | `0x80b554` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Direct function call |
| 301 | `0x80b554` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x80b554` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x80b554` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x80b554` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x80b554` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x80b554` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x80b554` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x80b554` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x80b554` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x80b568` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 311 | `0x80b56c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)` | Direct function call |
| 312 | `0x80b56c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x80b56c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x80b56c` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x80b56c` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x80b56c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x80b56c` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x80b56c` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x80b56c` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x80b56c` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x80b57c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 322 | `0x80b580` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4098, 4), (const, 0x6, 4)` | Left bit shift |
| 323 | `0x80b580` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 324 | `0x80b580` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x80b584` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Left bit shift |
| 326 | `0x80b584` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 327 | `0x80b584` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x80b590` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x5, 4)` | Direct function call |
| 329 | `0x80b590` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x80b590` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x80b590` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x80b590` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x80b590` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x80b590` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x80b590` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x80b590` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x80b590` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x80b5a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000149, 1)` | Conditional branch based on boolean condition |
| 339 | `0x80b5a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x80b5a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x80b5a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 342 | `0x80b5a4` | **BOOL_NEGATE** | `(unique, 0x10000149, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 343 | `0x80b5a8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 344 | `0x80b5b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Direct function call |
| 345 | `0x80b5b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x80b5b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x80b5b4` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x80b5b4` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x80b5b4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x80b5b4` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x80b5b4` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x80b5b4` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x80b5b4` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x80b5c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 355 | `0x80b5c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x80b5c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x80b5c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 358 | `0x80b5c8` | **BOOL_NEGATE** | `(unique, 0x1000014a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 359 | `0x80b5cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 360 | `0x80b5d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xd, 4)` | Direct function call |
| 361 | `0x80b5d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x80b5d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x80b5d8` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x80b5d8` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x80b5d8` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x80b5d8` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x80b5d8` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x80b5d8` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x80b5d8` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x80b5ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000014b, 1)` | Conditional branch based on boolean condition |
| 371 | `0x80b5ec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x80b5ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x80b5ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 374 | `0x80b5ec` | **BOOL_NEGATE** | `(unique, 0x1000014b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 375 | `0x80b5f0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 376 | `0x80b5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)` | Direct function call |
| 377 | `0x80b5fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x80b5fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x80b5fc` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x80b5fc` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x80b5fc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x80b5fc` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x80b5fc` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x80b5fc` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x80b5fc` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x80b610` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 387 | `0x80b610` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x80b610` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x80b610` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 390 | `0x80b610` | **BOOL_NEGATE** | `(unique, 0x1000014c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 391 | `0x80b614` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 392 | `0x80b620` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xb, 4)` | Direct function call |
| 393 | `0x80b620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x80b620` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x80b620` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x80b620` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x80b620` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x80b620` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x80b620` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x80b620` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x80b620` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x80b634` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 403 | `0x80b634` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 404 | `0x80b634` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x80b634` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2000, 4)` | Direct copy/assignment of a value |
| 406 | `0x80b634` | **BOOL_NEGATE** | `(unique, 0x1000014d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 407 | `0x80b638` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 408 | `0x80b644` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x9, 4)` | Direct function call |
| 409 | `0x80b644` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x80b644` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x80b644` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x80b644` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x80b644` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x80b644` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x80b644` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x80b644` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x80b644` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x80b658` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000014e, 1)` | Conditional branch based on boolean condition |
| 419 | `0x80b658` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x80b658` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x80b658` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| 422 | `0x80b658` | **BOOL_NEGATE** | `(unique, 0x1000014e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 423 | `0x80b65c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 424 | `0x80b668` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xa, 4)` | Direct function call |
| 425 | `0x80b668` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x80b668` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x80b668` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x80b668` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x80b668` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x80b668` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x80b668` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x80b668` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x80b668` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(unique, 0x5a100, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x80b66c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 435 | `0x80b670` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x80b670` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x80b670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x80b670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x80b670` | **MULTIEQUAL** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (ram, 0x98f868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x80b670` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x80b670` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x80b670` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x80b670` | **MULTIEQUAL** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x80b670` | **MULTIEQUAL** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x80b670` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x80b674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 447 | `0x80b678` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x80b678` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 449 | `0x80b678` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x80b67c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 451 | `0x80b684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x80b684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x80b684` | **MULTIEQUAL** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (ram, 0x98f868, 4), (ram, 0x98f868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x80b684` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x80b684` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x80b684` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x80b684` | **MULTIEQUAL** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x80b684` | **MULTIEQUAL** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x80b684` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x5a100, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x80b690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 461 | `0x80b690` | **CBRANCH** | `` | `(ram, 0x80b6a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x80b698` | **COPY** | `(ram, 0xe3d6a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 463 | `0x80b69c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xcbbc30, 4), (const, 0x1, 4)` | Bitwise OR |
| 464 | `0x80b6a4` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x80b6a4` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x80b6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x80b6ac` | **CALL** | `` | `(ram, 0x330980, 8), (const, 0x20, 4), (unique, 0x23700, 8)` | Direct function call |
| 468 | `0x80b6ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x80b6ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x80b6ac` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x80b6ac` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x80b6ac` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x80b6ac` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x80b6ac` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x80b6ac` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x80b6ac` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x80b6bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 478 | `0x80b6bc` | **CBRANCH** | `` | `(ram, 0x80b6c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 479 | `0x80b6c4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 480 | `0x80b6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x80b6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x80b6d0` | **CALL** | `` | `(ram, 0x330980, 8), (const, 0x20, 4), (unique, 0x23700, 8)` | Direct function call |
| 483 | `0x80b6d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x80b6d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x80b6d0` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x80b6d0` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x80b6d0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x80b6d0` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x80b6d0` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x80b6d0` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x80b6d0` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x80b6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x80b6dc` | **CALL** | `` | `(ram, 0x330980, 8), (const, 0x1f, 4), (unique, 0x23700, 8)` | Direct function call |
| 494 | `0x80b6dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x80b6dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x80b6dc` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x80b6dc` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x80b6dc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x80b6dc` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x80b6dc` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x80b6dc` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x80b6dc` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x80b6e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 504 | `0x80b6e4` | **CBRANCH** | `` | `(ram, 0x80b6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 505 | `0x80b6ec` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 506 | `0x80b6f0` | **BRANCH** | `` | `(ram, 0x80b6f8, 1)` | Unconditional jump to target address |
| 507 | `0x80b6f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 508 | `0x80b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x80b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x80b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x80b6f8` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x80b6f8` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x80b6f8` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x80b6f8` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x80b6f8` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x80b6f8` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x80b6f8` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x80b6fc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 519 | `0x80b70c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 520 | `0x80b718` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 521 | `0x80b71c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 522 | `0x80b71c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xe3d674, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x80b71c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000172, 8), (unique, 0x48200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x80b71c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x80b720` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 526 | `0x80b720` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000162, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x80b720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 528 | `0x80b720` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0x8656d8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x80b720` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 530 | `0x80b724` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 531 | `0x80b72c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 532 | `0x80b72c` | **CBRANCH** | `` | `(ram, 0x80b738, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x80b730` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 534 | `0x80b730` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 535 | `0x80b734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 536 | `0x80b734` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x80b734` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x80b734` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x80b734` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x80b734` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x80b734` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x80b734` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x80b734` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x80b734` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x80b734` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x80b738` | **MULTIEQUAL** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (ram, 0x98f868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x80b738` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x80b738` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x80b738` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x80b738` | **MULTIEQUAL** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x80b738` | **MULTIEQUAL** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x80b738` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x80b73c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x80b73c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xe3d674, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x80b73c` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000018a, 8), (unique, 0x48200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x80b73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x80b740` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 558 | `0x80b748` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 559 | `0x80b748` | **CBRANCH** | `` | `(ram, 0x80b754, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x80b74c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 561 | `0x80b74c` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 562 | `0x80b750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 563 | `0x80b750` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x80b750` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x80b750` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x80b750` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x80b750` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x80b750` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x80b750` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x80b750` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x80b750` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x80b750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x80b754` | **MULTIEQUAL** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (ram, 0x98f868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x80b754` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x80b754` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x80b754` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x80b754` | **MULTIEQUAL** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x80b754` | **MULTIEQUAL** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x80b754` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x80b75c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 581 | `0x80b75c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xe3d684, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x80b75c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001a2, 8), (unique, 0x48200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x80b75c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x80b760` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 585 | `0x80b768` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 586 | `0x80b768` | **CBRANCH** | `` | `(ram, 0x80b774, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 587 | `0x80b76c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 588 | `0x80b76c` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 589 | `0x80b770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 590 | `0x80b770` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x80b770` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x80b770` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x80b770` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x80b770` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x80b770` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x80b770` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x80b770` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x80b770` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x80b770` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x80b774` | **MULTIEQUAL** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (ram, 0x98f868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x80b774` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x80b774` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x80b774` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x80b774` | **MULTIEQUAL** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x80b774` | **MULTIEQUAL** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x80b774` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x80b778` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x80b778` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xe3d684, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x80b778` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x100001ba, 8), (unique, 0x48200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x80b778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x80b77c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 612 | `0x80b784` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 613 | `0x80b784` | **CBRANCH** | `` | `(ram, 0x80b79c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x80b790` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc3000000, 4)` | Floating-point multiplication |
| 615 | `0x80b794` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 616 | `0x80b798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 617 | `0x80b798` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 618 | `0x80b798` | **INDIRECT** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x80b798` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x80b798` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x80b798` | **INDIRECT** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x80b798` | **INDIRECT** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x80b798` | **INDIRECT** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x80b798` | **INDIRECT** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x80b798` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x80b798` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025a, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4), (ram, 0x98f868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x80b79c` | **MULTIEQUAL** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x80b7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 635 | `0x80b7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 636 | `0x80b7ac` | **COPY** | `(ram, 0x98f868, 4)` | `(ram, 0x98f868, 4)` | Direct copy/assignment of a value |
| 637 | `0x80b7ac` | **COPY** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1)` | Direct copy/assignment of a value |
| 638 | `0x80b7ac` | **COPY** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1)` | Direct copy/assignment of a value |
| 639 | `0x80b7ac` | **COPY** | `(ram, 0xe3d6a4, 1)` | `(ram, 0xe3d6a4, 1)` | Direct copy/assignment of a value |
| 640 | `0x80b7ac` | **COPY** | `(ram, 0xe3dc38, 1)` | `(ram, 0xe3dc38, 1)` | Direct copy/assignment of a value |
| 641 | `0x80b7ac` | **COPY** | `(ram, 0xcbbc2c, 4)` | `(ram, 0xcbbc2c, 4)` | Direct copy/assignment of a value |
| 642 | `0x80b7ac` | **COPY** | `(ram, 0xcbbc30, 4)` | `(ram, 0xcbbc30, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48200, 8) | ? | — | 387 | 3630 | 3243 |
| fVar8 | (register, 0x5000, 4) | ? | — | 793 | 814 | 21 |
| fVar7 | (register, 0x5000, 4) | ? | — | 72 | 83 | 11 |
| fVar7 | (register, 0x5000, 4) | ? | — | 85 | 99 | 14 |
| fVar7 | (register, 0x5000, 4) | ? | — | 101 | 112 | 11 |
| fVar7 | (register, 0x5000, 4) | ? | — | 114 | 150 | 36 |
| fVar7 | (register, 0x5000, 4) | ? | — | 766 | 790 | 24 |
| fVar7 | (register, 0x5000, 4) | ? | — | 423 | 565 | 142 |
| padID | (register, 0x4000, 4) | ? | — | 53 | 3641 | 3588 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 759 | 1175 | 416 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 757 | 1175 | 418 |
| uVar6 | (register, 0x4058, 4) | ? | — | 1175 | 1984 | 809 |
| local_24 | (unique, 0x100002e4, 4) | ? | — | 2906 | 3641 | 735 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 72 | 2940 | 2868 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 75 | 2908 | 2833 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 88 | 2909 | 2821 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 104 | 2910 | 2806 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 120 | 2926 | 2806 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 183 | 2927 | 2744 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 212 | 2928 | 2716 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 239 | 2929 | 2690 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 257 | 2930 | 2673 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 286 | 2931 | 2645 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2931 | 2936 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 627 | 2912 | 2285 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 654 | 2913 | 2259 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 683 | 2914 | 2231 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 712 | 2915 | 2203 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 722 | 2916 | 2194 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 766 | 2917 | 2151 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 793 | 2918 | 2125 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 826 | 2919 | 2093 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 855 | 2920 | 2065 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 882 | 2921 | 2039 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 909 | 2922 | 2013 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 936 | 2923 | 1987 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 963 | 2924 | 1961 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 990 | 2925 | 1935 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2925 | 2936 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2936 | 2940 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2932 | 2940 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2932 | 2939 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 348 | 2939 | 2591 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2933 | 2939 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2933 | 2934 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2934 | 2937 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 378 | 2937 | 2559 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 387 | 2935 | 2548 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 381 | 2937 | 2556 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 648 | 1184 | 536 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 646 | 1184 | 538 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 675 | 1180 | 505 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 673 | 1180 | 507 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 704 | 1178 | 474 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 702 | 1178 | 476 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 751 | 1176 | 425 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 742 | 1176 | 434 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 847 | 1174 | 327 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 845 | 1174 | 329 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 876 | 1173 | 297 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 874 | 1173 | 299 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 903 | 1172 | 269 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 901 | 1172 | 271 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 930 | 1171 | 241 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 928 | 1171 | 243 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 957 | 1170 | 213 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 955 | 1170 | 215 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 984 | 1168 | 184 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 982 | 1168 | 186 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 305 | 1182 | 877 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 303 | 1182 | 879 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 177 | 1185 | 1008 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 175 | 1185 | 1010 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 204 | 1181 | 977 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 202 | 1181 | 979 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 233 | 1179 | 946 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 231 | 1179 | 948 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 278 | 1177 | 899 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 276 | 1177 | 901 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1182 | 2789 | 1607 |
| uVar5 | (register, 0x4040, 4) | ? | — | 2787 | 2789 | 2 |
| uVar5 | (register, 0x4040, 4) | ? | — | 2788 | 2789 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1184 | 1877 | 693 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1180 | 1879 | 699 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1178 | 1881 | 703 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1176 | 1883 | 707 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1174 | 1888 | 714 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1173 | 1890 | 717 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1172 | 1892 | 720 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1171 | 1894 | 723 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1170 | 1896 | 726 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1168 | 1898 | 730 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1185 | 1857 | 672 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1181 | 1859 | 678 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1179 | 1861 | 682 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1177 | 1865 | 688 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 381 | 3622 | 3241 |
| bVar3 | (register, 0x4000, 1) | ? | — | 722 | 3081 | 2359 |
| bVar2 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 610 | 1941 | 1331 |
| bVar2 | (register, 0x4000, 1) | ? | — | 627 | 3077 | 2450 |
| bVar2 | (register, 0x4000, 1) | ? | — | 654 | 3078 | 2424 |
| bVar2 | (register, 0x4000, 1) | ? | — | 683 | 3079 | 2396 |
| bVar2 | (register, 0x4000, 1) | ? | — | 712 | 3080 | 2368 |
| bVar2 | (register, 0x4000, 1) | ? | — | 826 | 3084 | 2258 |
| bVar2 | (register, 0x4000, 1) | ? | — | 855 | 3085 | 2230 |
| bVar2 | (register, 0x4000, 1) | ? | — | 882 | 3086 | 2204 |
| bVar2 | (register, 0x4000, 1) | ? | — | 909 | 3087 | 2178 |
| bVar2 | (register, 0x4000, 1) | ? | — | 936 | 3088 | 2152 |
| bVar2 | (register, 0x4000, 1) | ? | — | 963 | 3089 | 2126 |
| bVar2 | (register, 0x4000, 1) | ? | — | 294 | 2839 | 2545 |
| bVar2 | (register, 0x4000, 1) | ? | — | 286 | 2839 | 2553 |
| bVar2 | (register, 0x4000, 1) | ? | — | 990 | 2839 | 1849 |
| bVar2 | (register, 0x4000, 1) | ? | — | 156 | 3073 | 2917 |
| bVar2 | (register, 0x4000, 1) | ? | — | 183 | 3074 | 2891 |
| bVar2 | (register, 0x4000, 1) | ? | — | 212 | 3075 | 2863 |
| bVar2 | (register, 0x4000, 1) | ? | — | 239 | 1939 | 1700 |
| bVar2 | (register, 0x4000, 1) | ? | — | 257 | 3076 | 2819 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 28 | 2873 | 2845 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2873 | 2905 | 32 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2874 | 2875 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2875 | 2876 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2876 | 2877 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 148 | 2893 | 2745 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2893 | 2894 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2894 | 2895 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2895 | 2896 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2896 | 2897 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2897 | 2898 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2898 | 2903 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2878 | 2879 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2879 | 2880 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2880 | 2881 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2881 | 2882 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2882 | 2883 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2883 | 2884 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2884 | 2885 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2885 | 2886 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2886 | 2887 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2887 | 2888 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2888 | 2889 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2889 | 2890 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2890 | 2891 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2891 | 2892 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2892 | 2903 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2903 | 2905 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2899 | 2905 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2899 | 2900 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2900 | 2901 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2901 | 2902 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 399 | 2902 | 2503 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padID | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| padID | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x3b200, 4) | 0x80b540 | INT_OR@0x80b544 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x80b670 | MULTIEQUAL@0x80b684 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x80b684 | INDIRECT@0x80b6ac |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x80b6c8 | INDIRECT@0x80b6d0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x80b6f8 | INDIRECT@0x80b6f8, CALL@0x80b6f8 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b4b0 | INT_OR@0x80b4b4 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b4d4 | INT_OR@0x80b4d8 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b4f8 | INT_OR@0x80b4fc |
| uVar5 | (unique, 0x3b200, 4) | 0x80b534 | INT_OR@0x80b53c |
| uVar5 | (unique, 0x3b200, 4) | 0x80b5a4 | INT_OR@0x80b5a8 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b5c8 | INT_OR@0x80b5cc |
| uVar5 | (unique, 0x3b200, 4) | 0x80b5ec | INT_OR@0x80b5f0 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b610 | INT_OR@0x80b614 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b634 | INT_OR@0x80b638 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b658 | INT_OR@0x80b65c |
| uVar5 | (unique, 0x3b200, 4) | 0x80b678 | INT_OR@0x80b67c |
| uVar5 | (unique, 0x3b200, 4) | 0x80b3b8 | INT_OR@0x80b3bc |
| uVar5 | (unique, 0x3b200, 4) | 0x80b3dc | INT_OR@0x80b3e0 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b400 | INT_OR@0x80b404 |
| uVar5 | (unique, 0x3b200, 4) | 0x80b444 | INT_OR@0x80b448 |
| uVar5 | (register, 0x4040, 4) | 0x80b670 | MULTIEQUAL@0x80b678 |
| bVar2 | (register, 0x4000, 1) | 0x80b670 | INT_EQUAL@0x80b674 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x80b670 | MULTIEQUAL@0x80b684 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x80b684 | INDIRECT@0x80b6ac |

### SSA Def-Use Graph

Nodes: 151 | Edges: 348

## Decompiler AST

Nodes: 1344 | Edges: 1343

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80b2cc | — |
| block_1 | BlockNode | B1 | 0x80b300 | — |
| block_2 | BlockNode | B2 | 0x80b2f4 | — |
| block_3 | BlockNode | B3 | 0x80b308 | — |
| block_4 | BlockNode | B4 | 0x80b460 | — |
| block_5 | BlockNode | B5 | 0x80b314 | — |
| block_6 | BlockNode | B6 | 0x80b324 | — |
| block_7 | BlockNode | B7 | 0x80b478 | — |
| block_8 | BlockNode | B8 | 0x80b4b0 | — |
| block_9 | BlockNode | B9 | 0x80b4b0 | — |
| block_10 | BlockNode | B10 | 0x80b4d4 | — |
| block_11 | BlockNode | B11 | 0x80b4d4 | — |
| block_12 | BlockNode | B12 | 0x80b4f8 | — |
| block_13 | BlockNode | B13 | 0x80b4f8 | — |
| block_14 | BlockNode | B14 | 0x80b534 | — |
| block_15 | BlockNode | B15 | 0x80b534 | — |
| block_16 | BlockNode | B16 | 0x80b540 | — |
| block_17 | BlockNode | B17 | 0x80b540 | — |
| block_18 | BlockNode | B18 | 0x80b5a4 | — |
| block_19 | BlockNode | B19 | 0x80b5a4 | — |
| block_20 | BlockNode | B20 | 0x80b5c8 | — |
| block_21 | BlockNode | B21 | 0x80b5c8 | — |
| block_22 | BlockNode | B22 | 0x80b5ec | — |
| block_23 | BlockNode | B23 | 0x80b5ec | — |
| block_24 | BlockNode | B24 | 0x80b610 | — |
| block_25 | BlockNode | B25 | 0x80b610 | — |
| block_26 | BlockNode | B26 | 0x80b634 | — |
| block_27 | BlockNode | B27 | 0x80b634 | — |
| block_28 | BlockNode | B28 | 0x80b658 | — |
| block_29 | BlockNode | B29 | 0x80b658 | — |
| block_30 | BlockNode | B30 | 0x80b3a0 | — |
| block_31 | BlockNode | B31 | 0x80b3b8 | — |
| block_32 | BlockNode | B32 | 0x80b3b8 | — |
| block_33 | BlockNode | B33 | 0x80b3dc | — |
| block_34 | BlockNode | B34 | 0x80b3dc | — |
| block_35 | BlockNode | B35 | 0x80b400 | — |
| block_36 | BlockNode | B36 | 0x80b400 | — |
| block_37 | BlockNode | B37 | 0x80b444 | — |
| block_38 | BlockNode | B38 | 0x80b444 | — |
| block_39 | BlockNode | B39 | 0x80b670 | — |
| block_40 | BlockNode | B40 | 0x80b678 | — |
| block_41 | BlockNode | B41 | 0x80b678 | — |
| block_42 | BlockNode | B42 | 0x80b684 | — |
| block_43 | BlockNode | B43 | 0x80b694 | — |
| block_44 | BlockNode | B44 | 0x80b6a4 | — |
| block_45 | BlockNode | B45 | 0x80b6c0 | — |
| block_46 | BlockNode | B46 | 0x80b6c8 | — |
| block_47 | BlockNode | B47 | 0x80b6e8 | — |
| block_48 | BlockNode | B48 | 0x80b6f8 | — |
| block_49 | BlockNode | B49 | 0x80b730 | — |
| block_50 | BlockNode | B50 | 0x80b738 | — |
| block_51 | BlockNode | B51 | 0x80b74c | — |
| block_52 | BlockNode | B52 | 0x80b754 | — |
| block_53 | BlockNode | B53 | 0x80b76c | — |
| block_54 | BlockNode | B54 | 0x80b774 | — |
| block_55 | BlockNode | B55 | 0x80b788 | — |
| block_56 | BlockNode | B56 | 0x80b79c | — |
| stmt_0 | StmtNode | assignment | 0x80b2e8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x5, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x80b2f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x80b300, 1), (ram, 0xcbbc28, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x80b2f4 | 2 |
| expr_5 | ExprNode | (ram, 0xcbbc30, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80b2f8 | 3 |
| expr_7 | ExprNode | (ram, 0xcbbc28, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x80b2fc | 4 |
| expr_9 | ExprNode | None (ram, 0x80b308, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x80b300 | 5 |
| expr_11 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc2c, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x80b308 | 6 |
| expr_13 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x80b308 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80b308 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x80b30c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x322270, 8), (register, 0x4000, 4), (unique, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x80b30c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80b30c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100002e4, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80b30c | 12 |
| expr_25 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80b30c | 13 |
| expr_27 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80b30c | 14 |
| expr_29 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80b30c | 15 |
| expr_31 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80b30c | 16 |
| expr_33 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80b30c | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc2c, 4) (unique, 0x100002ec, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80b30c | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc30, 4) (unique, 0x100002e8, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80b30c | 19 |
| expr_39 | ExprNode | (unique, 0x100002e4, 4) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80b30c | 20 |
| expr_41 | ExprNode | (unique, 0x100002e8, 4) (ram, 0xcbbc30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80b30c | 21 |
| expr_43 | ExprNode | (unique, 0x100002ec, 4) (ram, 0xcbbc30, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x80b310 | 22 |
| expr_45 | ExprNode | None (ram, 0x80b460, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x80b320 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (ram, 0xe3dc38, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x80b320 | 24 |
| expr_49 | ExprNode | None (ram, 0x80b684, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | call | 0x80b32c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x80b32c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80b32c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80b32c | 28 |
| expr_57 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80b32c | 29 |
| expr_59 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80b32c | 30 |
| expr_61 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80b32c | 31 |
| expr_63 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80b32c | 32 |
| expr_65 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80b32c | 33 |
| expr_67 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80b32c | 34 |
| expr_69 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80b330 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_72 | StmtNode | store | 0x80b344 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80b344 | 37 |
| expr_75 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80b344 | 38 |
| expr_77 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80b344 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80b344 | 40 |
| expr_81 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80b344 | 41 |
| expr_83 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80b344 | 42 |
| expr_85 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80b344 | 43 |
| expr_87 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80b344 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xe3d674, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x80b344 | 45 |
| expr_91 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000016a, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x80b344 | 46 |
| expr_93 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x80b348 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x80b348 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80b348 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x80b348 | 50 |
| expr_101 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80b348 | 51 |
| expr_103 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80b348 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80b348 | 53 |
| expr_107 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80b348 | 54 |
| expr_109 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x80b348 | 55 |
| expr_111 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80b348 | 56 |
| expr_113 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80b34c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_116 | StmtNode | store | 0x80b358 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80b358 | 59 |
| expr_119 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80b358 | 60 |
| expr_121 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80b358 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80b358 | 62 |
| expr_125 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x63, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80b358 | 63 |
| expr_127 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80b358 | 64 |
| expr_129 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x63, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80b358 | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x63, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80b358 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xe3d674, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x80b358 | 67 |
| expr_135 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000017a, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x80b358 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | call | 0x80b35c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_140 | StmtNode | assignment | 0x80b35c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80b35c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80b35c | 72 |
| expr_145 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x65, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80b35c | 73 |
| expr_147 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x65, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80b35c | 74 |
| expr_149 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x65, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80b35c | 75 |
| expr_151 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x65, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80b35c | 76 |
| expr_153 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x65, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80b35c | 77 |
| expr_155 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x65, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80b35c | 78 |
| expr_157 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x65, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x80b360 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_160 | StmtNode | store | 0x80b374 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80b374 | 81 |
| expr_163 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x70, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80b374 | 82 |
| expr_165 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x70, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80b374 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x70, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80b374 | 84 |
| expr_169 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x70, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80b374 | 85 |
| expr_171 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x70, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80b374 | 86 |
| expr_173 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x70, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80b374 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x80b374 | 88 |
| expr_177 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xe3d684, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x80b374 | 89 |
| expr_179 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000019a, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_180 | StmtNode | assignment | 0x80b374 | 90 |
| expr_181 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x80b378 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_184 | StmtNode | assignment | 0x80b378 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80b378 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80b378 | 94 |
| expr_189 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x72, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80b378 | 95 |
| expr_191 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x72, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x80b378 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x72, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x80b378 | 97 |
| expr_195 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x72, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x80b378 | 98 |
| expr_197 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x72, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80b378 | 99 |
| expr_199 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x72, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80b378 | 100 |
| expr_201 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x72, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80b37c | 101 |
| expr_203 | ExprNode | (unique, 0x48200, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x80b388 | 102 |
| expr_205 | ExprNode | (ram, 0xcbbc30, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80b390 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80b394 | 104 |
| expr_209 | ExprNode | (ram, 0x98f868, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_210 | StmtNode | store | 0x80b398 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80b398 | 106 |
| expr_213 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x96, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80b398 | 107 |
| expr_215 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x96, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x80b398 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x96, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x80b398 | 109 |
| expr_219 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x96, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80b398 | 110 |
| expr_221 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x96, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80b398 | 111 |
| expr_223 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x96, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80b398 | 112 |
| expr_225 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x96, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80b398 | 113 |
| expr_227 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xe3d684, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x80b398 | 114 |
| expr_229 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001aa, 8), (unique, 0x48200, 8), (const... | — | — |
| stmt_230 | StmtNode | assignment | 0x80b398 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x80b39c | 116 |
| expr_233 | ExprNode | None (ram, 0x80b478, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | call | 0x80b3a4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (const, 0x1, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x80b3a4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x80b3a4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x80b3a4 | 120 |
| expr_241 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x9c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x80b3a4 | 121 |
| expr_243 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x9c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x80b3a4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x9c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x80b3a4 | 123 |
| expr_247 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x9c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x80b3a4 | 124 |
| expr_249 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x9c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x80b3a4 | 125 |
| expr_251 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x9c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x80b3a4 | 126 |
| expr_253 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x9c, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x80b3b8 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (unique, 0x1000013e, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x80b3b8 | 128 |
| expr_257 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x80b3b8 | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x80b3b8 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x80b3b8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000013e, 1) (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x80b3bc | 132 |
| expr_265 | ExprNode | (unique, 0x5a100, 4) (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | — | — |
| stmt_266 | StmtNode | call | 0x80b3c8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_268 | StmtNode | assignment | 0x80b3c8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x80b3c8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x80b3c8 | 136 |
| expr_273 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0xb7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x80b3c8 | 137 |
| expr_275 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0xb7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x80b3c8 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xb7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x80b3c8 | 139 |
| expr_279 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0xb7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x80b3c8 | 140 |
| expr_281 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0xb7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x80b3c8 | 141 |
| expr_283 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0xb7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x80b3c8 | 142 |
| expr_285 | ExprNode | (ram, 0xcbbc30, 4) (unique, 0x5a100, 4), (const, 0xb7, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x80b3dc | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (unique, 0x1000013f, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x80b3dc | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x80b3dc | 145 |
| expr_291 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x80b3dc | 146 |
| expr_293 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x80b3dc | 147 |
| expr_295 | ExprNode | (unique, 0x1000013f, 1) (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x80b3e0 | 148 |
| expr_297 | ExprNode | (unique, 0x5a100, 4) (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | — | — |
| stmt_298 | StmtNode | call | 0x80b3ec | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_300 | StmtNode | assignment | 0x80b3ec | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x80b3ec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x80b3ec | 152 |
| expr_305 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0xd4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x80b3ec | 153 |
| expr_307 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0xd4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x80b3ec | 154 |
| expr_309 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xd4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x80b3ec | 155 |
| expr_311 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0xd4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x80b3ec | 156 |
| expr_313 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0xd4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x80b3ec | 157 |
| expr_315 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0xd4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x80b3ec | 158 |
| expr_317 | ExprNode | (ram, 0xcbbc30, 4) (unique, 0x5a100, 4), (const, 0xd4, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x80b400 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (unique, 0x10000140, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x80b400 | 160 |
| expr_321 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x80b400 | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x80b400 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 4) (const, 0x8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x80b400 | 163 |
| expr_327 | ExprNode | (unique, 0x10000140, 1) (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x80b404 | 164 |
| expr_329 | ExprNode | (unique, 0x5a100, 4) (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | — | — |
| stmt_330 | StmtNode | call | 0x80b410 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_332 | StmtNode | assignment | 0x80b410 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xef, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x80b410 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xef, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x80b410 | 168 |
| expr_337 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0xef, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x80b410 | 169 |
| expr_339 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0xef, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x80b410 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xef, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x80b410 | 171 |
| expr_343 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0xef, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x80b410 | 172 |
| expr_345 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0xef, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x80b410 | 173 |
| expr_347 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0xef, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x80b410 | 174 |
| expr_349 | ExprNode | (ram, 0xcbbc30, 4) (unique, 0x5a100, 4), (const, 0xef, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x80b424 | 175 |
| expr_351 | ExprNode | (unique, 0x5a100, 4) (ram, 0xcbbc30, 4), (register, 0x4050, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x80b424 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 4) (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | call | 0x80b430 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_356 | StmtNode | assignment | 0x80b430 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x101, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x80b430 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x101, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x80b430 | 180 |
| expr_361 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x101, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x80b430 | 181 |
| expr_363 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x101, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x80b430 | 182 |
| expr_365 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x101, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x80b430 | 183 |
| expr_367 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x101, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x80b430 | 184 |
| expr_369 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x101, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x80b430 | 185 |
| expr_371 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x101, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x80b430 | 186 |
| expr_373 | ExprNode | (ram, 0xcbbc30, 4) (unique, 0x5a100, 4), (const, 0x101, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x80b444 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (unique, 0x10000141, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x80b444 | 188 |
| expr_377 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x80b444 | 189 |
| expr_379 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x80b444 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 4) (const, 0x20, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x80b444 | 191 |
| expr_383 | ExprNode | (unique, 0x10000141, 1) (register, 0x4000, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x80b448 | 192 |
| expr_385 | ExprNode | (unique, 0x5a100, 4) (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | — | — |
| stmt_386 | StmtNode | call | 0x80b454 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_388 | StmtNode | assignment | 0x80b454 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x80b454 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x80b454 | 196 |
| expr_393 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x11e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x80b454 | 197 |
| expr_395 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x11e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x80b454 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x11e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x80b454 | 199 |
| expr_399 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x11e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x80b454 | 200 |
| expr_401 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x11e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x80b454 | 201 |
| expr_403 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x11e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x80b454 | 202 |
| expr_405 | ExprNode | (ram, 0xcbbc30, 4) (unique, 0x5a100, 4), (const, 0x11e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x80b458 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x80b45c | 204 |
| expr_409 | ExprNode | None (ram, 0x80b670, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x80b468 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x80b470 | 206 |
| expr_413 | ExprNode | (ram, 0x98f868, 4) (const, 0xffffffff, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x80b474 | 207 |
| expr_415 | ExprNode | None (ram, 0x80b680, 1) | — | — |
| stmt_416 | StmtNode | call | 0x80b47c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |
| stmt_418 | StmtNode | assignment | 0x80b47c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x262, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x80b47c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x262, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x80b47c | 211 |
| expr_423 | ExprNode | (ram, 0x98f868, 4) (ram, 0x98f868, 4), (const, 0x262, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x80b47c | 212 |
| expr_425 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x262, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x80b47c | 213 |
| expr_427 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x262, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x80b47c | 214 |
| expr_429 | ExprNode | (ram, 0xe3d6a4, 1) (ram, 0xe3d6a4, 1), (const, 0x262, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x80b47c | 215 |
| expr_431 | ExprNode | (ram, 0xe3dc38, 1) (ram, 0xe3dc38, 1), (const, 0x262, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x80b47c | 216 |
| expr_433 | ExprNode | (ram, 0xcbbc2c, 4) (ram, 0xcbbc2c, 4), (const, 0x262, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x80b47c | 217 |
| expr_435 | ExprNode | (ram, 0xcbbc30, 4) (ram, 0xcbbc30, 4), (const, 0x262, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x80b490 | 218 |
| expr_437 | ExprNode | (unique, 0x5a100, 4) (ram, 0xcbbc30, 4), (register, 0x4050, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x80b490 | 219 |
| expr_439 | ExprNode | (register, 0x4050, 4) (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | call | 0x80b49c | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (co... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80b2e8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x5, 4) | inferred |
| 1 | 0x80b2f0 | if ((ram, 0xcbbc28, 1)) goto (ram, 0x80b300, 1) |  | (ram, 0x80b300, 1), (ram, 0xcbbc28, 1) | inferred |
| 2 | 0x80b2f4 | (ram, 0xcbbc30, 4) = copy((const, 0x0, 4)) | (ram, 0xcbbc30, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x80b2f8 | (ram, 0xcbbc28, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc28, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x80b2fc | branch((ram, 0x80b308, 1)) |  | (ram, 0x80b308, 1) | inferred |
| 5 | 0x80b300 | (ram, 0xcbbc30, 4) = subpiece((ram, 0xcbbc2c, 8), (const, 0x4, 8)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc2c, 8), (const, 0x4, 8) | inferred |
| 6 | 0x80b308 | (ram, 0xcbbc28, 1) = phi((ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1) | inferred |
| 7 | 0x80b308 | (ram, 0xcbbc30, 4) = phi((ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4) | inferred |
| 8 | 0x80b308 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x80b30c | (register, 0x4000, 1) = (ram, 0x322270, 8)((register, 0x4000, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x322270, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | inferred |
| 10 | 0x80b30c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x35, 4) | inferred |
| 11 | 0x80b30c | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x100002e4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100002e4, 4), (const, 0x35, 4) | inferred |
| 12 | 0x80b30c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x35, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x35, 4) | inferred |
| 13 | 0x80b30c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x35, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x35, 4) | inferred |
| 14 | 0x80b30c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x35, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x35, 4) | inferred |
| 15 | 0x80b30c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x35, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x35, 4) | inferred |
| 16 | 0x80b30c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x35, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x35, 4) | inferred |
| 17 | 0x80b30c | (ram, 0xcbbc2c, 4) = indirect((unique, 0x100002ec, 4), (const, 0x35, 4)) | (ram, 0xcbbc2c, 4) | (unique, 0x100002ec, 4), (const, 0x35, 4) | inferred |
| 18 | 0x80b30c | (ram, 0xcbbc30, 4) = indirect((unique, 0x100002e8, 4), (const, 0x35, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x100002e8, 4), (const, 0x35, 4) | inferred |
| 19 | 0x80b30c | (unique, 0x100002e4, 4) = copy((register, 0x4000, 4)) | (unique, 0x100002e4, 4) | (register, 0x4000, 4) | inferred |
| 20 | 0x80b30c | (unique, 0x100002e8, 4) = copy((ram, 0xcbbc30, 4)) | (unique, 0x100002e8, 4) | (ram, 0xcbbc30, 4) | inferred |
| 21 | 0x80b30c | (unique, 0x100002ec, 4) = copy((ram, 0xcbbc30, 4)) | (unique, 0x100002ec, 4) | (ram, 0xcbbc30, 4) | inferred |
| 22 | 0x80b310 | if ((register, 0x4000, 1)) goto (ram, 0x80b460, 1) |  | (ram, 0x80b460, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x80b320 | (unique, 0x31300, 1) = int_equal((ram, 0xe3dc38, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xe3dc38, 1), (const, 0x0, 1) | inferred |
| 24 | 0x80b320 | if ((unique, 0x31300, 1)) goto (ram, 0x80b684, 1) |  | (ram, 0x80b684, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x80b32c | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x40, 4) | inferred |
| 26 | 0x80b32c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x48, 4) | inferred |
| 27 | 0x80b32c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x48, 4) | inferred |
| 28 | 0x80b32c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x48, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x48, 4) | inferred |
| 29 | 0x80b32c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x48, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x48, 4) | inferred |
| 30 | 0x80b32c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x48, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x48, 4) | inferred |
| 31 | 0x80b32c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x48, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x48, 4) | inferred |
| 32 | 0x80b32c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x48, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x48, 4) | inferred |
| 33 | 0x80b32c | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x48, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x48, 4) | inferred |
| 34 | 0x80b32c | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x48, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x48, 4) | inferred |
| 35 | 0x80b330 | (register, 0x4000, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 36 | 0x80b344 | *((unique, 0x100002ac, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5000, 4) | exact |
| 37 | 0x80b344 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x53, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x53, 4) | inferred |
| 38 | 0x80b344 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x53, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x53, 4) | inferred |
| 39 | 0x80b344 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x53, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x53, 4) | inferred |
| 40 | 0x80b344 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x53, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x53, 4) | inferred |
| 41 | 0x80b344 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x53, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x53, 4) | inferred |
| 42 | 0x80b344 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x53, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x53, 4) | inferred |
| 43 | 0x80b344 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x53, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x53, 4) | inferred |
| 44 | 0x80b344 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d674, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xe3d674, 8) | inferred |
| 45 | 0x80b344 | (unique, 0x284300, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x1000016a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x80b344 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 47 | 0x80b348 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x41, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x41, 4) | inferred |
| 48 | 0x80b348 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | inferred |
| 49 | 0x80b348 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x55, 4) | inferred |
| 50 | 0x80b348 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x55, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x55, 4) | inferred |
| 51 | 0x80b348 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x55, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x55, 4) | inferred |
| 52 | 0x80b348 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x55, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x55, 4) | inferred |
| 53 | 0x80b348 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x55, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x55, 4) | inferred |
| 54 | 0x80b348 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x55, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x55, 4) | inferred |
| 55 | 0x80b348 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x55, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x55, 4) | inferred |
| 56 | 0x80b348 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x55, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x55, 4) | inferred |
| 57 | 0x80b34c | (register, 0x4000, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 58 | 0x80b358 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x80b358 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x63, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x63, 4) | inferred |
| 60 | 0x80b358 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x63, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x63, 4) | inferred |
| 61 | 0x80b358 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x63, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x63, 4) | inferred |
| 62 | 0x80b358 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x63, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x63, 4) | inferred |
| 63 | 0x80b358 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x63, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x63, 4) | inferred |
| 64 | 0x80b358 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x63, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x63, 4) | inferred |
| 65 | 0x80b358 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x63, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x63, 4) | inferred |
| 66 | 0x80b358 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d674, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xe3d674, 8) | inferred |
| 67 | 0x80b358 | (unique, 0x1000026a, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000017a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x80b358 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 69 | 0x80b35c | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x42, 4) | inferred |
| 70 | 0x80b35c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | inferred |
| 71 | 0x80b35c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 72 | 0x80b35c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x65, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x65, 4) | inferred |
| 73 | 0x80b35c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x65, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x65, 4) | inferred |
| 74 | 0x80b35c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x65, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x65, 4) | inferred |
| 75 | 0x80b35c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x65, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x65, 4) | inferred |
| 76 | 0x80b35c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x65, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x65, 4) | inferred |
| 77 | 0x80b35c | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x65, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x65, 4) | inferred |
| 78 | 0x80b35c | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x65, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x65, 4) | inferred |
| 79 | 0x80b360 | (register, 0x4000, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 80 | 0x80b374 | *((unique, 0x100002b4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5000, 4) | exact |
| 81 | 0x80b374 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x70, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x70, 4) | inferred |
| 82 | 0x80b374 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x70, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x70, 4) | inferred |
| 83 | 0x80b374 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x70, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x70, 4) | inferred |
| 84 | 0x80b374 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x70, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x70, 4) | inferred |
| 85 | 0x80b374 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x70, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x70, 4) | inferred |
| 86 | 0x80b374 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x70, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x70, 4) | inferred |
| 87 | 0x80b374 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x70, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x70, 4) | inferred |
| 88 | 0x80b374 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d684, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xe3d684, 8) | inferred |
| 89 | 0x80b374 | (unique, 0x284300, 8) = ptradd((unique, 0x1000019a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x1000019a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x80b374 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 91 | 0x80b378 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 92 | 0x80b378 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | inferred |
| 93 | 0x80b378 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 94 | 0x80b378 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x72, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x72, 4) | inferred |
| 95 | 0x80b378 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x72, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x72, 4) | inferred |
| 96 | 0x80b378 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x72, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x72, 4) | inferred |
| 97 | 0x80b378 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x72, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x72, 4) | inferred |
| 98 | 0x80b378 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x72, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x72, 4) | inferred |
| 99 | 0x80b378 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x72, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x72, 4) | inferred |
| 100 | 0x80b378 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x72, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x72, 4) | inferred |
| 101 | 0x80b37c | (unique, 0x48200, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (unique, 0x48200, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 102 | 0x80b388 | (ram, 0xcbbc30, 4) = copy((const, 0x0, 4)) | (ram, 0xcbbc30, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x80b390 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | inferred |
| 104 | 0x80b394 | (ram, 0x98f868, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (ram, 0x98f868, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 105 | 0x80b398 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x80b398 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x96, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x96, 4) | inferred |
| 107 | 0x80b398 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x96, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x96, 4) | inferred |
| 108 | 0x80b398 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x96, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x96, 4) | inferred |
| 109 | 0x80b398 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x96, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x96, 4) | inferred |
| 110 | 0x80b398 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x96, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x96, 4) | inferred |
| 111 | 0x80b398 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x96, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x96, 4) | inferred |
| 112 | 0x80b398 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x96, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x96, 4) | inferred |
| 113 | 0x80b398 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d684, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xe3d684, 8) | inferred |
| 114 | 0x80b398 | (unique, 0x1000027a, 8) = ptradd((unique, 0x100001aa, 8), (unique, 0x48200, 8), (const, 0x8, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001aa, 8), (unique, 0x48200, 8), (const, 0x8, 8) | inferred |
| 115 | 0x80b398 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 116 | 0x80b39c | if ((register, 0x108, 1)) goto (ram, 0x80b478, 1) |  | (ram, 0x80b478, 1), (register, 0x108, 1) | inferred |
| 117 | 0x80b3a4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((const, 0x1, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (const, 0x1, 4), (const, 0x0, 4) | inferred |
| 118 | 0x80b3a4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | inferred |
| 119 | 0x80b3a4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9c, 4) | inferred |
| 120 | 0x80b3a4 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x9c, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x9c, 4) | inferred |
| 121 | 0x80b3a4 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x9c, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x9c, 4) | inferred |
| 122 | 0x80b3a4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x9c, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x9c, 4) | inferred |
| 123 | 0x80b3a4 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x9c, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x9c, 4) | inferred |
| 124 | 0x80b3a4 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x9c, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x9c, 4) | inferred |
| 125 | 0x80b3a4 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x9c, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x9c, 4) | inferred |
| 126 | 0x80b3a4 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x9c, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x9c, 4) | inferred |
| 127 | 0x80b3b8 | if ((unique, 0x1000013e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000013e, 1) | inferred |
| 128 | 0x80b3b8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x80b3b8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 130 | 0x80b3b8 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 131 | 0x80b3b8 | (unique, 0x1000013e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013e, 1) | (register, 0x4000, 1) | inferred |
| 132 | 0x80b3bc | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 133 | 0x80b3c8 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 134 | 0x80b3c8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4) | inferred |
| 135 | 0x80b3c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4) | inferred |
| 136 | 0x80b3c8 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0xb7, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0xb7, 4) | inferred |
| 137 | 0x80b3c8 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0xb7, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0xb7, 4) | inferred |
| 138 | 0x80b3c8 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xb7, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xb7, 4) | inferred |
| 139 | 0x80b3c8 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0xb7, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0xb7, 4) | inferred |
| 140 | 0x80b3c8 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0xb7, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0xb7, 4) | inferred |
| 141 | 0x80b3c8 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0xb7, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0xb7, 4) | inferred |
| 142 | 0x80b3c8 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0xb7, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0xb7, 4) | inferred |
| 143 | 0x80b3dc | if ((unique, 0x1000013f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000013f, 1) | inferred |
| 144 | 0x80b3dc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x80b3dc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 146 | 0x80b3dc | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 147 | 0x80b3dc | (unique, 0x1000013f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013f, 1) | (register, 0x4000, 1) | inferred |
| 148 | 0x80b3e0 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 149 | 0x80b3ec | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 150 | 0x80b3ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4) | inferred |
| 151 | 0x80b3ec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4) | inferred |
| 152 | 0x80b3ec | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0xd4, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0xd4, 4) | inferred |
| 153 | 0x80b3ec | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0xd4, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0xd4, 4) | inferred |
| 154 | 0x80b3ec | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xd4, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xd4, 4) | inferred |
| 155 | 0x80b3ec | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0xd4, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0xd4, 4) | inferred |
| 156 | 0x80b3ec | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0xd4, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0xd4, 4) | inferred |
| 157 | 0x80b3ec | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0xd4, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0xd4, 4) | inferred |
| 158 | 0x80b3ec | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0xd4, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0xd4, 4) | inferred |
| 159 | 0x80b400 | if ((unique, 0x10000140, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000140, 1) | inferred |
| 160 | 0x80b400 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x80b400 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 162 | 0x80b400 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 163 | 0x80b400 | (unique, 0x10000140, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000140, 1) | (register, 0x4000, 1) | inferred |
| 164 | 0x80b404 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 165 | 0x80b410 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | inferred |
| 166 | 0x80b410 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xef, 4) | inferred |
| 167 | 0x80b410 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xef, 4) | inferred |
| 168 | 0x80b410 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0xef, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0xef, 4) | inferred |
| 169 | 0x80b410 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0xef, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0xef, 4) | inferred |
| 170 | 0x80b410 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xef, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xef, 4) | inferred |
| 171 | 0x80b410 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0xef, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0xef, 4) | inferred |
| 172 | 0x80b410 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0xef, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0xef, 4) | inferred |
| 173 | 0x80b410 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0xef, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0xef, 4) | inferred |
| 174 | 0x80b410 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0xef, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0xef, 4) | inferred |
| 175 | 0x80b424 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (register, 0x4050, 4) | inferred |
| 176 | 0x80b424 | (register, 0x4050, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4050, 4) | (register, 0x4000, 1) | inferred |
| 177 | 0x80b430 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x7, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x7, 4) | inferred |
| 178 | 0x80b430 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x101, 4) | inferred |
| 179 | 0x80b430 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x101, 4) | inferred |
| 180 | 0x80b430 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x101, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x101, 4) | inferred |
| 181 | 0x80b430 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x101, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x101, 4) | inferred |
| 182 | 0x80b430 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x101, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x101, 4) | inferred |
| 183 | 0x80b430 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x101, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x101, 4) | inferred |
| 184 | 0x80b430 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x101, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x101, 4) | inferred |
| 185 | 0x80b430 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x101, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x101, 4) | inferred |
| 186 | 0x80b430 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x101, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x101, 4) | inferred |
| 187 | 0x80b444 | if ((unique, 0x10000141, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000141, 1) | inferred |
| 188 | 0x80b444 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x80b444 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 190 | 0x80b444 | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |
| 191 | 0x80b444 | (unique, 0x10000141, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000141, 1) | (register, 0x4000, 1) | inferred |
| 192 | 0x80b448 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 193 | 0x80b454 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x6, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x6, 4) | inferred |
| 194 | 0x80b454 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4) | inferred |
| 195 | 0x80b454 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4) | inferred |
| 196 | 0x80b454 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x11e, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x11e, 4) | inferred |
| 197 | 0x80b454 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x11e, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x11e, 4) | inferred |
| 198 | 0x80b454 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x11e, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x11e, 4) | inferred |
| 199 | 0x80b454 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x11e, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x11e, 4) | inferred |
| 200 | 0x80b454 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x11e, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x11e, 4) | inferred |
| 201 | 0x80b454 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x11e, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x11e, 4) | inferred |
| 202 | 0x80b454 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x11e, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x11e, 4) | inferred |
| 203 | 0x80b458 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 204 | 0x80b45c | branch((ram, 0x80b670, 1)) |  | (ram, 0x80b670, 1) | inferred |
| 205 | 0x80b468 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x80b470 | (ram, 0x98f868, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98f868, 4) | (const, 0xffffffff, 4) | inferred |
| 207 | 0x80b474 | branch((ram, 0x80b680, 1)) |  | (ram, 0x80b680, 1) | inferred |
| 208 | 0x80b47c | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | inferred |
| 209 | 0x80b47c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x262, 4) | inferred |
| 210 | 0x80b47c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x262, 4) | inferred |
| 211 | 0x80b47c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x262, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x262, 4) | inferred |
| 212 | 0x80b47c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x262, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x262, 4) | inferred |
| 213 | 0x80b47c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x262, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x262, 4) | inferred |
| 214 | 0x80b47c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x262, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x262, 4) | inferred |
| 215 | 0x80b47c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x262, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x262, 4) | inferred |
| 216 | 0x80b47c | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x262, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x262, 4) | inferred |
| 217 | 0x80b47c | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x262, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x262, 4) | inferred |
| 218 | 0x80b490 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (register, 0x4050, 4) | inferred |
| 219 | 0x80b490 | (register, 0x4050, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4050, 4) | (register, 0x4000, 1) | inferred |
| 220 | 0x80b49c | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 221 | 0x80b49c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x273, 4) | inferred |
| 222 | 0x80b49c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x273, 4) | inferred |
| 223 | 0x80b49c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x273, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x273, 4) | inferred |
| 224 | 0x80b49c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x273, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x273, 4) | inferred |
| 225 | 0x80b49c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x273, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x273, 4) | inferred |
| 226 | 0x80b49c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x273, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x273, 4) | inferred |
| 227 | 0x80b49c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x273, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x273, 4) | inferred |
| 228 | 0x80b49c | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x273, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x273, 4) | inferred |
| 229 | 0x80b49c | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x273, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x273, 4) | inferred |
| 230 | 0x80b4b0 | if ((unique, 0x10000142, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000142, 1) | inferred |
| 231 | 0x80b4b0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x80b4b0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 233 | 0x80b4b0 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 234 | 0x80b4b0 | (unique, 0x10000142, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000142, 1) | (register, 0x4000, 1) | inferred |
| 235 | 0x80b4b4 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 236 | 0x80b4c0 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 237 | 0x80b4c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x28e, 4) | inferred |
| 238 | 0x80b4c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x28e, 4) | inferred |
| 239 | 0x80b4c0 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x28e, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x28e, 4) | inferred |
| 240 | 0x80b4c0 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x28e, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x28e, 4) | inferred |
| 241 | 0x80b4c0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x28e, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x28e, 4) | inferred |
| 242 | 0x80b4c0 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x28e, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x28e, 4) | inferred |
| 243 | 0x80b4c0 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x28e, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x28e, 4) | inferred |
| 244 | 0x80b4c0 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x28e, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x28e, 4) | inferred |
| 245 | 0x80b4c0 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x28e, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x28e, 4) | inferred |
| 246 | 0x80b4d4 | if ((unique, 0x10000143, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000143, 1) | inferred |
| 247 | 0x80b4d4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x80b4d4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 249 | 0x80b4d4 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 250 | 0x80b4d4 | (unique, 0x10000143, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000143, 1) | (register, 0x4000, 1) | inferred |
| 251 | 0x80b4d8 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 252 | 0x80b4e4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 253 | 0x80b4e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2ab, 4) | inferred |
| 254 | 0x80b4e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2ab, 4) | inferred |
| 255 | 0x80b4e4 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x2ab, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x2ab, 4) | inferred |
| 256 | 0x80b4e4 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x2ab, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x2ab, 4) | inferred |
| 257 | 0x80b4e4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2ab, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2ab, 4) | inferred |
| 258 | 0x80b4e4 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x2ab, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x2ab, 4) | inferred |
| 259 | 0x80b4e4 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x2ab, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x2ab, 4) | inferred |
| 260 | 0x80b4e4 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x2ab, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x2ab, 4) | inferred |
| 261 | 0x80b4e4 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x2ab, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x2ab, 4) | inferred |
| 262 | 0x80b4f8 | if ((unique, 0x10000144, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000144, 1) | inferred |
| 263 | 0x80b4f8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x80b4f8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 265 | 0x80b4f8 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 266 | 0x80b4f8 | (unique, 0x10000144, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000144, 1) | (register, 0x4000, 1) | inferred |
| 267 | 0x80b4fc | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 268 | 0x80b508 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x6, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x6, 4) | inferred |
| 269 | 0x80b508 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c8, 4) | inferred |
| 270 | 0x80b508 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c8, 4) | inferred |
| 271 | 0x80b508 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x2c8, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x2c8, 4) | inferred |
| 272 | 0x80b508 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x2c8, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x2c8, 4) | inferred |
| 273 | 0x80b508 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2c8, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2c8, 4) | inferred |
| 274 | 0x80b508 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x2c8, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x2c8, 4) | inferred |
| 275 | 0x80b508 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x2c8, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x2c8, 4) | inferred |
| 276 | 0x80b508 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x2c8, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x2c8, 4) | inferred |
| 277 | 0x80b508 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x2c8, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x2c8, 4) | inferred |
| 278 | 0x80b51c | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x7, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x7, 4) | inferred |
| 279 | 0x80b51c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2d2, 4) | inferred |
| 280 | 0x80b51c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2d2, 4) | inferred |
| 281 | 0x80b51c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x2d2, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x2d2, 4) | inferred |
| 282 | 0x80b51c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x2d2, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x2d2, 4) | inferred |
| 283 | 0x80b51c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2d2, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2d2, 4) | inferred |
| 284 | 0x80b51c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x2d2, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x2d2, 4) | inferred |
| 285 | 0x80b51c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x2d2, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x2d2, 4) | inferred |
| 286 | 0x80b51c | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x2d2, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x2d2, 4) | inferred |
| 287 | 0x80b51c | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x2d2, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x2d2, 4) | inferred |
| 288 | 0x80b534 | if ((unique, 0x10000145, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000145, 1) | inferred |
| 289 | 0x80b534 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x80b534 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 291 | 0x80b534 | (register, 0x4048, 4) = copy((const, 0x10, 4)) | (register, 0x4048, 4) | (const, 0x10, 4) | inferred |
| 292 | 0x80b534 | (unique, 0x10000145, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000145, 1) | (register, 0x4000, 1) | inferred |
| 293 | 0x80b53c | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 294 | 0x80b540 | if ((unique, 0x10000146, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000146, 1) | inferred |
| 295 | 0x80b540 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 296 | 0x80b540 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 297 | 0x80b540 | (register, 0x4058, 4) = copy((const, 0x20, 4)) | (register, 0x4058, 4) | (const, 0x20, 4) | inferred |
| 298 | 0x80b540 | (unique, 0x10000146, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000146, 1) | (register, 0x4000, 1) | inferred |
| 299 | 0x80b544 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x3b200, 4) | inferred |
| 300 | 0x80b554 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x44, 4) | inferred |
| 301 | 0x80b554 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2fe, 4) | inferred |
| 302 | 0x80b554 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2fe, 4) | inferred |
| 303 | 0x80b554 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x2fe, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x2fe, 4) | inferred |
| 304 | 0x80b554 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x2fe, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x2fe, 4) | inferred |
| 305 | 0x80b554 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x2fe, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x2fe, 4) | inferred |
| 306 | 0x80b554 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x2fe, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x2fe, 4) | inferred |
| 307 | 0x80b554 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x2fe, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x2fe, 4) | inferred |
| 308 | 0x80b554 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x2fe, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x2fe, 4) | inferred |
| 309 | 0x80b554 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x2fe, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x2fe, 4) | inferred |
| 310 | 0x80b568 | (unique, 0x5a00, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x80b56c | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | inferred |
| 312 | 0x80b56c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x319, 4) | inferred |
| 313 | 0x80b56c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x319, 4) | inferred |
| 314 | 0x80b56c | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x319, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x319, 4) | inferred |
| 315 | 0x80b56c | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x319, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x319, 4) | inferred |
| 316 | 0x80b56c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x319, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x319, 4) | inferred |
| 317 | 0x80b56c | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x319, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x319, 4) | inferred |
| 318 | 0x80b56c | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x319, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x319, 4) | inferred |
| 319 | 0x80b56c | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x319, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x319, 4) | inferred |
| 320 | 0x80b56c | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x319, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x319, 4) | inferred |
| 321 | 0x80b57c | (unique, 0x5a00, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x80b580 | (unique, 0x7d00, 4) = int_left((register, 0x4098, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (register, 0x4098, 4), (const, 0x6, 4) | inferred |
| 323 | 0x80b580 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x7d00, 4) | inferred |
| 324 | 0x80b580 | (register, 0x4098, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4098, 4) | (unique, 0x5a00, 1) | inferred |
| 325 | 0x80b584 | (unique, 0x7d00, 4) = int_left((register, 0x4048, 4), (const, 0x7, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | inferred |
| 326 | 0x80b584 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 327 | 0x80b584 | (register, 0x4048, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 4) | (unique, 0x5a00, 1) | inferred |
| 328 | 0x80b590 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x5, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x5, 4) | inferred |
| 329 | 0x80b590 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x33a, 4) | inferred |
| 330 | 0x80b590 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x33a, 4) | inferred |
| 331 | 0x80b590 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x33a, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x33a, 4) | inferred |
| 332 | 0x80b590 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x33a, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x33a, 4) | inferred |
| 333 | 0x80b590 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x33a, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x33a, 4) | inferred |
| 334 | 0x80b590 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x33a, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x33a, 4) | inferred |
| 335 | 0x80b590 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x33a, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x33a, 4) | inferred |
| 336 | 0x80b590 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x33a, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x33a, 4) | inferred |
| 337 | 0x80b590 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x33a, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x33a, 4) | inferred |
| 338 | 0x80b5a4 | if ((unique, 0x10000149, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000149, 1) | inferred |
| 339 | 0x80b5a4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x80b5a4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 341 | 0x80b5a4 | (register, 0x4048, 4) = copy((const, 0x100, 4)) | (register, 0x4048, 4) | (const, 0x100, 4) | inferred |
| 342 | 0x80b5a4 | (unique, 0x10000149, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000149, 1) | (register, 0x4000, 1) | inferred |
| 343 | 0x80b5a8 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 344 | 0x80b5b4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | inferred |
| 345 | 0x80b5b4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x357, 4) | inferred |
| 346 | 0x80b5b4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x357, 4) | inferred |
| 347 | 0x80b5b4 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x357, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x357, 4) | inferred |
| 348 | 0x80b5b4 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x357, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x357, 4) | inferred |
| 349 | 0x80b5b4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x357, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x357, 4) | inferred |
| 350 | 0x80b5b4 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x357, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x357, 4) | inferred |
| 351 | 0x80b5b4 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x357, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x357, 4) | inferred |
| 352 | 0x80b5b4 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x357, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x357, 4) | inferred |
| 353 | 0x80b5b4 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x357, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x357, 4) | inferred |
| 354 | 0x80b5c8 | if ((unique, 0x1000014a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000014a, 1) | inferred |
| 355 | 0x80b5c8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x80b5c8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 357 | 0x80b5c8 | (register, 0x4048, 4) = copy((const, 0x200, 4)) | (register, 0x4048, 4) | (const, 0x200, 4) | inferred |
| 358 | 0x80b5c8 | (unique, 0x1000014a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014a, 1) | (register, 0x4000, 1) | inferred |
| 359 | 0x80b5cc | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 360 | 0x80b5d8 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0xd, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xd, 4) | inferred |
| 361 | 0x80b5d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x372, 4) | inferred |
| 362 | 0x80b5d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x372, 4) | inferred |
| 363 | 0x80b5d8 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x372, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x372, 4) | inferred |
| 364 | 0x80b5d8 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x372, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x372, 4) | inferred |
| 365 | 0x80b5d8 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x372, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x372, 4) | inferred |
| 366 | 0x80b5d8 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x372, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x372, 4) | inferred |
| 367 | 0x80b5d8 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x372, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x372, 4) | inferred |
| 368 | 0x80b5d8 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x372, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x372, 4) | inferred |
| 369 | 0x80b5d8 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x372, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x372, 4) | inferred |
| 370 | 0x80b5ec | if ((unique, 0x1000014b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000014b, 1) | inferred |
| 371 | 0x80b5ec | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 372 | 0x80b5ec | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 373 | 0x80b5ec | (register, 0x4048, 4) = copy((const, 0x400, 4)) | (register, 0x4048, 4) | (const, 0x400, 4) | inferred |
| 374 | 0x80b5ec | (unique, 0x1000014b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014b, 1) | (register, 0x4000, 1) | inferred |
| 375 | 0x80b5f0 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 376 | 0x80b5fc | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x8, 4) | inferred |
| 377 | 0x80b5fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x38d, 4) | inferred |
| 378 | 0x80b5fc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x38d, 4) | inferred |
| 379 | 0x80b5fc | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x38d, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x38d, 4) | inferred |
| 380 | 0x80b5fc | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x38d, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x38d, 4) | inferred |
| 381 | 0x80b5fc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x38d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x38d, 4) | inferred |
| 382 | 0x80b5fc | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x38d, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x38d, 4) | inferred |
| 383 | 0x80b5fc | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x38d, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x38d, 4) | inferred |
| 384 | 0x80b5fc | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x38d, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x38d, 4) | inferred |
| 385 | 0x80b5fc | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x38d, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x38d, 4) | inferred |
| 386 | 0x80b610 | if ((unique, 0x1000014c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000014c, 1) | inferred |
| 387 | 0x80b610 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x80b610 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 389 | 0x80b610 | (register, 0x4048, 4) = copy((const, 0x1000, 4)) | (register, 0x4048, 4) | (const, 0x1000, 4) | inferred |
| 390 | 0x80b610 | (unique, 0x1000014c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014c, 1) | (register, 0x4000, 1) | inferred |
| 391 | 0x80b614 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 392 | 0x80b620 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0xb, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xb, 4) | inferred |
| 393 | 0x80b620 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3a8, 4) | inferred |
| 394 | 0x80b620 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3a8, 4) | inferred |
| 395 | 0x80b620 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x3a8, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x3a8, 4) | inferred |
| 396 | 0x80b620 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x3a8, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x3a8, 4) | inferred |
| 397 | 0x80b620 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3a8, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3a8, 4) | inferred |
| 398 | 0x80b620 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x3a8, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x3a8, 4) | inferred |
| 399 | 0x80b620 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x3a8, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x3a8, 4) | inferred |
| 400 | 0x80b620 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x3a8, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x3a8, 4) | inferred |
| 401 | 0x80b620 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x3a8, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x3a8, 4) | inferred |
| 402 | 0x80b634 | if ((unique, 0x1000014d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000014d, 1) | inferred |
| 403 | 0x80b634 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 404 | 0x80b634 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 405 | 0x80b634 | (register, 0x4048, 4) = copy((const, 0x2000, 4)) | (register, 0x4048, 4) | (const, 0x2000, 4) | inferred |
| 406 | 0x80b634 | (unique, 0x1000014d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014d, 1) | (register, 0x4000, 1) | inferred |
| 407 | 0x80b638 | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 408 | 0x80b644 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x9, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x9, 4) | inferred |
| 409 | 0x80b644 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c3, 4) | inferred |
| 410 | 0x80b644 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3c3, 4) | inferred |
| 411 | 0x80b644 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x3c3, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x3c3, 4) | inferred |
| 412 | 0x80b644 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x3c3, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x3c3, 4) | inferred |
| 413 | 0x80b644 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3c3, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3c3, 4) | inferred |
| 414 | 0x80b644 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x3c3, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x3c3, 4) | inferred |
| 415 | 0x80b644 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x3c3, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x3c3, 4) | inferred |
| 416 | 0x80b644 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x3c3, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x3c3, 4) | inferred |
| 417 | 0x80b644 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x3c3, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x3c3, 4) | inferred |
| 418 | 0x80b658 | if ((unique, 0x1000014e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000014e, 1) | inferred |
| 419 | 0x80b658 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 420 | 0x80b658 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 421 | 0x80b658 | (register, 0x4048, 4) = copy((const, 0x4000, 4)) | (register, 0x4048, 4) | (const, 0x4000, 4) | inferred |
| 422 | 0x80b658 | (unique, 0x1000014e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014e, 1) | (register, 0x4000, 1) | inferred |
| 423 | 0x80b65c | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 424 | 0x80b668 | (register, 0x4000, 1) = (ram, 0x330410, 8)((stack, 0xffffffffffffffdc, 4), (const, 0xa, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (stack, 0xffffffffffffffdc, 4), (const, 0xa, 4) | inferred |
| 425 | 0x80b668 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3de, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3de, 4) | inferred |
| 426 | 0x80b668 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3de, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3de, 4) | inferred |
| 427 | 0x80b668 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x3de, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x3de, 4) | inferred |
| 428 | 0x80b668 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x3de, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x3de, 4) | inferred |
| 429 | 0x80b668 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3de, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3de, 4) | inferred |
| 430 | 0x80b668 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x3de, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x3de, 4) | inferred |
| 431 | 0x80b668 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x3de, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x3de, 4) | inferred |
| 432 | 0x80b668 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x3de, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x3de, 4) | inferred |
| 433 | 0x80b668 | (ram, 0xcbbc30, 4) = indirect((unique, 0x5a100, 4), (const, 0x3de, 4)) | (ram, 0xcbbc30, 4) | (unique, 0x5a100, 4), (const, 0x3de, 4) | inferred |
| 434 | 0x80b66c | (register, 0x4040, 4) = copy((const, 0x8000, 4)) | (register, 0x4040, 4) | (const, 0x8000, 4) | inferred |
| 435 | 0x80b670 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 436 | 0x80b670 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 437 | 0x80b670 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 438 | 0x80b670 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 439 | 0x80b670 | (ram, 0x98f868, 4) = phi((ram, 0x98f868, 4), (ram, 0x98f868, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (ram, 0x98f868, 4) | inferred |
| 440 | 0x80b670 | (ram, 0xcbbc28, 1) = phi((ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1) | inferred |
| 441 | 0x80b670 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 442 | 0x80b670 | (ram, 0xe3d6a4, 1) = phi((ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1) | inferred |
| 443 | 0x80b670 | (ram, 0xe3dc38, 1) = phi((ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1) | inferred |
| 444 | 0x80b670 | (ram, 0xcbbc2c, 4) = phi((ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4) | inferred |
| 445 | 0x80b670 | (ram, 0xcbbc30, 4) = phi((ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (ram, 0xcbbc30, 4) | inferred |
| 446 | 0x80b674 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 447 | 0x80b678 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 448 | 0x80b678 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 449 | 0x80b678 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 450 | 0x80b67c | (unique, 0x5a100, 4) = int_or((ram, 0xcbbc30, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (ram, 0xcbbc30, 4), (unique, 0x3b200, 4) | inferred |
| 451 | 0x80b684 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 452 | 0x80b684 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 453 | 0x80b684 | (ram, 0x98f868, 4) = phi((ram, 0x98f868, 4), (ram, 0x98f868, 4), (ram, 0x98f868, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (ram, 0x98f868, 4), (ram, 0x98f868, 4) | inferred |
| 454 | 0x80b684 | (ram, 0xcbbc28, 1) = phi((ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1), (ram, 0xcbbc28, 1) | inferred |
| 455 | 0x80b684 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 456 | 0x80b684 | (ram, 0xe3d6a4, 1) = phi((ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1) | inferred |
| 457 | 0x80b684 | (ram, 0xe3dc38, 1) = phi((ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1), (ram, 0xe3dc38, 1) | inferred |
| 458 | 0x80b684 | (ram, 0xcbbc2c, 4) = phi((ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4), (ram, 0xcbbc2c, 4) | inferred |
| 459 | 0x80b684 | (ram, 0xcbbc30, 4) = phi((ram, 0xcbbc30, 4), (unique, 0x5a100, 4), (register, 0x4040, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (unique, 0x5a100, 4), (register, 0x4040, 4) | inferred |
| 460 | 0x80b690 | (unique, 0x31500, 1) = int_notequal((ram, 0xe3d6a4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3d6a4, 1), (const, 0x0, 1) | inferred |
| 461 | 0x80b690 | if ((unique, 0x31500, 1)) goto (ram, 0x80b6a4, 1) |  | (ram, 0x80b6a4, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x80b698 | (ram, 0xe3d6a4, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d6a4, 1) | (const, 0x0, 1) | inferred |
| 463 | 0x80b69c | (unique, 0x59b00, 4) = int_or((ram, 0xcbbc30, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (ram, 0xcbbc30, 4), (const, 0x1, 4) | inferred |
| 464 | 0x80b6a4 | (ram, 0xe3d6a4, 1) = phi((ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (ram, 0xe3d6a4, 1) | inferred |
| 465 | 0x80b6a4 | (ram, 0xcbbc30, 4) = phi((ram, 0xcbbc30, 4), (unique, 0x59b00, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (unique, 0x59b00, 4) | inferred |
| 466 | 0x80b6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 467 | 0x80b6ac | (ram, 0x330980, 8)((const, 0x20, 4), (unique, 0x23700, 8)) |  | (ram, 0x330980, 8), (const, 0x20, 4), (unique, 0x23700, 8) | inferred |
| 468 | 0x80b6ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x151, 4) | inferred |
| 469 | 0x80b6ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x151, 4) | inferred |
| 470 | 0x80b6ac | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x151, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x151, 4) | inferred |
| 471 | 0x80b6ac | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x151, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x151, 4) | inferred |
| 472 | 0x80b6ac | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x151, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x151, 4) | inferred |
| 473 | 0x80b6ac | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x151, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x151, 4) | inferred |
| 474 | 0x80b6ac | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x151, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x151, 4) | inferred |
| 475 | 0x80b6ac | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x151, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x151, 4) | inferred |
| 476 | 0x80b6ac | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x151, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x151, 4) | inferred |
| 477 | 0x80b6bc | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2990, 1), (const, 0x0, 1) | inferred |
| 478 | 0x80b6bc | if ((unique, 0x31500, 1)) goto (ram, 0x80b6c8, 1) |  | (ram, 0x80b6c8, 1), (unique, 0x31500, 1) | inferred |
| 479 | 0x80b6c4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x1, 4) | inferred |
| 480 | 0x80b6c8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 481 | 0x80b6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 482 | 0x80b6d0 | (ram, 0x330980, 8)((const, 0x20, 4), (unique, 0x23700, 8)) |  | (ram, 0x330980, 8), (const, 0x20, 4), (unique, 0x23700, 8) | inferred |
| 483 | 0x80b6d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x166, 4) | inferred |
| 484 | 0x80b6d0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x166, 4) | inferred |
| 485 | 0x80b6d0 | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x166, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x166, 4) | inferred |
| 486 | 0x80b6d0 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x166, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x166, 4) | inferred |
| 487 | 0x80b6d0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x166, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x166, 4) | inferred |
| 488 | 0x80b6d0 | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x166, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x166, 4) | inferred |
| 489 | 0x80b6d0 | (ram, 0xe3dc38, 1) = indirect((ram, 0xe3dc38, 1), (const, 0x166, 4)) | (ram, 0xe3dc38, 1) | (ram, 0xe3dc38, 1), (const, 0x166, 4) | inferred |
| 490 | 0x80b6d0 | (ram, 0xcbbc2c, 4) = indirect((ram, 0xcbbc2c, 4), (const, 0x166, 4)) | (ram, 0xcbbc2c, 4) | (ram, 0xcbbc2c, 4), (const, 0x166, 4) | inferred |
| 491 | 0x80b6d0 | (ram, 0xcbbc30, 4) = indirect((ram, 0xcbbc30, 4), (const, 0x166, 4)) | (ram, 0xcbbc30, 4) | (ram, 0xcbbc30, 4), (const, 0x166, 4) | inferred |
| 492 | 0x80b6d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 493 | 0x80b6dc | (ram, 0x330980, 8)((const, 0x1f, 4), (unique, 0x23700, 8)) |  | (ram, 0x330980, 8), (const, 0x1f, 4), (unique, 0x23700, 8) | inferred |
| 494 | 0x80b6dc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x172, 4) | inferred |
| 495 | 0x80b6dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x172, 4) | inferred |
| 496 | 0x80b6dc | (ram, 0x98f868, 4) = indirect((ram, 0x98f868, 4), (const, 0x172, 4)) | (ram, 0x98f868, 4) | (ram, 0x98f868, 4), (const, 0x172, 4) | inferred |
| 497 | 0x80b6dc | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x172, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x172, 4) | inferred |
| 498 | 0x80b6dc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x172, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x172, 4) | inferred |
| 499 | 0x80b6dc | (ram, 0xe3d6a4, 1) = indirect((ram, 0xe3d6a4, 1), (const, 0x172, 4)) | (ram, 0xe3d6a4, 1) | (ram, 0xe3d6a4, 1), (const, 0x172, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x80b2cc\n0x80b2f0"]
    BB1["Block 1\n0x80b300\n0x80b304"]
    BB2["Block 2\n0x80b2f4\n0x80b2fc"]
    BB3["Block 3\n0x80b308\n0x80b310"]
    BB4["Block 4\n0x80b460\n0x80b474"]
    BB5["Block 5\n0x80b314\n0x80b320"]
    BB6["Block 6\n0x80b324\n0x80b39c"]
    BB7["Block 7\n0x80b478\n0x80b4b0"]
    BB8["Block 8\n0x80b4b0\n0x80b4b0"]
    BB9["Block 9\n0x80b4b0\n0x80b4d4"]
    BB10["Block 10\n0x80b4d4\n0x80b4d4"]
    BB11["Block 11\n0x80b4d4\n0x80b4f8"]
    BB12["Block 12\n0x80b4f8\n0x80b4f8"]
    BB13["Block 13\n0x80b4f8\n0x80b534"]
    BB14["Block 14\n0x80b534\n0x80b534"]
    BB15["Block 15\n0x80b534\n0x80b540"]
    BB16["Block 16\n0x80b540\n0x80b540"]
    BB17["Block 17\n0x80b540\n0x80b5a4"]
    BB18["Block 18\n0x80b5a4\n0x80b5a4"]
    BB19["Block 19\n0x80b5a4\n0x80b5c8"]
    BB20["Block 20\n0x80b5c8\n0x80b5c8"]
    BB21["Block 21\n0x80b5c8\n0x80b5ec"]
    BB22["Block 22\n0x80b5ec\n0x80b5ec"]
    BB23["Block 23\n0x80b5ec\n0x80b610"]
    BB24["Block 24\n0x80b610\n0x80b610"]
    BB25["Block 25\n0x80b610\n0x80b634"]
    BB26["Block 26\n0x80b634\n0x80b634"]
    BB27["Block 27\n0x80b634\n0x80b658"]
    BB28["Block 28\n0x80b658\n0x80b658"]
    BB29["Block 29\n0x80b658\n0x80b66c"]
    BB30["Block 30\n0x80b3a0\n0x80b3b8"]
    BB31["Block 31\n0x80b3b8\n0x80b3b8"]
    BB32["Block 32\n0x80b3b8\n0x80b3dc"]
    BB33["Block 33\n0x80b3dc\n0x80b3dc"]
    BB34["Block 34\n0x80b3dc\n0x80b400"]
    BB35["Block 35\n0x80b400\n0x80b400"]
    BB36["Block 36\n0x80b400\n0x80b444"]
    BB37["Block 37\n0x80b444\n0x80b444"]
    BB38["Block 38\n0x80b444\n0x80b45c"]
    BB39["Block 39\n0x80b670\n0x80b678"]
    BB40["Block 40\n0x80b678\n0x80b678"]
    BB41["Block 41\n0x80b678\n0x80b67c"]
    BB42["Block 42\n0x80b684\n0x80b690"]
    BB43["Block 43\n0x80b694\n0x80b6a0"]
    BB44["Block 44\n0x80b6a4\n0x80b6bc"]
    BB45["Block 45\n0x80b6c0\n0x80b6c4"]
    BB46["Block 46\n0x80b6c8\n0x80b6e4"]
    BB47["Block 47\n0x80b6e8\n0x80b6f0"]
    BB48["Block 48\n0x80b6f8\n0x80b72c"]
    BB49["Block 49\n0x80b730\n0x80b734"]
    BB50["Block 50\n0x80b738\n0x80b748"]
    BB51["Block 51\n0x80b74c\n0x80b750"]
    BB52["Block 52\n0x80b754\n0x80b768"]
    BB53["Block 53\n0x80b76c\n0x80b770"]
    BB54["Block 54\n0x80b774\n0x80b784"]
    BB55["Block 55\n0x80b788\n0x80b798"]
    BB56["Block 56\n0x80b79c\n0x80b7ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB42
    BB5 -->|"branch false"| BB42
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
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
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB39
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
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b2cc | 0x80b2f0 | 0 | 2 |
| 1 | 0x80b300 | 0x80b304 | 1 | 1 |
| 2 | 0x80b2f4 | 0x80b2fc | 1 | 1 |
| 3 | 0x80b308 | 0x80b310 | 2 | 2 |
| 4 | 0x80b460 | 0x80b474 | 1 | 1 |
| 5 | 0x80b314 | 0x80b320 | 1 | 2 |
| 6 | 0x80b324 | 0x80b39c | 1 | 2 |
| 7 | 0x80b478 | 0x80b4b0 | 1 | 2 |
| 8 | 0x80b4b0 | 0x80b4b0 | 1 | 1 |
| 9 | 0x80b4b0 | 0x80b4d4 | 2 | 2 |
| 10 | 0x80b4d4 | 0x80b4d4 | 1 | 1 |
| 11 | 0x80b4d4 | 0x80b4f8 | 2 | 2 |
| 12 | 0x80b4f8 | 0x80b4f8 | 1 | 1 |
| 13 | 0x80b4f8 | 0x80b534 | 2 | 2 |
| 14 | 0x80b534 | 0x80b534 | 1 | 1 |
| 15 | 0x80b534 | 0x80b540 | 2 | 2 |
| 16 | 0x80b540 | 0x80b540 | 1 | 1 |
| 17 | 0x80b540 | 0x80b5a4 | 2 | 2 |
| 18 | 0x80b5a4 | 0x80b5a4 | 1 | 1 |
| 19 | 0x80b5a4 | 0x80b5c8 | 2 | 2 |
| 20 | 0x80b5c8 | 0x80b5c8 | 1 | 1 |
| 21 | 0x80b5c8 | 0x80b5ec | 2 | 2 |
| 22 | 0x80b5ec | 0x80b5ec | 1 | 1 |
| 23 | 0x80b5ec | 0x80b610 | 2 | 2 |
| 24 | 0x80b610 | 0x80b610 | 1 | 1 |
| 25 | 0x80b610 | 0x80b634 | 2 | 2 |
| 26 | 0x80b634 | 0x80b634 | 1 | 1 |
| 27 | 0x80b634 | 0x80b658 | 2 | 2 |
| 28 | 0x80b658 | 0x80b658 | 1 | 1 |
| 29 | 0x80b658 | 0x80b66c | 2 | 1 |
| 30 | 0x80b3a0 | 0x80b3b8 | 1 | 2 |
| 31 | 0x80b3b8 | 0x80b3b8 | 1 | 1 |
| 32 | 0x80b3b8 | 0x80b3dc | 2 | 2 |
| 33 | 0x80b3dc | 0x80b3dc | 1 | 1 |
| 34 | 0x80b3dc | 0x80b400 | 2 | 2 |
| 35 | 0x80b400 | 0x80b400 | 1 | 1 |
| 36 | 0x80b400 | 0x80b444 | 2 | 2 |
| 37 | 0x80b444 | 0x80b444 | 1 | 1 |
| 38 | 0x80b444 | 0x80b45c | 2 | 1 |
| 39 | 0x80b670 | 0x80b678 | 2 | 2 |
| 40 | 0x80b678 | 0x80b678 | 1 | 1 |
| 41 | 0x80b678 | 0x80b67c | 2 | 1 |
| 42 | 0x80b684 | 0x80b690 | 3 | 2 |
| 43 | 0x80b694 | 0x80b6a0 | 1 | 1 |
| 44 | 0x80b6a4 | 0x80b6bc | 2 | 2 |
| 45 | 0x80b6c0 | 0x80b6c4 | 1 | 1 |
| 46 | 0x80b6c8 | 0x80b6e4 | 2 | 2 |
| 47 | 0x80b6e8 | 0x80b6f0 | 1 | 1 |
| 48 | 0x80b6f8 | 0x80b72c | 2 | 2 |
| 49 | 0x80b730 | 0x80b734 | 1 | 1 |
| 50 | 0x80b738 | 0x80b748 | 2 | 2 |
| 51 | 0x80b74c | 0x80b750 | 1 | 1 |
| 52 | 0x80b754 | 0x80b768 | 2 | 2 |
| 53 | 0x80b76c | 0x80b770 | 1 | 1 |
| 54 | 0x80b774 | 0x80b784 | 2 | 2 |
| 55 | 0x80b788 | 0x80b798 | 1 | 1 |
| 56 | 0x80b79c | 0x80b7ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x80b2cc\n0x80b2f3"]
    BB1["Block 1\n0x80b2f4\n0x80b2ff"]
    BB2["Block 2\n0x80b300\n0x80b307"]
    BB3["Block 3\n0x80b308\n0x80b313"]
    BB4["Block 4\n0x80b314\n0x80b323"]
    BB5["Block 5\n0x80b324\n0x80b39f"]
    BB6["Block 6\n0x80b3a0\n0x80b45f"]
    BB7["Block 7\n0x80b460\n0x80b477"]
    BB8["Block 8\n0x80b478\n0x80b66f"]
    BB9["Block 9\n0x80b670\n0x80b67f"]
    BB10["Block 10\n0x80b680\n0x80b683"]
    BB11["Block 11\n0x80b684\n0x80b693"]
    BB12["Block 12\n0x80b694\n0x80b6a3"]
    BB13["Block 13\n0x80b6a4\n0x80b6bf"]
    BB14["Block 14\n0x80b6c0\n0x80b6c7"]
    BB15["Block 15\n0x80b6c8\n0x80b6e7"]
    BB16["Block 16\n0x80b6e8\n0x80b6f3"]
    BB17["Block 17\n0x80b6f4\n0x80b6f7"]
    BB18["Block 18\n0x80b6f8\n0x80b72f"]
    BB19["Block 19\n0x80b730\n0x80b737"]
    BB20["Block 20\n0x80b738\n0x80b74b"]
    BB21["Block 21\n0x80b74c\n0x80b753"]
    BB22["Block 22\n0x80b754\n0x80b76b"]
    BB23["Block 23\n0x80b76c\n0x80b773"]
    BB24["Block 24\n0x80b774\n0x80b787"]
    BB25["Block 25\n0x80b788\n0x80b79b"]
    BB26["Block 26\n0x80b79c\n0x80b7af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80b2cc | 0x80b2f3 | 10 |
| 1 | 0x80b2f4 | 0x80b2ff | 3 |
| 2 | 0x80b300 | 0x80b307 | 2 |
| 3 | 0x80b308 | 0x80b313 | 3 |
| 4 | 0x80b314 | 0x80b323 | 4 |
| 5 | 0x80b324 | 0x80b39f | 31 |
| 6 | 0x80b3a0 | 0x80b45f | 48 |
| 7 | 0x80b460 | 0x80b477 | 6 |
| 8 | 0x80b478 | 0x80b66f | 126 |
| 9 | 0x80b670 | 0x80b67f | 4 |
| 10 | 0x80b680 | 0x80b683 | 1 |
| 11 | 0x80b684 | 0x80b693 | 4 |
| 12 | 0x80b694 | 0x80b6a3 | 4 |
| 13 | 0x80b6a4 | 0x80b6bf | 7 |
| 14 | 0x80b6c0 | 0x80b6c7 | 2 |
| 15 | 0x80b6c8 | 0x80b6e7 | 8 |
| 16 | 0x80b6e8 | 0x80b6f3 | 3 |
| 17 | 0x80b6f4 | 0x80b6f7 | 1 |
| 18 | 0x80b6f8 | 0x80b72f | 14 |
| 19 | 0x80b730 | 0x80b737 | 2 |
| 20 | 0x80b738 | 0x80b74b | 5 |
| 21 | 0x80b74c | 0x80b753 | 2 |
| 22 | 0x80b754 | 0x80b76b | 6 |
| 23 | 0x80b76c | 0x80b773 | 2 |
| 24 | 0x80b774 | 0x80b787 | 5 |
| 25 | 0x80b788 | 0x80b79b | 5 |
| 26 | 0x80b79c | 0x80b7af | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 30 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padID | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322270, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |

## Call Graph

```mermaid
flowchart LR
    CapturePad["CapturePad"]
    CapturePad_caller["CapturePad"]
    CapturePad_caller --> CapturePad
    OS_GamepadIsConnected_callee["OS_GamepadIsConnected"]
    CapturePad -->|"call"| OS_GamepadIsConnected_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CapturePad -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CapturePad -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CapturePad -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CapturePad -->|"call"| OS_GamepadAxis_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CapturePad -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    CapturePad -->|"call"| OS_GamepadAxis_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    CapturePad -->|"call"| OS_GamepadButton_callee
    RsPadEventHandler_callee["RsPadEventHandler"]
    CapturePad -->|"call"| RsPadEventHandler_callee
    RsPadEventHandler_callee["RsPadEventHandler"]
    CapturePad -->|"call"| RsPadEventHandler_callee
    RsPadEventHandler_callee["RsPadEventHandler"]
    CapturePad -->|"call"| RsPadEventHandler_callee
    GetPad_callee["GetPad"]
    CapturePad -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CapturePad` | `—` | `0x31cab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadIsConnected` | `—` | `0x322270` | `0x80b30c` | No | Yes | OS_GamepadIsConnected |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b32c` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b348` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b35c` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b378` | No | Yes | OS_GamepadAxis |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b3a4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b3c8` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b3ec` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b410` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b430` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b454` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b47c` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b49c` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b4c0` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b4e4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b508` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b51c` | No | Yes | OS_GamepadButton |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b554` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b56c` | No | Yes | OS_GamepadAxis |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b590` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b5b4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b5d8` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b5fc` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b620` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b644` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b668` | No | Yes | OS_GamepadButton |
| `RsPadEventHandler` | `—` | `0x330980` | `0x80b6ac` | No | Yes | RsPadEventHandler |
| `RsPadEventHandler` | `—` | `0x330980` | `0x80b6d0` | No | Yes | RsPadEventHandler |
| `RsPadEventHandler` | `—` | `0x330980` | `0x80b6dc` | No | Yes | RsPadEventHandler |
| `GetPad` | `CPad` | `0x32fa20` | `0x80b6f8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f608` | — | — | DATA | No | Yes |
| `0x31cabc` | CapturePad | — | COMPUTED_CALL | Yes | Yes |
| `0x887df0` | — | — | INDIRECTION | No | Yes |
| `0x910db8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CapturePad | — | WRITE | Yes | Yes |
