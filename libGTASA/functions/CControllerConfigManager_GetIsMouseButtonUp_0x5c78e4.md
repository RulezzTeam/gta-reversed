# Function: `GetIsMouseButtonUp`

> **Qualified Name:** `CControllerConfigManager::GetIsMouseButtonUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c78e4` |
| **Signature** | `bool GetIsMouseButtonUp(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x5c78e4` .. `0x5c7a13` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3298
DWARF DIE: 996669
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsMouseButtonUp(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c78e4
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: bool GetIsMouseButtonUp(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: RsKeyCodes | RsKeyCodes
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:3298
   DWARF DIE: 996669
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsMouseButtonUp(CControllerConfigManager * this, RsKeyCodes
   RwKeyCodeToCheck) */

bool __thiscall
CControllerConfigManager::GetIsMouseButtonUp
          (CControllerConfigManager *this,RsKeyCodes RwKeyCodeToCheck)

{
  switch(RwKeyCodeToCheck) {
  case 1:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bLeftButton == '\0') {
      return true;
    }
    break;
  case 2:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bMiddleButton == '\0') {
      return true;
    }
    break;
  case 3:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bRightButton == '\0') {
      return true;
    }
    break;
  case 4:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bWheelMovedUp == '\0') {
      return true;
    }
    break;
  case 5:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bWheelMovedDown == '\0') {
      return true;
    }
    break;
  case 6:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bMsFirstXButton == '\0') {
      return true;
    }
    break;
  case 7:
    CPad::GetPad(0);
    if (CPad::NewMouseControllerState.m_bMsSecondXButton == '\0') {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7908` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x5c7910` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5c7910` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5c7920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5c7920` | **CBRANCH** | `` | `(ram, 0x5c79fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c792c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5c792c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5c792c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c792c` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 15 | `0x5c792c` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 16 | `0x5c792c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 17 | `0x5c792c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c792c` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 19 | `0x5c792c` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 20 | `0x5c7934` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 21 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5c7934` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5c7944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x5c7944` | **CBRANCH** | `` | `(ram, 0x5c79fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5c7950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5c7950` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x5c7950` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 33 | `0x5c7950` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 34 | `0x5c7950` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 35 | `0x5c7950` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 36 | `0x5c7950` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 37 | `0x5c7950` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 38 | `0x5c7950` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 39 | `0x5c7958` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5c7958` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5c7968` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x5c7968` | **CBRANCH** | `` | `(ram, 0x5c79fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5c7974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x5c7974` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x5c7974` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 52 | `0x5c7974` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 53 | `0x5c7974` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 54 | `0x5c7974` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 55 | `0x5c7974` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 56 | `0x5c7974` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 57 | `0x5c7974` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 58 | `0x5c797c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 59 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c797c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c798c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x5c798c` | **CBRANCH** | `` | `(ram, 0x5c79fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5c7998` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x5c7998` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x5c7998` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 71 | `0x5c7998` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 72 | `0x5c7998` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 73 | `0x5c7998` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 74 | `0x5c7998` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 75 | `0x5c7998` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 76 | `0x5c7998` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 77 | `0x5c79a0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 78 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5c79a0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5c79b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x5c79b0` | **CBRANCH** | `` | `(ram, 0x5c79fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c79bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x5c79bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x5c79bc` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 90 | `0x5c79bc` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 91 | `0x5c79bc` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 92 | `0x5c79bc` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 93 | `0x5c79bc` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 94 | `0x5c79bc` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 95 | `0x5c79bc` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 96 | `0x5c79c4` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 97 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5c79c4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5c79d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29bd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x5c79d4` | **CBRANCH** | `` | `(ram, 0x5c79fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5c79e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x5c79e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x5c79e0` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 109 | `0x5c79e0` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 110 | `0x5c79e0` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 111 | `0x5c79e0` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 112 | `0x5c79e0` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 113 | `0x5c79e0` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 114 | `0x5c79e0` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 115 | `0x5c79e8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 116 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5c79e8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5c79f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x5c79f8` | **CBRANCH** | `` | `(ram, 0x5c7a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5c79fc` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5c7a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 133 | `0x5c7a04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x5c7a04` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 135 | `0x5c7a04` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 136 | `0x5c7a04` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 137 | `0x5c7a04` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 138 | `0x5c7a04` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 139 | `0x5c7a04` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 140 | `0x5c7a04` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 141 | `0x5c7a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x5c7a10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x5c7a10` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 144 | `0x5c7a10` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 145 | `0x5c7a10` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 146 | `0x5c7a10` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 147 | `0x5c7a10` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 148 | `0x5c7a10` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 149 | `0x5c7a10` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RwKeyCodeToCheck | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RwKeyCodeToCheck | RsKeyCodes | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c78e4 | — |
| block_1 | BlockNode | B1 | 0x5c79e4 | — |
| block_2 | BlockNode | B2 | 0x5c7a08 | — |
| block_3 | BlockNode | B3 | 0x5c79c0 | — |
| block_4 | BlockNode | B4 | 0x5c79d8 | — |
| block_5 | BlockNode | B5 | 0x5c799c | — |
| block_6 | BlockNode | B6 | 0x5c79b4 | — |
| block_7 | BlockNode | B7 | 0x5c7978 | — |
| block_8 | BlockNode | B8 | 0x5c7990 | — |
| block_9 | BlockNode | B9 | 0x5c7954 | — |
| block_10 | BlockNode | B10 | 0x5c796c | — |
| block_11 | BlockNode | B11 | 0x5c7930 | — |
| block_12 | BlockNode | B12 | 0x5c7948 | — |
| block_13 | BlockNode | B13 | 0x5c790c | — |
| block_14 | BlockNode | B14 | 0x5c7924 | — |
| block_15 | BlockNode | B15 | 0x5c79fc | — |
| stmt_0 | StmtNode | branch | 0x5c7908 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5c7910 | 1 |
| expr_3 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7910 | 2 |
| expr_5 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xbf, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7910 | 3 |
| expr_7 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xbf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7910 | 4 |
| expr_9 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xbf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7910 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xbf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7910 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xbf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7910 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xbf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7910 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xbf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7920 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29b8, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5c7920 | 10 |
| expr_21 | ExprNode | None (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5c792c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c792c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c792c | 13 |
| expr_27 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c792c | 14 |
| expr_29 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c792c | 15 |
| expr_31 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c792c | 16 |
| expr_33 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c792c | 17 |
| expr_35 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c792c | 18 |
| expr_37 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c792c | 19 |
| expr_39 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5c7934 | 20 |
| expr_41 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c7934 | 21 |
| expr_43 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xa9, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c7934 | 22 |
| expr_45 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0xa9, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c7934 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0xa9, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7934 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xa9, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7934 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xa9, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7934 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0xa9, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7934 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xa9, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c7944 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29ba, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5c7944 | 29 |
| expr_59 | ExprNode | None (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | return | 0x5c7950 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7950 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7950 | 32 |
| expr_65 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7950 | 33 |
| expr_67 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7950 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c7950 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7950 | 36 |
| expr_73 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7950 | 37 |
| expr_75 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7950 | 38 |
| expr_77 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5c7958 | 39 |
| expr_79 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c7958 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x93, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7958 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x93, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7958 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x93, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c7958 | 43 |
| expr_87 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x93, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c7958 | 44 |
| expr_89 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x93, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c7958 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x93, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c7958 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x93, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c7968 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29b9, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x5c7968 | 48 |
| expr_97 | ExprNode | None (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | return | 0x5c7974 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c7974 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c7974 | 51 |
| expr_103 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c7974 | 52 |
| expr_105 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c7974 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7974 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c7974 | 55 |
| expr_111 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7974 | 56 |
| expr_113 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7974 | 57 |
| expr_115 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_116 | StmtNode | call | 0x5c797c | 58 |
| expr_117 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c797c | 59 |
| expr_119 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x7d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c797c | 60 |
| expr_121 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x7d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c797c | 61 |
| expr_123 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x7d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c797c | 62 |
| expr_125 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x7d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c797c | 63 |
| expr_127 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x7d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c797c | 64 |
| expr_129 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x7d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c797c | 65 |
| expr_131 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c798c | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29bb, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5c798c | 67 |
| expr_135 | ExprNode | None (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | return | 0x5c7998 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c7998 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c7998 | 70 |
| expr_141 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c7998 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c7998 | 72 |
| expr_145 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c7998 | 73 |
| expr_147 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c7998 | 74 |
| expr_149 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c7998 | 75 |
| expr_151 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c7998 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_154 | StmtNode | call | 0x5c79a0 | 77 |
| expr_155 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c79a0 | 78 |
| expr_157 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x67, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c79a0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c79a0 | 80 |
| expr_161 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x67, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c79a0 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x67, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c79a0 | 82 |
| expr_165 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x67, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c79a0 | 83 |
| expr_167 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x67, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c79a0 | 84 |
| expr_169 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x67, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c79b0 | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29bc, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x5c79b0 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | return | 0x5c79bc | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c79bc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c79bc | 89 |
| expr_179 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c79bc | 90 |
| expr_181 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c79bc | 91 |
| expr_183 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c79bc | 92 |
| expr_185 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c79bc | 93 |
| expr_187 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c79bc | 94 |
| expr_189 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c79bc | 95 |
| expr_191 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_192 | StmtNode | call | 0x5c79c4 | 96 |
| expr_193 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c79c4 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x51, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c79c4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x51, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c79c4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x51, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c79c4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x51, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c79c4 | 101 |
| expr_203 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x51, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c79c4 | 102 |
| expr_205 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x51, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c79c4 | 103 |
| expr_207 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x51, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c79d4 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29bd, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5c79d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | return | 0x5c79e0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c79e0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c79e0 | 108 |
| expr_217 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c79e0 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c79e0 | 110 |
| expr_221 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c79e0 | 111 |
| expr_223 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c79e0 | 112 |
| expr_225 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c79e0 | 113 |
| expr_227 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c79e0 | 114 |
| expr_229 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_230 | StmtNode | call | 0x5c79e8 | 115 |
| expr_231 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c79e8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x3b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c79e8 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x3b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c79e8 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x3b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c79e8 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x3b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c79e8 | 120 |
| expr_241 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x3b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c79e8 | 121 |
| expr_243 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x3b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c79e8 | 122 |
| expr_245 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x3b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c79f8 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29be, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x5c79f8 | 124 |
| expr_249 | ExprNode | None (ram, 0x5c7a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c79fc | 125 |
| expr_251 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)... | — | — |
| stmt_252 | StmtNode | assignment | 0x5c79fc | 126 |
| expr_253 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)... | — | — |
| stmt_254 | StmtNode | assignment | 0x5c79fc | 127 |
| expr_255 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)... | — | — |
| stmt_256 | StmtNode | assignment | 0x5c79fc | 128 |
| expr_257 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)... | — | — |
| stmt_258 | StmtNode | assignment | 0x5c79fc | 129 |
| expr_259 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)... | — | — |
| stmt_260 | StmtNode | assignment | 0x5c79fc | 130 |
| expr_261 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)... | — | — |
| stmt_262 | StmtNode | assignment | 0x5c79fc | 131 |
| expr_263 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)... | — | — |
| stmt_264 | StmtNode | return | 0x5c7a04 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c7a04 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c7a04 | 134 |
| expr_269 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c7a04 | 135 |
| expr_271 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c7a04 | 136 |
| expr_273 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c7a04 | 137 |
| expr_275 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c7a04 | 138 |
| expr_277 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c7a04 | 139 |
| expr_279 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c7a04 | 140 |
| expr_281 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_282 | StmtNode | return | 0x5c7a10 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c7a10 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c7a10 | 143 |
| expr_287 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c7a10 | 144 |
| expr_289 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c7a10 | 145 |
| expr_291 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c7a10 | 146 |
| expr_293 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c7a10 | 147 |
| expr_295 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c7a10 | 148 |
| expr_297 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c7a10 | 149 |
| expr_299 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7908 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x5c7910 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5c7910 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xbf, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xbf, 4) | inferred |
| 3 | 0x5c7910 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xbf, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xbf, 4) | inferred |
| 4 | 0x5c7910 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xbf, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xbf, 4) | inferred |
| 5 | 0x5c7910 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xbf, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xbf, 4) | inferred |
| 6 | 0x5c7910 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xbf, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xbf, 4) | inferred |
| 7 | 0x5c7910 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xbf, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xbf, 4) | inferred |
| 8 | 0x5c7910 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xbf, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xbf, 4) | inferred |
| 9 | 0x5c7920 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29b8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29b8, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5c7920 | if ((unique, 0x31300, 1)) goto (ram, 0x5c79fc, 1) |  | (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x5c792c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5c792c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5c792c | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 14 | 0x5c792c | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 15 | 0x5c792c | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 16 | 0x5c792c | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 17 | 0x5c792c | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 18 | 0x5c792c | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 19 | 0x5c792c | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 20 | 0x5c7934 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5c7934 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xa9, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xa9, 4) | inferred |
| 22 | 0x5c7934 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xa9, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xa9, 4) | inferred |
| 23 | 0x5c7934 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xa9, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xa9, 4) | inferred |
| 24 | 0x5c7934 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xa9, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xa9, 4) | inferred |
| 25 | 0x5c7934 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xa9, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xa9, 4) | inferred |
| 26 | 0x5c7934 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xa9, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xa9, 4) | inferred |
| 27 | 0x5c7934 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xa9, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xa9, 4) | inferred |
| 28 | 0x5c7944 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29ba, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29ba, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5c7944 | if ((unique, 0x31300, 1)) goto (ram, 0x5c79fc, 1) |  | (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x5c7950 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5c7950 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x5c7950 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 33 | 0x5c7950 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 34 | 0x5c7950 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 35 | 0x5c7950 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 36 | 0x5c7950 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 37 | 0x5c7950 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 38 | 0x5c7950 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 39 | 0x5c7958 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 40 | 0x5c7958 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x93, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x93, 4) | inferred |
| 41 | 0x5c7958 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x93, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x93, 4) | inferred |
| 42 | 0x5c7958 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x93, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x93, 4) | inferred |
| 43 | 0x5c7958 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x93, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x93, 4) | inferred |
| 44 | 0x5c7958 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x93, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x93, 4) | inferred |
| 45 | 0x5c7958 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x93, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x93, 4) | inferred |
| 46 | 0x5c7958 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x93, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x93, 4) | inferred |
| 47 | 0x5c7968 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29b9, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29b9, 1), (const, 0x0, 1) | inferred |
| 48 | 0x5c7968 | if ((unique, 0x31300, 1)) goto (ram, 0x5c79fc, 1) |  | (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x5c7974 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x5c7974 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x5c7974 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 52 | 0x5c7974 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 53 | 0x5c7974 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 54 | 0x5c7974 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 55 | 0x5c7974 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 56 | 0x5c7974 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 57 | 0x5c7974 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 58 | 0x5c797c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 59 | 0x5c797c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x7d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x7d, 4) | inferred |
| 60 | 0x5c797c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x7d, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x7d, 4) | inferred |
| 61 | 0x5c797c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x7d, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x7d, 4) | inferred |
| 62 | 0x5c797c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x7d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x7d, 4) | inferred |
| 63 | 0x5c797c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x7d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x7d, 4) | inferred |
| 64 | 0x5c797c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x7d, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x7d, 4) | inferred |
| 65 | 0x5c797c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x7d, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x7d, 4) | inferred |
| 66 | 0x5c798c | (unique, 0x31300, 1) = int_equal((ram, 0xcc29bb, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29bb, 1), (const, 0x0, 1) | inferred |
| 67 | 0x5c798c | if ((unique, 0x31300, 1)) goto (ram, 0x5c79fc, 1) |  | (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x5c7998 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x5c7998 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x5c7998 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 71 | 0x5c7998 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 72 | 0x5c7998 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 73 | 0x5c7998 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 74 | 0x5c7998 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 75 | 0x5c7998 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 76 | 0x5c7998 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 77 | 0x5c79a0 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 78 | 0x5c79a0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x67, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x67, 4) | inferred |
| 79 | 0x5c79a0 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x67, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x67, 4) | inferred |
| 80 | 0x5c79a0 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x67, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x67, 4) | inferred |
| 81 | 0x5c79a0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x67, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x67, 4) | inferred |
| 82 | 0x5c79a0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x67, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x67, 4) | inferred |
| 83 | 0x5c79a0 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x67, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x67, 4) | inferred |
| 84 | 0x5c79a0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x67, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x67, 4) | inferred |
| 85 | 0x5c79b0 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29bc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29bc, 1), (const, 0x0, 1) | inferred |
| 86 | 0x5c79b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5c79fc, 1) |  | (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x5c79bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x5c79bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x5c79bc | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 90 | 0x5c79bc | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 91 | 0x5c79bc | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 92 | 0x5c79bc | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 93 | 0x5c79bc | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 94 | 0x5c79bc | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 95 | 0x5c79bc | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 96 | 0x5c79c4 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 97 | 0x5c79c4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x51, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x51, 4) | inferred |
| 98 | 0x5c79c4 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x51, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x51, 4) | inferred |
| 99 | 0x5c79c4 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x51, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x51, 4) | inferred |
| 100 | 0x5c79c4 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x51, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x51, 4) | inferred |
| 101 | 0x5c79c4 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x51, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x51, 4) | inferred |
| 102 | 0x5c79c4 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x51, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x51, 4) | inferred |
| 103 | 0x5c79c4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x51, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x51, 4) | inferred |
| 104 | 0x5c79d4 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29bd, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29bd, 1), (const, 0x0, 1) | inferred |
| 105 | 0x5c79d4 | if ((unique, 0x31300, 1)) goto (ram, 0x5c79fc, 1) |  | (ram, 0x5c79fc, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x5c79e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x5c79e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x5c79e0 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 109 | 0x5c79e0 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 110 | 0x5c79e0 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 111 | 0x5c79e0 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 112 | 0x5c79e0 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 113 | 0x5c79e0 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 114 | 0x5c79e0 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 115 | 0x5c79e8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 116 | 0x5c79e8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x3b, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x3b, 4) | inferred |
| 117 | 0x5c79e8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x3b, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x3b, 4) | inferred |
| 118 | 0x5c79e8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x3b, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x3b, 4) | inferred |
| 119 | 0x5c79e8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x3b, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x3b, 4) | inferred |
| 120 | 0x5c79e8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x3b, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x3b, 4) | inferred |
| 121 | 0x5c79e8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x3b, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x3b, 4) | inferred |
| 122 | 0x5c79e8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x3b, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x3b, 4) | inferred |
| 123 | 0x5c79f8 | (unique, 0x31500, 1) = int_equal((ram, 0xcc29be, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29be, 1), (const, 0x0, 1) | inferred |
| 124 | 0x5c79f8 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7a08, 1) |  | (ram, 0x5c7a08, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x5c79fc | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 126 | 0x5c79fc | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0... | inferred |
| 127 | 0x5c79fc | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0... | inferred |
| 128 | 0x5c79fc | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 129 | 0x5c79fc | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 130 | 0x5c79fc | (ram, 0xcc29bd, 1) = phi((ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0... | inferred |
| 131 | 0x5c79fc | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0... | inferred |
| 132 | 0x5c7a04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 133 | 0x5c7a04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x5c7a04 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 135 | 0x5c7a04 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 136 | 0x5c7a04 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 137 | 0x5c7a04 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 138 | 0x5c7a04 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 139 | 0x5c7a04 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 140 | 0x5c7a04 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 141 | 0x5c7a10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x5c7a10 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x5c7a10 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 144 | 0x5c7a10 | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 145 | 0x5c7a10 | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 146 | 0x5c7a10 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 147 | 0x5c7a10 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 148 | 0x5c7a10 | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 149 | 0x5c7a10 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5c78e4\n0x5c7908"]
    BB1["Block 1\n0x5c79e4\n0x5c79f8"]
    BB2["Block 2\n0x5c7a08\n0x5c7a10"]
    BB3["Block 3\n0x5c79c0\n0x5c79d4"]
    BB4["Block 4\n0x5c79d8\n0x5c79e0"]
    BB5["Block 5\n0x5c799c\n0x5c79b0"]
    BB6["Block 6\n0x5c79b4\n0x5c79bc"]
    BB7["Block 7\n0x5c7978\n0x5c798c"]
    BB8["Block 8\n0x5c7990\n0x5c7998"]
    BB9["Block 9\n0x5c7954\n0x5c7968"]
    BB10["Block 10\n0x5c796c\n0x5c7974"]
    BB11["Block 11\n0x5c7930\n0x5c7944"]
    BB12["Block 12\n0x5c7948\n0x5c7950"]
    BB13["Block 13\n0x5c790c\n0x5c7920"]
    BB14["Block 14\n0x5c7924\n0x5c792c"]
    BB15["Block 15\n0x5c79fc\n0x5c7a04"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB15
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c78e4 | 0x5c7908 | 0 | 8 |
| 1 | 0x5c79e4 | 0x5c79f8 | 1 | 2 |
| 2 | 0x5c7a08 | 0x5c7a10 | 1 | 0 |
| 3 | 0x5c79c0 | 0x5c79d4 | 1 | 2 |
| 4 | 0x5c79d8 | 0x5c79e0 | 1 | 0 |
| 5 | 0x5c799c | 0x5c79b0 | 1 | 2 |
| 6 | 0x5c79b4 | 0x5c79bc | 1 | 0 |
| 7 | 0x5c7978 | 0x5c798c | 1 | 2 |
| 8 | 0x5c7990 | 0x5c7998 | 1 | 0 |
| 9 | 0x5c7954 | 0x5c7968 | 1 | 2 |
| 10 | 0x5c796c | 0x5c7974 | 1 | 0 |
| 11 | 0x5c7930 | 0x5c7944 | 1 | 2 |
| 12 | 0x5c7948 | 0x5c7950 | 1 | 0 |
| 13 | 0x5c790c | 0x5c7920 | 1 | 2 |
| 14 | 0x5c7924 | 0x5c792c | 1 | 0 |
| 15 | 0x5c79fc | 0x5c7a04 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5c78e4\n0x5c78f7"]
    BB1["Block 1\n0x5c78f8\n0x5c7907"]
    BB2["Block 2\n0x5c7908\n0x5c790b"]
    BB3["Block 3\n0x5c790c\n0x5c7923"]
    BB4["Block 4\n0x5c7924\n0x5c792f"]
    BB5["Block 5\n0x5c7930\n0x5c7947"]
    BB6["Block 6\n0x5c7948\n0x5c7953"]
    BB7["Block 7\n0x5c7954\n0x5c796b"]
    BB8["Block 8\n0x5c796c\n0x5c7977"]
    BB9["Block 9\n0x5c7978\n0x5c798f"]
    BB10["Block 10\n0x5c7990\n0x5c799b"]
    BB11["Block 11\n0x5c799c\n0x5c79b3"]
    BB12["Block 12\n0x5c79b4\n0x5c79bf"]
    BB13["Block 13\n0x5c79c0\n0x5c79d7"]
    BB14["Block 14\n0x5c79d8\n0x5c79e3"]
    BB15["Block 15\n0x5c79e4\n0x5c79fb"]
    BB16["Block 16\n0x5c79fc\n0x5c7a07"]
    BB17["Block 17\n0x5c7a08\n0x5c7a13"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c78e4 | 0x5c78f7 | 5 |
| 1 | 0x5c78f8 | 0x5c7907 | 4 |
| 2 | 0x5c7908 | 0x5c790b | 1 |
| 3 | 0x5c790c | 0x5c7923 | 6 |
| 4 | 0x5c7924 | 0x5c792f | 3 |
| 5 | 0x5c7930 | 0x5c7947 | 6 |
| 6 | 0x5c7948 | 0x5c7953 | 3 |
| 7 | 0x5c7954 | 0x5c796b | 6 |
| 8 | 0x5c796c | 0x5c7977 | 3 |
| 9 | 0x5c7978 | 0x5c798f | 6 |
| 10 | 0x5c7990 | 0x5c799b | 3 |
| 11 | 0x5c799c | 0x5c79b3 | 6 |
| 12 | 0x5c79b4 | 0x5c79bf | 3 |
| 13 | 0x5c79c0 | 0x5c79d7 | 6 |
| 14 | 0x5c79d8 | 0x5c79e3 | 3 |
| 15 | 0x5c79e4 | 0x5c79fb | 6 |
| 16 | 0x5c79fc | 0x5c7a07 | 3 |
| 17 | 0x5c7a08 | 0x5c7a13 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 0 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 13, 11, 9, 7, 5, 3, 1, 15 | out_edges=8 |
| indirect_branch | 0 | 0x5c7908 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RwKeyCodeToCheck | RsKeyCodes |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsMouseButtonUp["GetIsMouseButtonUp"]
    AffectPadFromMouse_caller["AffectPadFromMouse"]
    AffectPadFromMouse_caller --> GetIsMouseButtonUp
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetIsMouseButtonUp -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectPadFromMouse` | `CControllerConfigManager` | `0x5c7704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7910` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7934` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7958` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c797c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c79a0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c79c4` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c79e8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780d0` | — | — | INDIRECTION | No | Yes |
| `0x8ce3f8` | — | — | DATA | No | Yes |
| `0x5c7744` | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | WRITE | Yes | Yes |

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

