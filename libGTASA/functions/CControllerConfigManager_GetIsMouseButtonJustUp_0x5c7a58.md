# Function: `GetIsMouseButtonJustUp`

> **Qualified Name:** `CControllerConfigManager::GetIsMouseButtonJustUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7a58` |
| **Signature** | `bool GetIsMouseButtonJustUp(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x5c7a58` .. `0x5c7c2f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3350
DWARF DIE: 99671b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsMouseButtonJustUp(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7a58
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: bool GetIsMouseButtonJustUp(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: RsKeyCodes | RsKeyCodes
 */

/* ControllerConfig.cpp:3350
   DWARF DIE: 99671b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsMouseButtonJustUp(CControllerConfigManager * this, RsKeyCodes
   RwKeyCodeToCheck) */

bool __thiscall
CControllerConfigManager::GetIsMouseButtonJustUp
          (CControllerConfigManager *this,RsKeyCodes RwKeyCodeToCheck)

{
  switch(RwKeyCodeToCheck) {
  case 1:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bLeftButton == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bLeftButton != '\0')) {
      return true;
    }
    break;
  case 2:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bRightButton == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bRightButton != '\0')) {
      return true;
    }
    break;
  case 3:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bMiddleButton == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bMiddleButton != '\0')) {
      return true;
    }
    break;
  case 4:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bWheelMovedUp == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bWheelMovedUp != '\0')) {
      return true;
    }
    break;
  case 5:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bWheelMovedDown == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bWheelMovedDown != '\0')) {
      return true;
    }
    break;
  case 6:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bMsFirstXButton == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bMsFirstXButton != '\0')) {
      return true;
    }
    break;
  case 7:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bMsSecondXButton == '\0') &&
       (CPad::GetPad(0), CPad::OldMouseControllerState.m_bMsSecondXButton != '\0')) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7a7c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x5c7a84` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5c7a84` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c7a94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x5c7a94` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5c7a9c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 19 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5c7a9c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5c7aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x5c7aac` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5c7ab8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x5c7ab8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 38 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 39 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 40 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 41 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 42 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 43 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 44 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 45 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 46 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 47 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 48 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 49 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 50 | `0x5c7ab8` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 51 | `0x5c7ac0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 52 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c7ac0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c7ad0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x5c7ad0` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5c7ad8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 69 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5c7ad8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5c7ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x5c7ae8` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5c7af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x5c7af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x5c7af4` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 88 | `0x5c7af4` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 89 | `0x5c7af4` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 90 | `0x5c7af4` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 91 | `0x5c7af4` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 92 | `0x5c7af4` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 93 | `0x5c7af4` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 94 | `0x5c7af4` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 95 | `0x5c7af4` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 96 | `0x5c7af4` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 97 | `0x5c7af4` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 98 | `0x5c7af4` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 99 | `0x5c7af4` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 100 | `0x5c7af4` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 101 | `0x5c7afc` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 102 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5c7afc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5c7b0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x5c7b0c` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5c7b14` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 119 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5c7b14` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5c7b24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29ce, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x5c7b24` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5c7b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 136 | `0x5c7b30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x5c7b30` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 138 | `0x5c7b30` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 139 | `0x5c7b30` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 140 | `0x5c7b30` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 141 | `0x5c7b30` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 142 | `0x5c7b30` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 143 | `0x5c7b30` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 144 | `0x5c7b30` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 145 | `0x5c7b30` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 146 | `0x5c7b30` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 147 | `0x5c7b30` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 148 | `0x5c7b30` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 149 | `0x5c7b30` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 150 | `0x5c7b30` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 151 | `0x5c7b38` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 152 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5c7b38` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5c7b48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x5c7b48` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5c7b50` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 169 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5c7b50` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5c7b60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x5c7b60` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5c7b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 186 | `0x5c7b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 188 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 189 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 190 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 191 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 192 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 193 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 194 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 195 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 196 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 197 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 198 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 199 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 200 | `0x5c7b6c` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 201 | `0x5c7b74` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 202 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5c7b74` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5c7b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 217 | `0x5c7b84` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5c7b8c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 219 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5c7b8c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5c7b9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x5c7b9c` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5c7ba8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 236 | `0x5c7ba8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 237 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 238 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 239 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 240 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 241 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 242 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 243 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 244 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 245 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 246 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 247 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 248 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 249 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 250 | `0x5c7ba8` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 251 | `0x5c7bb0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 252 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5c7bb0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5c7bc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29bd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 267 | `0x5c7bc0` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5c7bc8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 269 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5c7bc8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5c7bd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29d1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 284 | `0x5c7bd8` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5c7be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 286 | `0x5c7be4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 287 | `0x5c7be4` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 288 | `0x5c7be4` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 289 | `0x5c7be4` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 290 | `0x5c7be4` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 291 | `0x5c7be4` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 292 | `0x5c7be4` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 293 | `0x5c7be4` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 294 | `0x5c7be4` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 295 | `0x5c7be4` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 296 | `0x5c7be4` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 297 | `0x5c7be4` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 298 | `0x5c7be4` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 299 | `0x5c7be4` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 300 | `0x5c7be4` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 301 | `0x5c7bec` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 302 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5c7bec` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5c7bfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 317 | `0x5c7bfc` | **CBRANCH** | `` | `(ram, 0x5c7c0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5c7c00` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5c7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 333 | `0x5c7c08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 334 | `0x5c7c08` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 335 | `0x5c7c08` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 336 | `0x5c7c08` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 337 | `0x5c7c08` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 338 | `0x5c7c08` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 339 | `0x5c7c08` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 340 | `0x5c7c08` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 341 | `0x5c7c08` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 342 | `0x5c7c08` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 343 | `0x5c7c08` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 344 | `0x5c7c08` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 345 | `0x5c7c08` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 346 | `0x5c7c08` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 347 | `0x5c7c08` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 348 | `0x5c7c10` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 349 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5c7c10` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5c7c20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29d2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x5c7c20` | **CBRANCH** | `` | `(ram, 0x5c7c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x5c7c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 366 | `0x5c7c2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 367 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 368 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 369 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 370 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 371 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 372 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 373 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 374 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 375 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 376 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 377 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 378 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 379 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 380 | `0x5c7c2c` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| RwKeyCodeToCheck | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| RwKeyCodeToCheck | RsKeyCodes | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 786 | Edges: 785

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7a58 | — |
| block_1 | BlockNode | B1 | 0x5c7be8 | — |
| block_2 | BlockNode | B2 | 0x5c7c0c | — |
| block_3 | BlockNode | B3 | 0x5c7c24 | — |
| block_4 | BlockNode | B4 | 0x5c7bac | — |
| block_5 | BlockNode | B5 | 0x5c7bc4 | — |
| block_6 | BlockNode | B6 | 0x5c7bdc | — |
| block_7 | BlockNode | B7 | 0x5c7b70 | — |
| block_8 | BlockNode | B8 | 0x5c7b88 | — |
| block_9 | BlockNode | B9 | 0x5c7ba0 | — |
| block_10 | BlockNode | B10 | 0x5c7b34 | — |
| block_11 | BlockNode | B11 | 0x5c7b4c | — |
| block_12 | BlockNode | B12 | 0x5c7b64 | — |
| block_13 | BlockNode | B13 | 0x5c7af8 | — |
| block_14 | BlockNode | B14 | 0x5c7b10 | — |
| block_15 | BlockNode | B15 | 0x5c7b28 | — |
| block_16 | BlockNode | B16 | 0x5c7abc | — |
| block_17 | BlockNode | B17 | 0x5c7ad4 | — |
| block_18 | BlockNode | B18 | 0x5c7aec | — |
| block_19 | BlockNode | B19 | 0x5c7a80 | — |
| block_20 | BlockNode | B20 | 0x5c7a98 | — |
| block_21 | BlockNode | B21 | 0x5c7ab0 | — |
| block_22 | BlockNode | B22 | 0x5c7c00 | — |
| stmt_0 | StmtNode | branch | 0x5c7a7c | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5c7a84 | 1 |
| expr_3 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7a84 | 2 |
| expr_5 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x107, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7a84 | 3 |
| expr_7 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x107, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7a84 | 4 |
| expr_9 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x107, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7a84 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x107, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7a84 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x107, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7a84 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x107, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7a84 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x107, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7a84 | 9 |
| expr_19 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x107, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7a84 | 10 |
| expr_21 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x107, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c7a84 | 11 |
| expr_23 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x107, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7a84 | 12 |
| expr_25 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x107, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7a84 | 13 |
| expr_27 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x107, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7a84 | 14 |
| expr_29 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x107, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c7a84 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x107, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c7a94 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29b8, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5c7a94 | 17 |
| expr_35 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5c7a9c | 18 |
| expr_37 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c7a9c | 19 |
| expr_39 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x113, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c7a9c | 20 |
| expr_41 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x113, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c7a9c | 21 |
| expr_43 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x113, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c7a9c | 22 |
| expr_45 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x113, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c7a9c | 23 |
| expr_47 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x113, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7a9c | 24 |
| expr_49 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x113, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7a9c | 25 |
| expr_51 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x113, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7a9c | 26 |
| expr_53 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x113, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7a9c | 27 |
| expr_55 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x113, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c7a9c | 28 |
| expr_57 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x113, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7a9c | 29 |
| expr_59 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x113, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7a9c | 30 |
| expr_61 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x113, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7a9c | 31 |
| expr_63 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x113, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7a9c | 32 |
| expr_65 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x113, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7aac | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29cc, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x5c7aac | 34 |
| expr_69 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | return | 0x5c7ab8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7ab8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7ab8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7ab8 | 38 |
| expr_77 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c7ab8 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c7ab8 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7ab8 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7ab8 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c7ab8 | 43 |
| expr_87 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c7ab8 | 44 |
| expr_89 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c7ab8 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c7ab8 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c7ab8 | 47 |
| expr_95 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c7ab8 | 48 |
| expr_97 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c7ab8 | 49 |
| expr_99 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c7ab8 | 50 |
| expr_101 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5c7ac0 | 51 |
| expr_103 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c7ac0 | 52 |
| expr_105 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xe5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c7ac0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xe5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7ac0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xe5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c7ac0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xe5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7ac0 | 56 |
| expr_113 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xe5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7ac0 | 57 |
| expr_115 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xe5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7ac0 | 58 |
| expr_117 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xe5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c7ac0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xe5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c7ac0 | 60 |
| expr_121 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0xe5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c7ac0 | 61 |
| expr_123 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0xe5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c7ac0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xe5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c7ac0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xe5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c7ac0 | 64 |
| expr_129 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0xe5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c7ac0 | 65 |
| expr_131 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xe5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c7ad0 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29b9, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5c7ad0 | 67 |
| expr_135 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | call | 0x5c7ad8 | 68 |
| expr_137 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c7ad8 | 69 |
| expr_139 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xf1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c7ad8 | 70 |
| expr_141 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xf1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c7ad8 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xf1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c7ad8 | 72 |
| expr_145 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xf1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c7ad8 | 73 |
| expr_147 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xf1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c7ad8 | 74 |
| expr_149 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xf1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c7ad8 | 75 |
| expr_151 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xf1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c7ad8 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xf1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c7ad8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0xf1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c7ad8 | 78 |
| expr_157 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0xf1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c7ad8 | 79 |
| expr_159 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xf1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c7ad8 | 80 |
| expr_161 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xf1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c7ad8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0xf1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c7ad8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xf1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c7ae8 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29cd, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5c7ae8 | 84 |
| expr_169 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | return | 0x5c7af4 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c7af4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c7af4 | 87 |
| expr_175 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c7af4 | 88 |
| expr_177 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c7af4 | 89 |
| expr_179 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c7af4 | 90 |
| expr_181 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c7af4 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c7af4 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c7af4 | 93 |
| expr_187 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c7af4 | 94 |
| expr_189 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c7af4 | 95 |
| expr_191 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c7af4 | 96 |
| expr_193 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c7af4 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c7af4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c7af4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c7af4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1) | — | — |
| stmt_202 | StmtNode | call | 0x5c7afc | 101 |
| expr_203 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c7afc | 102 |
| expr_205 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xc3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c7afc | 103 |
| expr_207 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xc3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c7afc | 104 |
| expr_209 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xc3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c7afc | 105 |
| expr_211 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xc3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c7afc | 106 |
| expr_213 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xc3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c7afc | 107 |
| expr_215 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xc3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c7afc | 108 |
| expr_217 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xc3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c7afc | 109 |
| expr_219 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c7afc | 110 |
| expr_221 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0xc3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c7afc | 111 |
| expr_223 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0xc3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c7afc | 112 |
| expr_225 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xc3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c7afc | 113 |
| expr_227 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xc3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c7afc | 114 |
| expr_229 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0xc3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c7afc | 115 |
| expr_231 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xc3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c7b0c | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29ba, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x5c7b0c | 117 |
| expr_235 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | call | 0x5c7b14 | 118 |
| expr_237 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c7b14 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xcf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c7b14 | 120 |
| expr_241 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xcf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c7b14 | 121 |
| expr_243 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xcf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c7b14 | 122 |
| expr_245 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xcf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c7b14 | 123 |
| expr_247 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xcf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c7b14 | 124 |
| expr_249 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xcf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c7b14 | 125 |
| expr_251 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xcf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c7b14 | 126 |
| expr_253 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xcf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c7b14 | 127 |
| expr_255 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0xcf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c7b14 | 128 |
| expr_257 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0xcf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c7b14 | 129 |
| expr_259 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xcf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c7b14 | 130 |
| expr_261 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xcf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c7b14 | 131 |
| expr_263 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0xcf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c7b14 | 132 |
| expr_265 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xcf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c7b24 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29ce, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x5c7b24 | 134 |
| expr_269 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | return | 0x5c7b30 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c7b30 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c7b30 | 137 |
| expr_275 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c7b30 | 138 |
| expr_277 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c7b30 | 139 |
| expr_279 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c7b30 | 140 |
| expr_281 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c7b30 | 141 |
| expr_283 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c7b30 | 142 |
| expr_285 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c7b30 | 143 |
| expr_287 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c7b30 | 144 |
| expr_289 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c7b30 | 145 |
| expr_291 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c7b30 | 146 |
| expr_293 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c7b30 | 147 |
| expr_295 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c7b30 | 148 |
| expr_297 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c7b30 | 149 |
| expr_299 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c7b30 | 150 |
| expr_301 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1) | — | — |
| stmt_302 | StmtNode | call | 0x5c7b38 | 151 |
| expr_303 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c7b38 | 152 |
| expr_305 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xa1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c7b38 | 153 |
| expr_307 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xa1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c7b38 | 154 |
| expr_309 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xa1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c7b38 | 155 |
| expr_311 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xa1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c7b38 | 156 |
| expr_313 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xa1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c7b38 | 157 |
| expr_315 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xa1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c7b38 | 158 |
| expr_317 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xa1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c7b38 | 159 |
| expr_319 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xa1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c7b38 | 160 |
| expr_321 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0xa1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c7b38 | 161 |
| expr_323 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0xa1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c7b38 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xa1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c7b38 | 163 |
| expr_327 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xa1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c7b38 | 164 |
| expr_329 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0xa1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c7b38 | 165 |
| expr_331 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xa1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c7b48 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29bb, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x5c7b48 | 167 |
| expr_335 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | call | 0x5c7b50 | 168 |
| expr_337 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c7b50 | 169 |
| expr_339 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xad, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c7b50 | 170 |
| expr_341 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xad, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c7b50 | 171 |
| expr_343 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xad, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c7b50 | 172 |
| expr_345 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xad, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c7b50 | 173 |
| expr_347 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xad, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c7b50 | 174 |
| expr_349 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xad, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c7b50 | 175 |
| expr_351 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xad, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c7b50 | 176 |
| expr_353 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xad, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c7b50 | 177 |
| expr_355 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0xad, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c7b50 | 178 |
| expr_357 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0xad, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c7b50 | 179 |
| expr_359 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xad, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c7b50 | 180 |
| expr_361 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xad, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c7b50 | 181 |
| expr_363 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0xad, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c7b50 | 182 |
| expr_365 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xad, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c7b60 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29cf, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x5c7b60 | 184 |
| expr_369 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | return | 0x5c7b6c | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c7b6c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c7b6c | 187 |
| expr_375 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c7b6c | 188 |
| expr_377 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c7b6c | 189 |
| expr_379 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c7b6c | 190 |
| expr_381 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c7b6c | 191 |
| expr_383 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c7b6c | 192 |
| expr_385 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c7b6c | 193 |
| expr_387 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c7b6c | 194 |
| expr_389 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c7b6c | 195 |
| expr_391 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c7b6c | 196 |
| expr_393 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c7b6c | 197 |
| expr_395 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c7b6c | 198 |
| expr_397 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c7b6c | 199 |
| expr_399 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c7b6c | 200 |
| expr_401 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1) | — | — |
| stmt_402 | StmtNode | call | 0x5c7b74 | 201 |
| expr_403 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c7b74 | 202 |
| expr_405 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x7f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c7b74 | 203 |
| expr_407 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x7f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c7b74 | 204 |
| expr_409 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x7f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c7b74 | 205 |
| expr_411 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x7f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c7b74 | 206 |
| expr_413 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x7f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c7b74 | 207 |
| expr_415 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x7f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c7b74 | 208 |
| expr_417 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x7f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c7b74 | 209 |
| expr_419 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x7f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c7b74 | 210 |
| expr_421 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x7f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c7b74 | 211 |
| expr_423 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x7f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c7b74 | 212 |
| expr_425 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x7f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c7b74 | 213 |
| expr_427 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x7f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c7b74 | 214 |
| expr_429 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x7f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c7b74 | 215 |
| expr_431 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x7f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c7b84 | 216 |
| expr_433 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29bc, 1), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x5c7b84 | 217 |
| expr_435 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_436 | StmtNode | call | 0x5c7b8c | 218 |
| expr_437 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c7b8c | 219 |
| expr_439 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x8b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5c7b8c | 220 |
| expr_441 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x8b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c7b8c | 221 |
| expr_443 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x8b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c7b8c | 222 |
| expr_445 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x8b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5c7b8c | 223 |
| expr_447 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x8b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5c7b8c | 224 |
| expr_449 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x8b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5c7b8c | 225 |
| expr_451 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x8b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5c7b8c | 226 |
| expr_453 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x8b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5c7b8c | 227 |
| expr_455 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x8b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c7b8c | 228 |
| expr_457 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x8b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c7b8c | 229 |
| expr_459 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x8b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5c7b8c | 230 |
| expr_461 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x8b, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5c7b8c | 231 |
| expr_463 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x8b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5c7b8c | 232 |
| expr_465 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x8b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5c7b9c | 233 |
| expr_467 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29d0, 1), (const, 0x0, 1) | — | — |
| stmt_468 | StmtNode | branch | 0x5c7b9c | 234 |
| expr_469 | ExprNode | None (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_470 | StmtNode | return | 0x5c7ba8 | 235 |
| expr_471 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x5c7ba8 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x5c7ba8 | 237 |
| expr_475 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7a7c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x5c7a84 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5c7a84 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x107, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x107, 4) | inferred |
| 3 | 0x5c7a84 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x107, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x107, 4) | inferred |
| 4 | 0x5c7a84 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x107, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x107, 4) | inferred |
| 5 | 0x5c7a84 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x107, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x107, 4) | inferred |
| 6 | 0x5c7a84 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x107, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x107, 4) | inferred |
| 7 | 0x5c7a84 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x107, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x107, 4) | inferred |
| 8 | 0x5c7a84 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x107, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x107, 4) | inferred |
| 9 | 0x5c7a84 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x107, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x107, 4) | inferred |
| 10 | 0x5c7a84 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x107, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x107, 4) | inferred |
| 11 | 0x5c7a84 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x107, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x107, 4) | inferred |
| 12 | 0x5c7a84 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x107, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x107, 4) | inferred |
| 13 | 0x5c7a84 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x107, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x107, 4) | inferred |
| 14 | 0x5c7a84 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x107, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x107, 4) | inferred |
| 15 | 0x5c7a84 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x107, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x107, 4) | inferred |
| 16 | 0x5c7a94 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29b8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29b8, 1), (const, 0x0, 1) | inferred |
| 17 | 0x5c7a94 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x5c7a9c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 19 | 0x5c7a9c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x113, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x113, 4) | inferred |
| 20 | 0x5c7a9c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x113, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x113, 4) | inferred |
| 21 | 0x5c7a9c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x113, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x113, 4) | inferred |
| 22 | 0x5c7a9c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x113, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x113, 4) | inferred |
| 23 | 0x5c7a9c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x113, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x113, 4) | inferred |
| 24 | 0x5c7a9c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x113, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x113, 4) | inferred |
| 25 | 0x5c7a9c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x113, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x113, 4) | inferred |
| 26 | 0x5c7a9c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x113, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x113, 4) | inferred |
| 27 | 0x5c7a9c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x113, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x113, 4) | inferred |
| 28 | 0x5c7a9c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x113, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x113, 4) | inferred |
| 29 | 0x5c7a9c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x113, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x113, 4) | inferred |
| 30 | 0x5c7a9c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x113, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x113, 4) | inferred |
| 31 | 0x5c7a9c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x113, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x113, 4) | inferred |
| 32 | 0x5c7a9c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x113, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x113, 4) | inferred |
| 33 | 0x5c7aac | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29cc, 1), (const, 0x0, 1) | inferred |
| 34 | 0x5c7aac | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x5c7ab8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x5c7ab8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x5c7ab8 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 38 | 0x5c7ab8 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 39 | 0x5c7ab8 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 40 | 0x5c7ab8 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 41 | 0x5c7ab8 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 42 | 0x5c7ab8 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 43 | 0x5c7ab8 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 44 | 0x5c7ab8 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 45 | 0x5c7ab8 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 46 | 0x5c7ab8 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 47 | 0x5c7ab8 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 48 | 0x5c7ab8 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 49 | 0x5c7ab8 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 50 | 0x5c7ab8 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 51 | 0x5c7ac0 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 52 | 0x5c7ac0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xe5, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xe5, 4) | inferred |
| 53 | 0x5c7ac0 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xe5, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xe5, 4) | inferred |
| 54 | 0x5c7ac0 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xe5, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xe5, 4) | inferred |
| 55 | 0x5c7ac0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xe5, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xe5, 4) | inferred |
| 56 | 0x5c7ac0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xe5, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xe5, 4) | inferred |
| 57 | 0x5c7ac0 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xe5, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xe5, 4) | inferred |
| 58 | 0x5c7ac0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xe5, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xe5, 4) | inferred |
| 59 | 0x5c7ac0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xe5, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xe5, 4) | inferred |
| 60 | 0x5c7ac0 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xe5, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xe5, 4) | inferred |
| 61 | 0x5c7ac0 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xe5, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xe5, 4) | inferred |
| 62 | 0x5c7ac0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xe5, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xe5, 4) | inferred |
| 63 | 0x5c7ac0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xe5, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xe5, 4) | inferred |
| 64 | 0x5c7ac0 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xe5, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xe5, 4) | inferred |
| 65 | 0x5c7ac0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xe5, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xe5, 4) | inferred |
| 66 | 0x5c7ad0 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29b9, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29b9, 1), (const, 0x0, 1) | inferred |
| 67 | 0x5c7ad0 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x5c7ad8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 69 | 0x5c7ad8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf1, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf1, 4) | inferred |
| 70 | 0x5c7ad8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xf1, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xf1, 4) | inferred |
| 71 | 0x5c7ad8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xf1, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xf1, 4) | inferred |
| 72 | 0x5c7ad8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xf1, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xf1, 4) | inferred |
| 73 | 0x5c7ad8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xf1, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xf1, 4) | inferred |
| 74 | 0x5c7ad8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xf1, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xf1, 4) | inferred |
| 75 | 0x5c7ad8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xf1, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xf1, 4) | inferred |
| 76 | 0x5c7ad8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xf1, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xf1, 4) | inferred |
| 77 | 0x5c7ad8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xf1, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xf1, 4) | inferred |
| 78 | 0x5c7ad8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xf1, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xf1, 4) | inferred |
| 79 | 0x5c7ad8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xf1, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xf1, 4) | inferred |
| 80 | 0x5c7ad8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xf1, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xf1, 4) | inferred |
| 81 | 0x5c7ad8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xf1, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xf1, 4) | inferred |
| 82 | 0x5c7ad8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xf1, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xf1, 4) | inferred |
| 83 | 0x5c7ae8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29cd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29cd, 1), (const, 0x0, 1) | inferred |
| 84 | 0x5c7ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x5c7af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x5c7af4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x5c7af4 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 88 | 0x5c7af4 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 89 | 0x5c7af4 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 90 | 0x5c7af4 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 91 | 0x5c7af4 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 92 | 0x5c7af4 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 93 | 0x5c7af4 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 94 | 0x5c7af4 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 95 | 0x5c7af4 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 96 | 0x5c7af4 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 97 | 0x5c7af4 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 98 | 0x5c7af4 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 99 | 0x5c7af4 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 100 | 0x5c7af4 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 101 | 0x5c7afc | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 102 | 0x5c7afc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xc3, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xc3, 4) | inferred |
| 103 | 0x5c7afc | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xc3, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xc3, 4) | inferred |
| 104 | 0x5c7afc | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xc3, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xc3, 4) | inferred |
| 105 | 0x5c7afc | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xc3, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xc3, 4) | inferred |
| 106 | 0x5c7afc | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xc3, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xc3, 4) | inferred |
| 107 | 0x5c7afc | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xc3, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xc3, 4) | inferred |
| 108 | 0x5c7afc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xc3, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xc3, 4) | inferred |
| 109 | 0x5c7afc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xc3, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xc3, 4) | inferred |
| 110 | 0x5c7afc | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xc3, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xc3, 4) | inferred |
| 111 | 0x5c7afc | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xc3, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xc3, 4) | inferred |
| 112 | 0x5c7afc | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xc3, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xc3, 4) | inferred |
| 113 | 0x5c7afc | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xc3, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xc3, 4) | inferred |
| 114 | 0x5c7afc | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xc3, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xc3, 4) | inferred |
| 115 | 0x5c7afc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xc3, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xc3, 4) | inferred |
| 116 | 0x5c7b0c | (unique, 0x31300, 1) = int_equal((ram, 0xcc29ba, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29ba, 1), (const, 0x0, 1) | inferred |
| 117 | 0x5c7b0c | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x5c7b14 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 119 | 0x5c7b14 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xcf, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xcf, 4) | inferred |
| 120 | 0x5c7b14 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xcf, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xcf, 4) | inferred |
| 121 | 0x5c7b14 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xcf, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xcf, 4) | inferred |
| 122 | 0x5c7b14 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xcf, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xcf, 4) | inferred |
| 123 | 0x5c7b14 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xcf, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xcf, 4) | inferred |
| 124 | 0x5c7b14 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xcf, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xcf, 4) | inferred |
| 125 | 0x5c7b14 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xcf, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xcf, 4) | inferred |
| 126 | 0x5c7b14 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xcf, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xcf, 4) | inferred |
| 127 | 0x5c7b14 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xcf, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xcf, 4) | inferred |
| 128 | 0x5c7b14 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xcf, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xcf, 4) | inferred |
| 129 | 0x5c7b14 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xcf, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xcf, 4) | inferred |
| 130 | 0x5c7b14 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xcf, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xcf, 4) | inferred |
| 131 | 0x5c7b14 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xcf, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xcf, 4) | inferred |
| 132 | 0x5c7b14 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xcf, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xcf, 4) | inferred |
| 133 | 0x5c7b24 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29ce, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29ce, 1), (const, 0x0, 1) | inferred |
| 134 | 0x5c7b24 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x5c7b30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 136 | 0x5c7b30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x5c7b30 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 138 | 0x5c7b30 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 139 | 0x5c7b30 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 140 | 0x5c7b30 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 141 | 0x5c7b30 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 142 | 0x5c7b30 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 143 | 0x5c7b30 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 144 | 0x5c7b30 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 145 | 0x5c7b30 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 146 | 0x5c7b30 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 147 | 0x5c7b30 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 148 | 0x5c7b30 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 149 | 0x5c7b30 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 150 | 0x5c7b30 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 151 | 0x5c7b38 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 152 | 0x5c7b38 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xa1, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xa1, 4) | inferred |
| 153 | 0x5c7b38 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xa1, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xa1, 4) | inferred |
| 154 | 0x5c7b38 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xa1, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xa1, 4) | inferred |
| 155 | 0x5c7b38 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xa1, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xa1, 4) | inferred |
| 156 | 0x5c7b38 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xa1, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xa1, 4) | inferred |
| 157 | 0x5c7b38 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xa1, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xa1, 4) | inferred |
| 158 | 0x5c7b38 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xa1, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xa1, 4) | inferred |
| 159 | 0x5c7b38 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xa1, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xa1, 4) | inferred |
| 160 | 0x5c7b38 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xa1, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xa1, 4) | inferred |
| 161 | 0x5c7b38 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xa1, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xa1, 4) | inferred |
| 162 | 0x5c7b38 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xa1, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xa1, 4) | inferred |
| 163 | 0x5c7b38 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xa1, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xa1, 4) | inferred |
| 164 | 0x5c7b38 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xa1, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xa1, 4) | inferred |
| 165 | 0x5c7b38 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xa1, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xa1, 4) | inferred |
| 166 | 0x5c7b48 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29bb, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29bb, 1), (const, 0x0, 1) | inferred |
| 167 | 0x5c7b48 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x5c7b50 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 169 | 0x5c7b50 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xad, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xad, 4) | inferred |
| 170 | 0x5c7b50 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xad, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xad, 4) | inferred |
| 171 | 0x5c7b50 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xad, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xad, 4) | inferred |
| 172 | 0x5c7b50 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xad, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xad, 4) | inferred |
| 173 | 0x5c7b50 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xad, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xad, 4) | inferred |
| 174 | 0x5c7b50 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xad, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xad, 4) | inferred |
| 175 | 0x5c7b50 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xad, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xad, 4) | inferred |
| 176 | 0x5c7b50 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xad, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xad, 4) | inferred |
| 177 | 0x5c7b50 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xad, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xad, 4) | inferred |
| 178 | 0x5c7b50 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xad, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xad, 4) | inferred |
| 179 | 0x5c7b50 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xad, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xad, 4) | inferred |
| 180 | 0x5c7b50 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xad, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xad, 4) | inferred |
| 181 | 0x5c7b50 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xad, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xad, 4) | inferred |
| 182 | 0x5c7b50 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xad, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xad, 4) | inferred |
| 183 | 0x5c7b60 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29cf, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29cf, 1), (const, 0x0, 1) | inferred |
| 184 | 0x5c7b60 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x5c7b6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 186 | 0x5c7b6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 187 | 0x5c7b6c | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 188 | 0x5c7b6c | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 189 | 0x5c7b6c | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 190 | 0x5c7b6c | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 191 | 0x5c7b6c | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 192 | 0x5c7b6c | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 193 | 0x5c7b6c | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 194 | 0x5c7b6c | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 195 | 0x5c7b6c | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 196 | 0x5c7b6c | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 197 | 0x5c7b6c | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 198 | 0x5c7b6c | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 199 | 0x5c7b6c | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 200 | 0x5c7b6c | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 201 | 0x5c7b74 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 202 | 0x5c7b74 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x7f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x7f, 4) | inferred |
| 203 | 0x5c7b74 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x7f, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x7f, 4) | inferred |
| 204 | 0x5c7b74 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x7f, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x7f, 4) | inferred |
| 205 | 0x5c7b74 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x7f, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x7f, 4) | inferred |
| 206 | 0x5c7b74 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x7f, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x7f, 4) | inferred |
| 207 | 0x5c7b74 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x7f, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x7f, 4) | inferred |
| 208 | 0x5c7b74 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x7f, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x7f, 4) | inferred |
| 209 | 0x5c7b74 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x7f, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x7f, 4) | inferred |
| 210 | 0x5c7b74 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x7f, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x7f, 4) | inferred |
| 211 | 0x5c7b74 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x7f, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x7f, 4) | inferred |
| 212 | 0x5c7b74 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x7f, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x7f, 4) | inferred |
| 213 | 0x5c7b74 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x7f, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x7f, 4) | inferred |
| 214 | 0x5c7b74 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x7f, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x7f, 4) | inferred |
| 215 | 0x5c7b74 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x7f, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x7f, 4) | inferred |
| 216 | 0x5c7b84 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29bc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29bc, 1), (const, 0x0, 1) | inferred |
| 217 | 0x5c7b84 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | inferred |
| 218 | 0x5c7b8c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 219 | 0x5c7b8c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x8b, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x8b, 4) | inferred |
| 220 | 0x5c7b8c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x8b, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x8b, 4) | inferred |
| 221 | 0x5c7b8c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x8b, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x8b, 4) | inferred |
| 222 | 0x5c7b8c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x8b, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x8b, 4) | inferred |
| 223 | 0x5c7b8c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x8b, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x8b, 4) | inferred |
| 224 | 0x5c7b8c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x8b, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x8b, 4) | inferred |
| 225 | 0x5c7b8c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x8b, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x8b, 4) | inferred |
| 226 | 0x5c7b8c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x8b, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x8b, 4) | inferred |
| 227 | 0x5c7b8c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x8b, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x8b, 4) | inferred |
| 228 | 0x5c7b8c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x8b, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x8b, 4) | inferred |
| 229 | 0x5c7b8c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x8b, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x8b, 4) | inferred |
| 230 | 0x5c7b8c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x8b, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x8b, 4) | inferred |
| 231 | 0x5c7b8c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x8b, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x8b, 4) | inferred |
| 232 | 0x5c7b8c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x8b, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x8b, 4) | inferred |
| 233 | 0x5c7b9c | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29d0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29d0, 1), (const, 0x0, 1) | inferred |
| 234 | 0x5c7b9c | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x5c7ba8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 236 | 0x5c7ba8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 237 | 0x5c7ba8 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 238 | 0x5c7ba8 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 239 | 0x5c7ba8 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 240 | 0x5c7ba8 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 241 | 0x5c7ba8 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 242 | 0x5c7ba8 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 243 | 0x5c7ba8 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 244 | 0x5c7ba8 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 245 | 0x5c7ba8 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 246 | 0x5c7ba8 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 247 | 0x5c7ba8 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 248 | 0x5c7ba8 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 249 | 0x5c7ba8 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 250 | 0x5c7ba8 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 251 | 0x5c7bb0 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 252 | 0x5c7bb0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x5d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x5d, 4) | inferred |
| 253 | 0x5c7bb0 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x5d, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x5d, 4) | inferred |
| 254 | 0x5c7bb0 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x5d, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x5d, 4) | inferred |
| 255 | 0x5c7bb0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x5d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x5d, 4) | inferred |
| 256 | 0x5c7bb0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x5d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x5d, 4) | inferred |
| 257 | 0x5c7bb0 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x5d, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x5d, 4) | inferred |
| 258 | 0x5c7bb0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x5d, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x5d, 4) | inferred |
| 259 | 0x5c7bb0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x5d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x5d, 4) | inferred |
| 260 | 0x5c7bb0 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x5d, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x5d, 4) | inferred |
| 261 | 0x5c7bb0 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x5d, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x5d, 4) | inferred |
| 262 | 0x5c7bb0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x5d, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x5d, 4) | inferred |
| 263 | 0x5c7bb0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x5d, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x5d, 4) | inferred |
| 264 | 0x5c7bb0 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x5d, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x5d, 4) | inferred |
| 265 | 0x5c7bb0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x5d, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x5d, 4) | inferred |
| 266 | 0x5c7bc0 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29bd, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29bd, 1), (const, 0x0, 1) | inferred |
| 267 | 0x5c7bc0 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31300, 1) | inferred |
| 268 | 0x5c7bc8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 269 | 0x5c7bc8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x69, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x69, 4) | inferred |
| 270 | 0x5c7bc8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x69, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x69, 4) | inferred |
| 271 | 0x5c7bc8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x69, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x69, 4) | inferred |
| 272 | 0x5c7bc8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x69, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x69, 4) | inferred |
| 273 | 0x5c7bc8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x69, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x69, 4) | inferred |
| 274 | 0x5c7bc8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x69, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x69, 4) | inferred |
| 275 | 0x5c7bc8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x69, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x69, 4) | inferred |
| 276 | 0x5c7bc8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x69, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x69, 4) | inferred |
| 277 | 0x5c7bc8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x69, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x69, 4) | inferred |
| 278 | 0x5c7bc8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x69, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x69, 4) | inferred |
| 279 | 0x5c7bc8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x69, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x69, 4) | inferred |
| 280 | 0x5c7bc8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x69, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x69, 4) | inferred |
| 281 | 0x5c7bc8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x69, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x69, 4) | inferred |
| 282 | 0x5c7bc8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x69, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x69, 4) | inferred |
| 283 | 0x5c7bd8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29d1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29d1, 1), (const, 0x0, 1) | inferred |
| 284 | 0x5c7bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x5c7be4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 286 | 0x5c7be4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 287 | 0x5c7be4 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 288 | 0x5c7be4 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 289 | 0x5c7be4 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 290 | 0x5c7be4 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 291 | 0x5c7be4 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 292 | 0x5c7be4 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 293 | 0x5c7be4 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 294 | 0x5c7be4 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 295 | 0x5c7be4 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 296 | 0x5c7be4 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 297 | 0x5c7be4 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 298 | 0x5c7be4 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 299 | 0x5c7be4 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 300 | 0x5c7be4 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 301 | 0x5c7bec | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 302 | 0x5c7bec | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x3b, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x3b, 4) | inferred |
| 303 | 0x5c7bec | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x3b, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x3b, 4) | inferred |
| 304 | 0x5c7bec | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x3b, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x3b, 4) | inferred |
| 305 | 0x5c7bec | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x3b, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x3b, 4) | inferred |
| 306 | 0x5c7bec | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x3b, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x3b, 4) | inferred |
| 307 | 0x5c7bec | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x3b, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x3b, 4) | inferred |
| 308 | 0x5c7bec | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x3b, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x3b, 4) | inferred |
| 309 | 0x5c7bec | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x3b, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x3b, 4) | inferred |
| 310 | 0x5c7bec | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x3b, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x3b, 4) | inferred |
| 311 | 0x5c7bec | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x3b, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x3b, 4) | inferred |
| 312 | 0x5c7bec | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x3b, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x3b, 4) | inferred |
| 313 | 0x5c7bec | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x3b, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x3b, 4) | inferred |
| 314 | 0x5c7bec | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x3b, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x3b, 4) | inferred |
| 315 | 0x5c7bec | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x3b, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x3b, 4) | inferred |
| 316 | 0x5c7bfc | (unique, 0x31500, 1) = int_equal((ram, 0xcc29be, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29be, 1), (const, 0x0, 1) | inferred |
| 317 | 0x5c7bfc | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c0c, 1) |  | (ram, 0x5c7c0c, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x5c7c00 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 319 | 0x5c7c00 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0... | inferred |
| 320 | 0x5c7c00 | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0... | inferred |
| 321 | 0x5c7c00 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 322 | 0x5c7c00 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 323 | 0x5c7c00 | (ram, 0xcc29bd, 1) = phi((ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0... | inferred |
| 324 | 0x5c7c00 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0... | inferred |
| 325 | 0x5c7c00 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 326 | 0x5c7c00 | (ram, 0xcc29cd, 1) = phi((ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0... | inferred |
| 327 | 0x5c7c00 | (ram, 0xcc29ce, 1) = phi((ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0... | inferred |
| 328 | 0x5c7c00 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 329 | 0x5c7c00 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 330 | 0x5c7c00 | (ram, 0xcc29d1, 1) = phi((ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0... | inferred |
| 331 | 0x5c7c00 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0... | inferred |
| 332 | 0x5c7c08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 333 | 0x5c7c08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 334 | 0x5c7c08 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 335 | 0x5c7c08 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 336 | 0x5c7c08 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 337 | 0x5c7c08 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 338 | 0x5c7c08 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 339 | 0x5c7c08 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 340 | 0x5c7c08 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 341 | 0x5c7c08 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 342 | 0x5c7c08 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 343 | 0x5c7c08 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 344 | 0x5c7c08 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 345 | 0x5c7c08 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 346 | 0x5c7c08 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 347 | 0x5c7c08 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 348 | 0x5c7c10 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 349 | 0x5c7c10 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x47, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x47, 4) | inferred |
| 350 | 0x5c7c10 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x47, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x47, 4) | inferred |
| 351 | 0x5c7c10 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x47, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x47, 4) | inferred |
| 352 | 0x5c7c10 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x47, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x47, 4) | inferred |
| 353 | 0x5c7c10 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x47, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x47, 4) | inferred |
| 354 | 0x5c7c10 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x47, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x47, 4) | inferred |
| 355 | 0x5c7c10 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x47, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x47, 4) | inferred |
| 356 | 0x5c7c10 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x47, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x47, 4) | inferred |
| 357 | 0x5c7c10 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x47, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x47, 4) | inferred |
| 358 | 0x5c7c10 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x47, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x47, 4) | inferred |
| 359 | 0x5c7c10 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x47, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x47, 4) | inferred |
| 360 | 0x5c7c10 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x47, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x47, 4) | inferred |
| 361 | 0x5c7c10 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x47, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x47, 4) | inferred |
| 362 | 0x5c7c10 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x47, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x47, 4) | inferred |
| 363 | 0x5c7c20 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29d2, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29d2, 1), (const, 0x0, 1) | inferred |
| 364 | 0x5c7c20 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7c00, 1) |  | (ram, 0x5c7c00, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x5c7c2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 366 | 0x5c7c2c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 367 | 0x5c7c2c | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 368 | 0x5c7c2c | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 369 | 0x5c7c2c | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 370 | 0x5c7c2c | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 371 | 0x5c7c2c | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 372 | 0x5c7c2c | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 373 | 0x5c7c2c | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 374 | 0x5c7c2c | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 375 | 0x5c7c2c | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 376 | 0x5c7c2c | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 377 | 0x5c7c2c | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 378 | 0x5c7c2c | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 379 | 0x5c7c2c | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 380 | 0x5c7c2c | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7a58\n0x5c7a7c"]
    BB1["Block 1\n0x5c7be8\n0x5c7bfc"]
    BB2["Block 2\n0x5c7c0c\n0x5c7c20"]
    BB3["Block 3\n0x5c7c24\n0x5c7c2c"]
    BB4["Block 4\n0x5c7bac\n0x5c7bc0"]
    BB5["Block 5\n0x5c7bc4\n0x5c7bd8"]
    BB6["Block 6\n0x5c7bdc\n0x5c7be4"]
    BB7["Block 7\n0x5c7b70\n0x5c7b84"]
    BB8["Block 8\n0x5c7b88\n0x5c7b9c"]
    BB9["Block 9\n0x5c7ba0\n0x5c7ba8"]
    BB10["Block 10\n0x5c7b34\n0x5c7b48"]
    BB11["Block 11\n0x5c7b4c\n0x5c7b60"]
    BB12["Block 12\n0x5c7b64\n0x5c7b6c"]
    BB13["Block 13\n0x5c7af8\n0x5c7b0c"]
    BB14["Block 14\n0x5c7b10\n0x5c7b24"]
    BB15["Block 15\n0x5c7b28\n0x5c7b30"]
    BB16["Block 16\n0x5c7abc\n0x5c7ad0"]
    BB17["Block 17\n0x5c7ad4\n0x5c7ae8"]
    BB18["Block 18\n0x5c7aec\n0x5c7af4"]
    BB19["Block 19\n0x5c7a80\n0x5c7a94"]
    BB20["Block 20\n0x5c7a98\n0x5c7aac"]
    BB21["Block 21\n0x5c7ab0\n0x5c7ab8"]
    BB22["Block 22\n0x5c7c00\n0x5c7c08"]
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB22
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7a58 | 0x5c7a7c | 0 | 8 |
| 1 | 0x5c7be8 | 0x5c7bfc | 1 | 2 |
| 2 | 0x5c7c0c | 0x5c7c20 | 1 | 2 |
| 3 | 0x5c7c24 | 0x5c7c2c | 1 | 0 |
| 4 | 0x5c7bac | 0x5c7bc0 | 1 | 2 |
| 5 | 0x5c7bc4 | 0x5c7bd8 | 1 | 2 |
| 6 | 0x5c7bdc | 0x5c7be4 | 1 | 0 |
| 7 | 0x5c7b70 | 0x5c7b84 | 1 | 2 |
| 8 | 0x5c7b88 | 0x5c7b9c | 1 | 2 |
| 9 | 0x5c7ba0 | 0x5c7ba8 | 1 | 0 |
| 10 | 0x5c7b34 | 0x5c7b48 | 1 | 2 |
| 11 | 0x5c7b4c | 0x5c7b60 | 1 | 2 |
| 12 | 0x5c7b64 | 0x5c7b6c | 1 | 0 |
| 13 | 0x5c7af8 | 0x5c7b0c | 1 | 2 |
| 14 | 0x5c7b10 | 0x5c7b24 | 1 | 2 |
| 15 | 0x5c7b28 | 0x5c7b30 | 1 | 0 |
| 16 | 0x5c7abc | 0x5c7ad0 | 1 | 2 |
| 17 | 0x5c7ad4 | 0x5c7ae8 | 1 | 2 |
| 18 | 0x5c7aec | 0x5c7af4 | 1 | 0 |
| 19 | 0x5c7a80 | 0x5c7a94 | 1 | 2 |
| 20 | 0x5c7a98 | 0x5c7aac | 1 | 2 |
| 21 | 0x5c7ab0 | 0x5c7ab8 | 1 | 0 |
| 22 | 0x5c7c00 | 0x5c7c08 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7a58\n0x5c7a6b"]
    BB1["Block 1\n0x5c7a6c\n0x5c7a7b"]
    BB2["Block 2\n0x5c7a7c\n0x5c7a7f"]
    BB3["Block 3\n0x5c7a80\n0x5c7a97"]
    BB4["Block 4\n0x5c7a98\n0x5c7aaf"]
    BB5["Block 5\n0x5c7ab0\n0x5c7abb"]
    BB6["Block 6\n0x5c7abc\n0x5c7ad3"]
    BB7["Block 7\n0x5c7ad4\n0x5c7aeb"]
    BB8["Block 8\n0x5c7aec\n0x5c7af7"]
    BB9["Block 9\n0x5c7af8\n0x5c7b0f"]
    BB10["Block 10\n0x5c7b10\n0x5c7b27"]
    BB11["Block 11\n0x5c7b28\n0x5c7b33"]
    BB12["Block 12\n0x5c7b34\n0x5c7b4b"]
    BB13["Block 13\n0x5c7b4c\n0x5c7b63"]
    BB14["Block 14\n0x5c7b64\n0x5c7b6f"]
    BB15["Block 15\n0x5c7b70\n0x5c7b87"]
    BB16["Block 16\n0x5c7b88\n0x5c7b9f"]
    BB17["Block 17\n0x5c7ba0\n0x5c7bab"]
    BB18["Block 18\n0x5c7bac\n0x5c7bc3"]
    BB19["Block 19\n0x5c7bc4\n0x5c7bdb"]
    BB20["Block 20\n0x5c7bdc\n0x5c7be7"]
    BB21["Block 21\n0x5c7be8\n0x5c7bff"]
    BB22["Block 22\n0x5c7c00\n0x5c7c0b"]
    BB23["Block 23\n0x5c7c0c\n0x5c7c23"]
    BB24["Block 24\n0x5c7c24\n0x5c7c2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7a58 | 0x5c7a6b | 5 |
| 1 | 0x5c7a6c | 0x5c7a7b | 4 |
| 2 | 0x5c7a7c | 0x5c7a7f | 1 |
| 3 | 0x5c7a80 | 0x5c7a97 | 6 |
| 4 | 0x5c7a98 | 0x5c7aaf | 6 |
| 5 | 0x5c7ab0 | 0x5c7abb | 3 |
| 6 | 0x5c7abc | 0x5c7ad3 | 6 |
| 7 | 0x5c7ad4 | 0x5c7aeb | 6 |
| 8 | 0x5c7aec | 0x5c7af7 | 3 |
| 9 | 0x5c7af8 | 0x5c7b0f | 6 |
| 10 | 0x5c7b10 | 0x5c7b27 | 6 |
| 11 | 0x5c7b28 | 0x5c7b33 | 3 |
| 12 | 0x5c7b34 | 0x5c7b4b | 6 |
| 13 | 0x5c7b4c | 0x5c7b63 | 6 |
| 14 | 0x5c7b64 | 0x5c7b6f | 3 |
| 15 | 0x5c7b70 | 0x5c7b87 | 6 |
| 16 | 0x5c7b88 | 0x5c7b9f | 6 |
| 17 | 0x5c7ba0 | 0x5c7bab | 3 |
| 18 | 0x5c7bac | 0x5c7bc3 | 6 |
| 19 | 0x5c7bc4 | 0x5c7bdb | 6 |
| 20 | 0x5c7bdc | 0x5c7be7 | 3 |
| 21 | 0x5c7be8 | 0x5c7bff | 6 |
| 22 | 0x5c7c00 | 0x5c7c0b | 3 |
| 23 | 0x5c7c0c | 0x5c7c23 | 6 |
| 24 | 0x5c7c24 | 0x5c7c2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 19 | 20 |
| 20 | 21 |
| 0 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 19, 16, 13, 10, 7, 4, 1, 22 | out_edges=8 |
| indirect_branch | 0 | 0x5c7a7c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | RwKeyCodeToCheck | RsKeyCodes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsMouseButtonJustUp["GetIsMouseButtonJustUp"]
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonJustUp -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7a84` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7a9c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7ac0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7ad8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7afc` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7b14` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7b38` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7b50` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7b74` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7b8c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7bb0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7bc8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7bec` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7c10` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780e8` | — | — | INDIRECTION | No | Yes |
| `0x8ce450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | WRITE | Yes | Yes |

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

