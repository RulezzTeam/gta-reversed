# Function: `UpdateJoyInConfigMenus_ButtonDown`

> **Qualified Name:** `CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c65a8` |
| **Signature** | `void UpdateJoyInConfigMenus_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x5c65a8` .. `0x5c671f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:899
DWARF DIE: 992909
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateJoyInConfigMenus_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c65a8
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void UpdateJoyInConfigMenus_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CPad * | CPad
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:899
   DWARF DIE: 992909
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateJoyInConfigMenus_ButtonDown(CControllerConfigManager * this,
   RwInt32 ButtonPress, int PadNumber) */

void __thiscall
CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown
          (CControllerConfigManager *this,RwInt32 ButtonPress,int PadNumber)

{
  CPad *pCVar1;
  
  if (ButtonPress == 0) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CPad * pPad@[???] */
  pCVar1 = CPad::GetPad(PadNumber);
  if (pCVar1 == (CPad *)0x0) {
    return;
  }
  switch(ButtonPress) {
  case 5:
    (pCVar1->PCTempJoyState).LeftShoulder2 = 0xff;
    break;
  case 6:
    (pCVar1->PCTempJoyState).RightShoulder2 = 0xff;
    break;
  case 7:
    (pCVar1->PCTempJoyState).LeftShoulder1 = 0xff;
    break;
  case 8:
    (pCVar1->PCTempJoyState).RightShoulder1 = 0xff;
    break;
  case 9:
    (pCVar1->PCTempJoyState).Select = 0xff;
    break;
  case 10:
    (pCVar1->PCTempJoyState).ShockButtonL = 0xff;
    break;
  case 0xb:
    (pCVar1->PCTempJoyState).ShockButtonR = 0xff;
    break;
  case 0xc:
    if (PadNumber == 1) {
      (pCVar1->PCTempJoyState).Start = 0xff;
    }
    break;
  case 0xd:
    (pCVar1->PCTempJoyState).DPadUp = 0xff;
    break;
  case 0xe:
    (pCVar1->PCTempJoyState).DPadRight = 0xff;
    break;
  case 0xf:
    (pCVar1->PCTempJoyState).DPadDown = 0xff;
    break;
  case 0x10:
    (pCVar1->PCTempJoyState).DPadLeft = 0xff;
  }
  if ((AllValidWinJoys.JoyStickNum[0].wVendorID == 0x3427) &&
     (AllValidWinJoys.JoyStickNum[0].wProductID == 0x1190)) {
    switch(ButtonPress) {
    case 1:
      goto switchD_005c66c4_caseD_1;
    case 2:
      goto switchD_005c66c4_caseD_2;
    case 3:
      goto switchD_005c66c4_caseD_3;
    case 4:
      goto switchD_005c66c4_caseD_4;
    default:
      goto switchD_005c66c4_default;
    }
  }
  switch(ButtonPress) {
  case 1:
switchD_005c66c4_caseD_2:
    (pCVar1->PCTempJoyState).ButtonCircle = 0xff;
    break;
  case 2:
switchD_005c66c4_caseD_3:
    (pCVar1->PCTempJoyState).ButtonCross = 0xff;
    return;
  case 3:
switchD_005c66c4_caseD_4:
    (pCVar1->PCTempJoyState).ButtonSquare = 0xff;
    break;
  case 4:
switchD_005c66c4_caseD_1:
    (pCVar1->PCTempJoyState).ButtonTriangle = 0xff;
  default:
    break;
  }
switchD_005c66c4_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c65bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5c65bc` | **CBRANCH** | `` | `(ram, 0x5c6714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c65c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4010, 4)` | Direct function call |
| 3 | `0x5c65c4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5c65c4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5c65c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x5c65c8` | **CBRANCH** | `` | `(ram, 0x5c6714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5c65e8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x5c65f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 9 | `0x5c65f0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5c65f0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5c65f0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c65f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c65f4` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 14 | `0x5c65fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 15 | `0x5c65fc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c65fc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5c65fc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c65fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c6600` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 20 | `0x5c6608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 21 | `0x5c6608` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5c6608` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5c6608` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c6608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c660c` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 26 | `0x5c6614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 27 | `0x5c6614` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5c6614` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5c6614` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c6614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005f, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c6618` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 32 | `0x5c6620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 33 | `0x5c6620` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5c6620` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5c6620` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c6620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006f, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c6624` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 38 | `0x5c662c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 39 | `0x5c662c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5c662c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5c662c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c662c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c6630` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 44 | `0x5c6638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 45 | `0x5c6638` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5c6638` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5c6638` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c6638` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008f, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c663c` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 50 | `0x5c6644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 51 | `0x5c6644` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5c6644` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5c6644` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c6644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c6648` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 56 | `0x5c6650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 57 | `0x5c6650` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5c6650` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5c6650` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c6650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000af, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c6654` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 62 | `0x5c6658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 63 | `0x5c665c` | **CBRANCH** | `` | `(ram, 0x5c6680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5c6664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 65 | `0x5c6664` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c6664` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5c6664` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5c6664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5c6668` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 70 | `0x5c6670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 71 | `0x5c6670` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5c6670` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5c6670` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c6670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c6674` | **BRANCH** | `` | `(ram, 0x5c6680, 1)` | Unconditional jump to target address |
| 76 | `0x5c667c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 77 | `0x5c667c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c667c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c667c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c667c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000df, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c6680` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5c6680` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5c6690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d64c, 4), (const, 0x3427, 4)` | Integer equality comparison (==) |
| 84 | `0x5c6694` | **CBRANCH** | `` | `(ram, 0x5c66c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5c66a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d650, 4), (const, 0x1190, 4)` | Integer equality comparison (==) |
| 86 | `0x5c66a4` | **CBRANCH** | `` | `(ram, 0x5c66c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c66c4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 88 | `0x5c66e4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 89 | `0x5c66ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 90 | `0x5c66ec` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5c66ec` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5c66ec` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5c66ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ef, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c66f0` | **BRANCH** | `` | `(ram, 0x5c6714, 1)` | Unconditional jump to target address |
| 95 | `0x5c66f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 96 | `0x5c66f8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5c66f8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5c66f8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c66f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 101 | `0x5c6704` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5c6704` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5c6704` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c6704` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c6708` | **BRANCH** | `` | `(ram, 0x5c6714, 1)` | Unconditional jump to target address |
| 106 | `0x5c6710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 107 | `0x5c6710` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5c6710` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5c6710` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c6710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5c6714` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5c6714` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5c671c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x5c671c` | **COPY** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4)` | Direct copy/assignment of a value |
| 115 | `0x5c671c` | **COPY** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4)` | Direct copy/assignment of a value |
| 116 | `0x5c671c` | **COPY** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4)` | Direct copy/assignment of a value |
| 117 | `0x5c671c` | **COPY** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4)` | Direct copy/assignment of a value |
| 118 | `0x5c671c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x5c671c` | **COPY** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4)` | Direct copy/assignment of a value |
| 120 | `0x5c671c` | **COPY** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4)` | Direct copy/assignment of a value |
| 121 | `0x5c671c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x5c671c` | **COPY** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4)` | Direct copy/assignment of a value |
| 123 | `0x5c671c` | **COPY** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4)` | Direct copy/assignment of a value |
| 124 | `0x5c671c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PadNumber | (register, 0x4010, 4) | ? | — | 25 | 222 | 197 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 21 | 189 | 168 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 25 | 697 | 672 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PadNumber | int | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 24

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c65a8 | — |
| block_1 | BlockNode | B1 | 0x5c6714 | — |
| block_2 | BlockNode | B2 | 0x5c65c0 | — |
| block_3 | BlockNode | B3 | 0x5c6714 | — |
| block_4 | BlockNode | B4 | 0x5c65cc | — |
| block_5 | BlockNode | B5 | 0x5c6628 | — |
| block_6 | BlockNode | B6 | 0x5c6678 | — |
| block_7 | BlockNode | B7 | 0x5c661c | — |
| block_8 | BlockNode | B8 | 0x5c666c | — |
| block_9 | BlockNode | B9 | 0x5c6658 | — |
| block_10 | BlockNode | B10 | 0x5c6660 | — |
| block_11 | BlockNode | B11 | 0x5c664c | — |
| block_12 | BlockNode | B12 | 0x5c6640 | — |
| block_13 | BlockNode | B13 | 0x5c6610 | — |
| block_14 | BlockNode | B14 | 0x5c6604 | — |
| block_15 | BlockNode | B15 | 0x5c65f8 | — |
| block_16 | BlockNode | B16 | 0x5c6634 | — |
| block_17 | BlockNode | B17 | 0x5c65ec | — |
| block_18 | BlockNode | B18 | 0x5c6680 | — |
| block_19 | BlockNode | B19 | 0x5c6698 | — |
| block_20 | BlockNode | B20 | 0x5c66a8 | — |
| block_21 | BlockNode | B21 | 0x5c66c8 | — |
| block_22 | BlockNode | B22 | 0x5c670c | — |
| block_23 | BlockNode | B23 | 0x5c6700 | — |
| block_24 | BlockNode | B24 | 0x5c66f4 | — |
| block_25 | BlockNode | B25 | 0x5c66e8 | — |
| block_26 | BlockNode | B26 | 0x5c6714 | — |
| stmt_0 | StmtNode | assignment | 0x5c65bc | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5c65bc | 1 |
| expr_3 | ExprNode | None (ram, 0x5c6714, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5c65c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c65c4 | 3 |
| expr_7 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c65c4 | 4 |
| expr_9 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c65c8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5c65c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5c6714, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5c65e8 | 7 |
| expr_15 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5c65f0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c65f0 | 9 |
| expr_19 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x11b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c65f0 | 10 |
| expr_21 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x11b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c65f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c65f0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002f, 8), (const, 0xa, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5c65f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5c65fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c65fc | 15 |
| expr_31 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x10d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c65fc | 16 |
| expr_33 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x10d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c65fc | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c65fc | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003f, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5c6600 | 19 |
| expr_39 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5c6608 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c6608 | 21 |
| expr_43 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x106, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c6608 | 22 |
| expr_45 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x106, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c6608 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c6608 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004f, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5c660c | 25 |
| expr_51 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5c6614 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c6614 | 27 |
| expr_55 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c6614 | 28 |
| expr_57 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c6614 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c6614 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005f, 8), (const, 0x1a, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5c6618 | 31 |
| expr_63 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_64 | StmtNode | store | 0x5c6620 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c6620 | 33 |
| expr_67 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xd0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c6620 | 34 |
| expr_69 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xd0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c6620 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c6620 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006f, 8), (const, 0x16, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5c6624 | 37 |
| expr_75 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_76 | StmtNode | store | 0x5c662c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c662c | 39 |
| expr_79 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xc3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c662c | 40 |
| expr_81 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xc3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c662c | 41 |
| expr_83 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c662c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5c6630 | 43 |
| expr_87 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5c6638 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c6638 | 45 |
| expr_91 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x114, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c6638 | 46 |
| expr_93 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x114, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c6638 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c6638 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008f, 8), (const, 0xe, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5c663c | 49 |
| expr_99 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_100 | StmtNode | store | 0x5c6644 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c6644 | 51 |
| expr_103 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xf8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c6644 | 52 |
| expr_105 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xf8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c6644 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c6644 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009f, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5c6648 | 55 |
| expr_111 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_112 | StmtNode | store | 0x5c6650 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c6650 | 57 |
| expr_115 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xf1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c6650 | 58 |
| expr_117 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xf1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c6650 | 59 |
| expr_119 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c6650 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000af, 8), (const, 0x26, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5c6654 | 61 |
| expr_123 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c6658 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5c665c | 63 |
| expr_127 | ExprNode | None (ram, 0x5c6680, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | store | 0x5c6664 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c6664 | 65 |
| expr_131 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xea, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c6664 | 66 |
| expr_133 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xea, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c6664 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c6664 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bf, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5c6668 | 69 |
| expr_139 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5c6670 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c6670 | 71 |
| expr_143 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xd7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c6670 | 72 |
| expr_145 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xd7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c6670 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c6670 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cf, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5c6674 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c6680, 1) | — | — |
| stmt_152 | StmtNode | store | 0x5c667c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c667c | 77 |
| expr_155 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0xca, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c667c | 78 |
| expr_157 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0xca, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c667c | 79 |
| expr_159 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c667c | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000df, 8), (const, 0x12, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c6680 | 81 |
| expr_163 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x5c6680 | 82 |
| expr_165 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4)... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c6690 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0xe3d64c, 4), (const, 0x3427, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5c6694 | 84 |
| expr_169 | ExprNode | None (ram, 0x5c66c8, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c66a0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (ram, 0xe3d650, 4), (const, 0x1190, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5c66a4 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c66c8, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x5c66c4 | 87 |
| expr_175 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5c66e4 | 88 |
| expr_177 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | store | 0x5c66ec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c66ec | 90 |
| expr_181 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x130, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c66ec | 91 |
| expr_183 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x130, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c66ec | 92 |
| expr_185 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c66ec | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ef, 8), (const, 0x22, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x5c66f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x5c6714, 1) | — | — |
| stmt_190 | StmtNode | store | 0x5c66f8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c66f8 | 96 |
| expr_193 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x129, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c66f8 | 97 |
| expr_195 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x129, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c66f8 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c66f8 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ff, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5c6704 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c6704 | 101 |
| expr_203 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x122, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c6704 | 102 |
| expr_205 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x122, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c6704 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c6704 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010f, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5c6708 | 105 |
| expr_211 | ExprNode | None (ram, 0x5c6714, 1) | — | — |
| stmt_212 | StmtNode | store | 0x5c6710 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c6710 | 107 |
| expr_215 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (const, 0x137, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c6710 | 108 |
| expr_217 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (const, 0x137, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c6710 | 109 |
| expr_219 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c6710 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8), (const, 0x1e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c6714 | 111 |
| expr_223 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)... | — | — |
| stmt_224 | StmtNode | assignment | 0x5c6714 | 112 |
| expr_225 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4)... | — | — |
| stmt_226 | StmtNode | return | 0x5c671c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c671c | 114 |
| expr_229 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c671c | 115 |
| expr_231 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c671c | 116 |
| expr_233 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c671c | 117 |
| expr_235 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4) | — | — |
| stmt_236 | StmtNode | return | 0x5c671c | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c671c | 119 |
| expr_239 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c671c | 120 |
| expr_241 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4) | — | — |
| stmt_242 | StmtNode | return | 0x5c671c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c671c | 122 |
| expr_245 | ExprNode | (ram, 0xe3d64c, 4) (ram, 0xe3d64c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c671c | 123 |
| expr_247 | ExprNode | (ram, 0xe3d650, 4) (ram, 0xe3d650, 4) | — | — |
| stmt_248 | StmtNode | return | 0x5c671c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c65bc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5c65bc | if ((unique, 0x31500, 1)) goto (ram, 0x5c6714, 1) |  | (ram, 0x5c6714, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5c65c4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4010, 4) | inferred |
| 3 | 0x5c65c4 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x19, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x5c65c4 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x19, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x19, 4) | inferred |
| 5 | 0x5c65c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c65c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5c6714, 1) |  | (ram, 0x5c6714, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5c65e8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 8 | 0x5c65f0 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 9 | 0x5c65f0 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x11b, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x11b, 4) | inferred |
| 10 | 0x5c65f0 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x11b, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x11b, 4) | inferred |
| 11 | 0x5c65f0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 12 | 0x5c65f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002f, 8), (const, 0xa, 8) | inferred |
| 13 | 0x5c65f4 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 14 | 0x5c65fc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 15 | 0x5c65fc | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x10d, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x10d, 4) | inferred |
| 16 | 0x5c65fc | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x10d, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x10d, 4) | inferred |
| 17 | 0x5c65fc | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 18 | 0x5c65fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003f, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5c6600 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 20 | 0x5c6608 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 21 | 0x5c6608 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x106, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x106, 4) | inferred |
| 22 | 0x5c6608 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x106, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x106, 4) | inferred |
| 23 | 0x5c6608 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 24 | 0x5c6608 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004f, 8), (const, 0xc, 8) | inferred |
| 25 | 0x5c660c | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 26 | 0x5c6614 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 27 | 0x5c6614 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xff, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xff, 4) | inferred |
| 28 | 0x5c6614 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xff, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xff, 4) | inferred |
| 29 | 0x5c6614 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 30 | 0x5c6614 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005f, 8), (const, 0x1a, 8) | inferred |
| 31 | 0x5c6618 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 32 | 0x5c6620 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 33 | 0x5c6620 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xd0, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xd0, 4) | inferred |
| 34 | 0x5c6620 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xd0, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xd0, 4) | inferred |
| 35 | 0x5c6620 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 36 | 0x5c6620 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006f, 8), (const, 0x16, 8) | inferred |
| 37 | 0x5c6624 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 38 | 0x5c662c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 39 | 0x5c662c | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xc3, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xc3, 4) | inferred |
| 40 | 0x5c662c | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xc3, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xc3, 4) | inferred |
| 41 | 0x5c662c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 42 | 0x5c662c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 43 | 0x5c6630 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 44 | 0x5c6638 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 45 | 0x5c6638 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x114, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x114, 4) | inferred |
| 46 | 0x5c6638 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x114, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x114, 4) | inferred |
| 47 | 0x5c6638 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 48 | 0x5c6638 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008f, 8), (const, 0xe, 8) | inferred |
| 49 | 0x5c663c | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 50 | 0x5c6644 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 51 | 0x5c6644 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xf8, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xf8, 4) | inferred |
| 52 | 0x5c6644 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xf8, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xf8, 4) | inferred |
| 53 | 0x5c6644 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 54 | 0x5c6644 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009f, 8), (const, 0x24, 8) | inferred |
| 55 | 0x5c6648 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 56 | 0x5c6650 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 57 | 0x5c6650 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xf1, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xf1, 4) | inferred |
| 58 | 0x5c6650 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xf1, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xf1, 4) | inferred |
| 59 | 0x5c6650 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 60 | 0x5c6650 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000af, 8), (const, 0x26, 8) | inferred |
| 61 | 0x5c6654 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 62 | 0x5c6658 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 63 | 0x5c665c | if ((register, 0x108, 1)) goto (ram, 0x5c6680, 1) |  | (ram, 0x5c6680, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5c6664 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 65 | 0x5c6664 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xea, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xea, 4) | inferred |
| 66 | 0x5c6664 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xea, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xea, 4) | inferred |
| 67 | 0x5c6664 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 68 | 0x5c6664 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bf, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5c6668 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 70 | 0x5c6670 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 71 | 0x5c6670 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xd7, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xd7, 4) | inferred |
| 72 | 0x5c6670 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xd7, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xd7, 4) | inferred |
| 73 | 0x5c6670 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 74 | 0x5c6670 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cf, 8), (const, 0x10, 8) | inferred |
| 75 | 0x5c6674 | branch((ram, 0x5c6680, 1)) |  | (ram, 0x5c6680, 1) | inferred |
| 76 | 0x5c667c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 77 | 0x5c667c | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0xca, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0xca, 4) | inferred |
| 78 | 0x5c667c | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0xca, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0xca, 4) | inferred |
| 79 | 0x5c667c | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 80 | 0x5c667c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000df, 8), (const, 0x12, 8) | inferred |
| 81 | 0x5c6680 | (ram, 0xe3d64c, 4) = phi((ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0... | inferred |
| 82 | 0x5c6680 | (ram, 0xe3d650, 4) = phi((ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0... | inferred |
| 83 | 0x5c6690 | (register, 0x108, 1) = int_equal((ram, 0xe3d64c, 4), (const, 0x3427, 4)) | (register, 0x108, 1) | (ram, 0xe3d64c, 4), (const, 0x3427, 4) | inferred |
| 84 | 0x5c6694 | if ((register, 0x108, 1)) goto (ram, 0x5c66c8, 1) |  | (ram, 0x5c66c8, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5c66a0 | (register, 0x108, 1) = int_equal((ram, 0xe3d650, 4), (const, 0x1190, 4)) | (register, 0x108, 1) | (ram, 0xe3d650, 4), (const, 0x1190, 4) | inferred |
| 86 | 0x5c66a4 | if ((register, 0x108, 1)) goto (ram, 0x5c66c8, 1) |  | (ram, 0x5c66c8, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5c66c4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 88 | 0x5c66e4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 89 | 0x5c66ec | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 90 | 0x5c66ec | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x130, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x130, 4) | inferred |
| 91 | 0x5c66ec | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x130, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x130, 4) | inferred |
| 92 | 0x5c66ec | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 93 | 0x5c66ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ef, 8), (const, 0x22, 8) | inferred |
| 94 | 0x5c66f0 | branch((ram, 0x5c6714, 1)) |  | (ram, 0x5c6714, 1) | inferred |
| 95 | 0x5c66f8 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 96 | 0x5c66f8 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x129, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x129, 4) | inferred |
| 97 | 0x5c66f8 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x129, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x129, 4) | inferred |
| 98 | 0x5c66f8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 99 | 0x5c66f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ff, 8), (const, 0x20, 8) | inferred |
| 100 | 0x5c6704 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 101 | 0x5c6704 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x122, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x122, 4) | inferred |
| 102 | 0x5c6704 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x122, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x122, 4) | inferred |
| 103 | 0x5c6704 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 104 | 0x5c6704 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010f, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x5c6708 | branch((ram, 0x5c6714, 1)) |  | (ram, 0x5c6714, 1) | inferred |
| 106 | 0x5c6710 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 107 | 0x5c6710 | (ram, 0xe3d64c, 4) = indirect((ram, 0xe3d64c, 4), (const, 0x137, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (const, 0x137, 4) | inferred |
| 108 | 0x5c6710 | (ram, 0xe3d650, 4) = indirect((ram, 0xe3d650, 4), (const, 0x137, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (const, 0x137, 4) | inferred |
| 109 | 0x5c6710 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 110 | 0x5c6710 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8), (const, 0x1e, 8) | inferred |
| 111 | 0x5c6714 | (ram, 0xe3d64c, 4) = phi((ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0... | inferred |
| 112 | 0x5c6714 | (ram, 0xe3d650, 4) = phi((ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0... | inferred |
| 113 | 0x5c671c | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x5c671c | (ram, 0xe3d64c, 4) = copy((ram, 0xe3d64c, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4) | inferred |
| 115 | 0x5c671c | (ram, 0xe3d650, 4) = copy((ram, 0xe3d650, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4) | inferred |
| 116 | 0x5c671c | (ram, 0xe3d64c, 4) = copy((ram, 0xe3d64c, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4) | inferred |
| 117 | 0x5c671c | (ram, 0xe3d650, 4) = copy((ram, 0xe3d650, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4) | inferred |
| 118 | 0x5c671c | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x5c671c | (ram, 0xe3d64c, 4) = copy((ram, 0xe3d64c, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4) | inferred |
| 120 | 0x5c671c | (ram, 0xe3d650, 4) = copy((ram, 0xe3d650, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4) | inferred |
| 121 | 0x5c671c | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x5c671c | (ram, 0xe3d64c, 4) = copy((ram, 0xe3d64c, 4)) | (ram, 0xe3d64c, 4) | (ram, 0xe3d64c, 4) | inferred |
| 123 | 0x5c671c | (ram, 0xe3d650, 4) = copy((ram, 0xe3d650, 4)) | (ram, 0xe3d650, 4) | (ram, 0xe3d650, 4) | inferred |
| 124 | 0x5c671c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5c65a8\n0x5c65bc"]
    BB1["Block 1\n0x5c6714\n0x5c671c"]
    BB2["Block 2\n0x5c65c0\n0x5c65c8"]
    BB3["Block 3\n0x5c6714\n0x5c671c"]
    BB4["Block 4\n0x5c65cc\n0x5c65e8"]
    BB5["Block 5\n0x5c6628\n0x5c6630"]
    BB6["Block 6\n0x5c6678\n0x5c667c"]
    BB7["Block 7\n0x5c661c\n0x5c6624"]
    BB8["Block 8\n0x5c666c\n0x5c6674"]
    BB9["Block 9\n0x5c6658\n0x5c665c"]
    BB10["Block 10\n0x5c6660\n0x5c6668"]
    BB11["Block 11\n0x5c664c\n0x5c6654"]
    BB12["Block 12\n0x5c6640\n0x5c6648"]
    BB13["Block 13\n0x5c6610\n0x5c6618"]
    BB14["Block 14\n0x5c6604\n0x5c660c"]
    BB15["Block 15\n0x5c65f8\n0x5c6600"]
    BB16["Block 16\n0x5c6634\n0x5c663c"]
    BB17["Block 17\n0x5c65ec\n0x5c65f4"]
    BB18["Block 18\n0x5c6680\n0x5c6694"]
    BB19["Block 19\n0x5c6698\n0x5c66a4"]
    BB20["Block 20\n0x5c66a8\n0x5c66c4"]
    BB21["Block 21\n0x5c66c8\n0x5c66e4"]
    BB22["Block 22\n0x5c670c\n0x5c6710"]
    BB23["Block 23\n0x5c6700\n0x5c6708"]
    BB24["Block 24\n0x5c66f4\n0x5c671c"]
    BB25["Block 25\n0x5c66e8\n0x5c66f0"]
    BB26["Block 26\n0x5c6714\n0x5c671c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB26
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB18
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB25
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB26
    BB21 -->|"switch case"| BB25
    BB21 -->|"switch case"| BB24
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB22
    BB21 -->|"switch case"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c65a8 | 0x5c65bc | 0 | 2 |
| 1 | 0x5c6714 | 0x5c671c | 1 | 0 |
| 2 | 0x5c65c0 | 0x5c65c8 | 1 | 2 |
| 3 | 0x5c6714 | 0x5c671c | 1 | 0 |
| 4 | 0x5c65cc | 0x5c65e8 | 1 | 13 |
| 5 | 0x5c6628 | 0x5c6630 | 1 | 1 |
| 6 | 0x5c6678 | 0x5c667c | 1 | 1 |
| 7 | 0x5c661c | 0x5c6624 | 1 | 1 |
| 8 | 0x5c666c | 0x5c6674 | 1 | 1 |
| 9 | 0x5c6658 | 0x5c665c | 1 | 2 |
| 10 | 0x5c6660 | 0x5c6668 | 1 | 1 |
| 11 | 0x5c664c | 0x5c6654 | 1 | 1 |
| 12 | 0x5c6640 | 0x5c6648 | 1 | 1 |
| 13 | 0x5c6610 | 0x5c6618 | 1 | 1 |
| 14 | 0x5c6604 | 0x5c660c | 1 | 1 |
| 15 | 0x5c65f8 | 0x5c6600 | 1 | 1 |
| 16 | 0x5c6634 | 0x5c663c | 1 | 1 |
| 17 | 0x5c65ec | 0x5c65f4 | 1 | 1 |
| 18 | 0x5c6680 | 0x5c6694 | 14 | 2 |
| 19 | 0x5c6698 | 0x5c66a4 | 1 | 2 |
| 20 | 0x5c66a8 | 0x5c66c4 | 1 | 5 |
| 21 | 0x5c66c8 | 0x5c66e4 | 2 | 5 |
| 22 | 0x5c670c | 0x5c6710 | 2 | 1 |
| 23 | 0x5c6700 | 0x5c6708 | 2 | 1 |
| 24 | 0x5c66f4 | 0x5c671c | 2 | 0 |
| 25 | 0x5c66e8 | 0x5c66f0 | 2 | 1 |
| 26 | 0x5c6714 | 0x5c671c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5c65a8\n0x5c65bf"]
    BB1["Block 1\n0x5c65c0\n0x5c65cb"]
    BB2["Block 2\n0x5c65cc\n0x5c65d7"]
    BB3["Block 3\n0x5c65d8\n0x5c65e7"]
    BB4["Block 4\n0x5c65e8\n0x5c65eb"]
    BB5["Block 5\n0x5c65ec\n0x5c65f7"]
    BB6["Block 6\n0x5c65f8\n0x5c6603"]
    BB7["Block 7\n0x5c6604\n0x5c660f"]
    BB8["Block 8\n0x5c6610\n0x5c661b"]
    BB9["Block 9\n0x5c661c\n0x5c6627"]
    BB10["Block 10\n0x5c6628\n0x5c6633"]
    BB11["Block 11\n0x5c6634\n0x5c663f"]
    BB12["Block 12\n0x5c6640\n0x5c664b"]
    BB13["Block 13\n0x5c664c\n0x5c6657"]
    BB14["Block 14\n0x5c6658\n0x5c665f"]
    BB15["Block 15\n0x5c6660\n0x5c666b"]
    BB16["Block 16\n0x5c666c\n0x5c6677"]
    BB17["Block 17\n0x5c6678\n0x5c667f"]
    BB18["Block 18\n0x5c6680\n0x5c6697"]
    BB19["Block 19\n0x5c6698\n0x5c66a7"]
    BB20["Block 20\n0x5c66a8\n0x5c66b3"]
    BB21["Block 21\n0x5c66b4\n0x5c66c3"]
    BB22["Block 22\n0x5c66c4\n0x5c66c7"]
    BB23["Block 23\n0x5c66c8\n0x5c66d3"]
    BB24["Block 24\n0x5c66d4\n0x5c66e3"]
    BB25["Block 25\n0x5c66e4\n0x5c66e7"]
    BB26["Block 26\n0x5c66e8\n0x5c66f3"]
    BB27["Block 27\n0x5c66f4\n0x5c66ff"]
    BB28["Block 28\n0x5c6700\n0x5c670b"]
    BB29["Block 29\n0x5c670c\n0x5c6713"]
    BB30["Block 30\n0x5c6714\n0x5c671f"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"COMPUTED JUMP"| BB29
    BB22 -->|"COMPUTED JUMP"| BB26
    BB22 -->|"COMPUTED JUMP"| BB27
    BB22 -->|"COMPUTED JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"COMPUTED JUMP"| BB27
    BB25 -->|"COMPUTED JUMP"| BB28
    BB25 -->|"COMPUTED JUMP"| BB29
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c65a8 | 0x5c65bf | 6 |
| 1 | 0x5c65c0 | 0x5c65cb | 3 |
| 2 | 0x5c65cc | 0x5c65d7 | 3 |
| 3 | 0x5c65d8 | 0x5c65e7 | 4 |
| 4 | 0x5c65e8 | 0x5c65eb | 1 |
| 5 | 0x5c65ec | 0x5c65f7 | 3 |
| 6 | 0x5c65f8 | 0x5c6603 | 3 |
| 7 | 0x5c6604 | 0x5c660f | 3 |
| 8 | 0x5c6610 | 0x5c661b | 3 |
| 9 | 0x5c661c | 0x5c6627 | 3 |
| 10 | 0x5c6628 | 0x5c6633 | 3 |
| 11 | 0x5c6634 | 0x5c663f | 3 |
| 12 | 0x5c6640 | 0x5c664b | 3 |
| 13 | 0x5c664c | 0x5c6657 | 3 |
| 14 | 0x5c6658 | 0x5c665f | 2 |
| 15 | 0x5c6660 | 0x5c666b | 3 |
| 16 | 0x5c666c | 0x5c6677 | 3 |
| 17 | 0x5c6678 | 0x5c667f | 2 |
| 18 | 0x5c6680 | 0x5c6697 | 6 |
| 19 | 0x5c6698 | 0x5c66a7 | 4 |
| 20 | 0x5c66a8 | 0x5c66b3 | 3 |
| 21 | 0x5c66b4 | 0x5c66c3 | 4 |
| 22 | 0x5c66c4 | 0x5c66c7 | 1 |
| 23 | 0x5c66c8 | 0x5c66d3 | 3 |
| 24 | 0x5c66d4 | 0x5c66e3 | 4 |
| 25 | 0x5c66e4 | 0x5c66e7 | 1 |
| 26 | 0x5c66e8 | 0x5c66f3 | 3 |
| 27 | 0x5c66f4 | 0x5c66ff | 3 |
| 28 | 0x5c6700 | 0x5c670b | 3 |
| 29 | 0x5c670c | 0x5c6713 | 2 |
| 30 | 0x5c6714 | 0x5c671f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 4 | 16 |
| 4 | 17 |
| 4 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |
| 18 | 23 |
| 18 | 24 |
| 18 | 25 |
| 0 | 26 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 13 | 0..12 | 17, 16, 15, 14, 13, 12, 11, 9, 8, 7, 6, 5, 18 | out_edges=13 |
| cfg_multiway | 20 | — | 5 | 0..4 | 22, 25, 24, 23, 26 | out_edges=5 |
| cfg_multiway | 21 | — | 5 | 0..4 | 25, 24, 23, 22, 26 | out_edges=5 |
| indirect_branch | 4 | 0x5c65e8 | None | unknown |  | branchind_only |
| indirect_branch | 20 | 0x5c66c4 | None | unknown |  | branchind_only |
| indirect_branch | 21 | 0x5c66e4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PadNumber | int |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateJoyInConfigMenus_ButtonDown["UpdateJoyInConfigMenus_ButtonDown"]
    UpdateJoyInConfigMenus_ButtonDown_caller["UpdateJoyInConfigMenus_ButtonDown"]
    UpdateJoyInConfigMenus_ButtonDown_caller --> UpdateJoyInConfigMenus_ButtonDown
    GetPad_callee["GetPad"]
    UpdateJoyInConfigMenus_ButtonDown -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x31df00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c65c4` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940030` | — | — | DATA | No | Yes |
| `0x31df0c` | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878040` | — | — | INDIRECTION | No | Yes |
| `0x8ce1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown | CControllerConfigManager | WRITE | Yes | Yes |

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

