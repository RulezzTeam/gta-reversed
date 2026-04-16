# Function: `OnReleasedTouch`

> **Qualified Name:** `CWidgetReplay::OnReleasedTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487340` |
| **Signature** | `void OnReleasedTouch(CWidgetReplay * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetReplay` |
| **Class** | `CWidgetReplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x487340` .. `0x487443` |

## Function Metadata

**Comment:**

WidgetReplay.cpp:58
DWARF DIE: 41acf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnReleasedTouch(CWidgetReplay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487340
 * Qualified namespace: CWidgetReplay
 * Class / struct (namespace): CWidgetReplay
 * Signature: void OnReleasedTouch(CWidgetReplay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * TYPE: CWidgetReplay * | CWidgetReplay
 * TYPE: uint | uint
 */

/* WidgetReplay.cpp:58
   DWARF DIE: 41acf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnReleasedTouch(CWidgetReplay * this) */

void __thiscall CWidgetReplay::OnReleasedTouch(CWidgetReplay *this)

{
  uint uVar1;
  
  if (CTimer::m_CodePause || CTimer::m_UserPause) {
    CTimer::EndUserPause();
    this->waitingForSave = false;
  }
  else {
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (((this->ResponseWidgetActive == false) && (this->GangWidgetActive == false)) &&
       (MobileSettings::settings[0x24].value != 0)) {
                    /* Begin: inline bool IsScreenRecording(void) */
      if (isRecording) {
        CWidget::SetTexture(&this->super_CWidget,&(this->super_CWidget).m_Sprite,"circle",true);
        this->displayingRecordingTexture = false;
        CTimer::StartUserPause();
        this->screenRecordingTouched = false;
        isRecording = false;
        this->waitingForSave = true;
      }
      else {
        if (this->screenRecordingTouched != false) {
          OS_TimeMS();
          return;
        }
        CWidget::SetTexture(&this->super_CWidget,&(this->super_CWidget).m_Sprite,"white",true);
        isRecording = true;
        uVar1 = OS_TimeMS();
        this->startRecordTime = uVar1;
        this->screenRecordingTouched = true;
        this->displayingRecordingTexture = true;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487374` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 1 | `0x487374` | **CBRANCH** | `` | `(ram, 0x487384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x487378` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 3 | `0x487378` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x487378` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x487378` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x487378` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48737c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x48737c` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48737c` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48737c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48737c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48737c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x487380` | **BRANCH** | `` | `(ram, 0x48738c, 1)` | Unconditional jump to target address |
| 14 | `0x487384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x487384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x487388` | **CBRANCH** | `` | `(ram, 0x48739c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x48738c` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48738c` | **MULTIEQUAL** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48738c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48738c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x487398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x487398` | **COPY** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4)` | Direct copy/assignment of a value |
| 24 | `0x487398` | **COPY** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1)` | Direct copy/assignment of a value |
| 25 | `0x487398` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 26 | `0x487398` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 27 | `0x48739c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x48739c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4873a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x4873a0` | **CBRANCH** | `` | `(ram, 0x48738c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4873b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bf0e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x4873b0` | **CBRANCH** | `` | `(ram, 0x48738c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4873c0` | **CBRANCH** | `` | `(ram, 0x4873f8, 1), (ram, 0x9ea200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4873c8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4873c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4873dc` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000dc, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 37 | `0x4873dc` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4873dc` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4873dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4873dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4873dc` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x83d9c6, 8)` | Direct copy/assignment of a value |
| 42 | `0x4873dc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4873e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x4873e0` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4873e0` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4873e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4873e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4873e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4873e4` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 50 | `0x4873e4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4873e4` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4873e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4873e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4873e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4873e8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4873e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4873e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4873e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4873ec` | **COPY** | `(ram, 0x9ea200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4873f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x4873f0` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4873f0` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4873f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4873f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4873f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4873f4` | **BRANCH** | `` | `(ram, 0x48738c, 1)` | Unconditional jump to target address |
| 67 | `0x4873f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x4873f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4873fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x4873fc` | **CBRANCH** | `` | `(ram, 0x487410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x48740c` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 72 | `0x48740c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x48740c` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48740c` | **COPY** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4)` | Direct copy/assignment of a value |
| 75 | `0x48740c` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48740c` | **COPY** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1)` | Direct copy/assignment of a value |
| 77 | `0x48740c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48740c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 79 | `0x48740c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48740c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 81 | `0x487414` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x487414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x487428` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000d4, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 84 | `0x487428` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x487428` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x487428` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x487428` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x487428` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x83e2c0, 8)` | Direct copy/assignment of a value |
| 89 | `0x487428` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x48742c` | **COPY** | `(ram, 0x9ea200, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x487430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 92 | `0x487430` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x487430` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x487430` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x487430` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x487438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 97 | `0x487438` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x487438` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x487438` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x487438` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x487438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x48743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x48743c` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48743c` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48743c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48743c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48743c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x48743c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x1, 1)` | Store value to memory address |
| 110 | `0x487440` | **BRANCH** | `` | `(ram, 0x48738c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 435 | 454 | 19 |
| uVar1 | (register, 0x4000, 4) | ? | — | 175 | 178 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetReplay * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487340 | — |
| block_1 | BlockNode | B1 | 0x487384 | — |
| block_2 | BlockNode | B2 | 0x48739c | — |
| block_3 | BlockNode | B3 | 0x4873a4 | — |
| block_4 | BlockNode | B4 | 0x4873b4 | — |
| block_5 | BlockNode | B5 | 0x4873f8 | — |
| block_6 | BlockNode | B6 | 0x487410 | — |
| block_7 | BlockNode | B7 | 0x487400 | — |
| block_8 | BlockNode | B8 | 0x4873c4 | — |
| block_9 | BlockNode | B9 | 0x487378 | — |
| block_10 | BlockNode | B10 | 0x48738c | — |
| stmt_0 | StmtNode | assignment | 0x487374 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x487374 | 1 |
| expr_3 | ExprNode | None (ram, 0x487384, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x487378 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x487378 | 3 |
| expr_7 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487378 | 4 |
| expr_9 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x487378 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x487378 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | store | 0x48737c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48737c | 8 |
| expr_17 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48737c | 9 |
| expr_19 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48737c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48737c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48737c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x487380 | 13 |
| expr_27 | ExprNode | None (ram, 0x48738c, 1) | — | — |
| stmt_28 | StmtNode | load | 0x487384 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487384 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487388 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x487388 | 17 |
| expr_35 | ExprNode | None (ram, 0x48739c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x48738c | 18 |
| expr_37 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)... | — | — |
| stmt_38 | StmtNode | assignment | 0x48738c | 19 |
| expr_39 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1)... | — | — |
| stmt_40 | StmtNode | assignment | 0x48738c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_42 | StmtNode | assignment | 0x48738c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_44 | StmtNode | return | 0x487398 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x487398 | 23 |
| expr_47 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x487398 | 24 |
| expr_49 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x487398 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x487398 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_54 | StmtNode | load | 0x48739c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48739c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4873a0 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4873a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x48738c, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4873b0 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bf0e8, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4873b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x48738c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4873c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x4873f8, 1), (ram, 0x9ea200, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4873c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4873c8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4873dc | 36 |
| expr_73 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000dc, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_74 | StmtNode | assignment | 0x4873dc | 37 |
| expr_75 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4873dc | 38 |
| expr_77 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4873dc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x6e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4873dc | 40 |
| expr_81 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4873dc | 41 |
| expr_83 | ExprNode | (unique, 0x1000003c, 8) (const, 0x83d9c6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4873dc | 42 |
| expr_85 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x4873e0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4873e0 | 44 |
| expr_89 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4873e0 | 45 |
| expr_91 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4873e0 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4873e0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4873e0 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4873e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4873e4 | 50 |
| expr_101 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4873e4 | 51 |
| expr_103 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4873e4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4873e4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4873e8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4873e8 | 55 |
| expr_111 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4873e8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4873e8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4873e8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4873ec | 59 |
| expr_119 | ExprNode | (ram, 0x9ea200, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x4873f0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4873f0 | 61 |
| expr_123 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4873f0 | 62 |
| expr_125 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4873f0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4873f0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4873f0 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4873f4 | 66 |
| expr_133 | ExprNode | None (ram, 0x48738c, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4873f8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4873f8 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4873fc | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4873fc | 70 |
| expr_141 | ExprNode | None (ram, 0x487410, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x48740c | 71 |
| expr_143 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_144 | StmtNode | return | 0x48740c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48740c | 73 |
| expr_147 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x95, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48740c | 74 |
| expr_149 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48740c | 75 |
| expr_151 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48740c | 76 |
| expr_153 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x48740c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48740c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x48740c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x95, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48740c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x487414 | 81 |
| expr_163 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x487414 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | call | 0x487428 | 83 |
| expr_167 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000d4, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_168 | StmtNode | assignment | 0x487428 | 84 |
| expr_169 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x487428 | 85 |
| expr_171 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x487428 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xaa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x487428 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x487428 | 88 |
| expr_177 | ExprNode | (unique, 0x10000044, 8) (const, 0x83e2c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x487428 | 89 |
| expr_179 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48742c | 90 |
| expr_181 | ExprNode | (ram, 0x9ea200, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x487430 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x487430 | 92 |
| expr_185 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0xaf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x487430 | 93 |
| expr_187 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0xaf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x487430 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xaf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x487430 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xaf, 4) | — | — |
| stmt_192 | StmtNode | store | 0x487438 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x487438 | 97 |
| expr_195 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x487438 | 98 |
| expr_197 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0xb2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x487438 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x487438 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x487438 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x48743c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x48743c | 103 |
| expr_207 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0xb5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48743c | 104 |
| expr_209 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0xb5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48743c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48743c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48743c | 107 |
| expr_215 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0xb3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48743c | 108 |
| expr_217 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x48743c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x487440 | 110 |
| expr_221 | ExprNode | None (ram, 0x48738c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487374 | (unique, 0x31500, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 1 | 0x487374 | if ((unique, 0x31500, 1)) goto (ram, 0x487384, 1) |  | (ram, 0x487384, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x487378 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 3 | 0x487378 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x2a, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x487378 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x2a, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x2a, 4) | inferred |
| 5 | 0x487378 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2a, 4) | inferred |
| 6 | 0x487378 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x48737c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x48737c | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x2e, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x48737c | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x2e, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x2e, 4) | inferred |
| 10 | 0x48737c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2e, 4) | inferred |
| 11 | 0x48737c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2e, 4) | inferred |
| 12 | 0x48737c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 13 | 0x487380 | branch((ram, 0x48738c, 1)) |  | (ram, 0x48738c, 1) | inferred |
| 14 | 0x487384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x487384 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 16 | 0x487388 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x487388 | if ((unique, 0x31500, 1)) goto (ram, 0x48739c, 1) |  | (ram, 0x48739c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x48738c | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0... | inferred |
| 19 | 0x48738c | (ram, 0x9ea200, 1) = phi((ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0x9ea200, 1), (ram, 0... | inferred |
| 20 | 0x48738c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 21 | 0x48738c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 22 | 0x487398 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x487398 | (ram, 0x9bf0e8, 4) = copy((ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4) | inferred |
| 24 | 0x487398 | (ram, 0x9ea200, 1) = copy((ram, 0x9ea200, 1)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1) | inferred |
| 25 | 0x487398 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 26 | 0x487398 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 27 | 0x48739c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x48739c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb1, 8) | inferred |
| 29 | 0x4873a0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x4873a0 | if ((unique, 0x31300, 1)) goto (ram, 0x48738c, 1) |  | (ram, 0x48738c, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x4873b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9bf0e8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bf0e8, 4), (const, 0x0, 4) | inferred |
| 32 | 0x4873b0 | if ((unique, 0x31500, 1)) goto (ram, 0x48738c, 1) |  | (ram, 0x48738c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4873c0 | if ((ram, 0x9ea200, 1)) goto (ram, 0x4873f8, 1) |  | (ram, 0x4873f8, 1), (ram, 0x9ea200, 1) | inferred |
| 34 | 0x4873c8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4873c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4873dc | (ram, 0x31c210, 8)((unique, 0x100000dc, 8), (unique, 0x23700, 8), (unique, 0x1000003c, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000dc, 8), (unique, 0x23700, 8), ... | inferred |
| 37 | 0x4873dc | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x6e, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x6e, 4) | inferred |
| 38 | 0x4873dc | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x6e, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x6e, 4) | inferred |
| 39 | 0x4873dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x6e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x6e, 4) | inferred |
| 40 | 0x4873dc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x6e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x6e, 4) | inferred |
| 41 | 0x4873dc | (unique, 0x1000003c, 8) = copy((const, 0x83d9c6, 8)) | (unique, 0x1000003c, 8) | (const, 0x83d9c6, 8) | inferred |
| 42 | 0x4873dc | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4873e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 44 | 0x4873e0 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x72, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x72, 4) | inferred |
| 45 | 0x4873e0 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x72, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x72, 4) | inferred |
| 46 | 0x4873e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x72, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x72, 4) | inferred |
| 47 | 0x4873e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x72, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x72, 4) | inferred |
| 48 | 0x4873e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 49 | 0x4873e4 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 50 | 0x4873e4 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x74, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x74, 4) | inferred |
| 51 | 0x4873e4 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x74, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x74, 4) | inferred |
| 52 | 0x4873e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x74, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x74, 4) | inferred |
| 53 | 0x4873e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x74, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x74, 4) | inferred |
| 54 | 0x4873e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x4873e8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x78, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x78, 4) | inferred |
| 56 | 0x4873e8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x78, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x78, 4) | inferred |
| 57 | 0x4873e8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x78, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x78, 4) | inferred |
| 58 | 0x4873e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb3, 8) | inferred |
| 59 | 0x4873ec | (ram, 0x9ea200, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea200, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4873f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 61 | 0x4873f0 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x7f, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x7f, 4) | inferred |
| 62 | 0x4873f0 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x7f, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x7f, 4) | inferred |
| 63 | 0x4873f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7f, 4) | inferred |
| 64 | 0x4873f0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x7f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x7f, 4) | inferred |
| 65 | 0x4873f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 66 | 0x4873f4 | branch((ram, 0x48738c, 1)) |  | (ram, 0x48738c, 1) | inferred |
| 67 | 0x4873f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x4873f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb3, 8) | inferred |
| 69 | 0x4873fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4873fc | if ((unique, 0x31500, 1)) goto (ram, 0x487410, 1) |  | (ram, 0x487410, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x48740c | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 72 | 0x48740c | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x48740c | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x95, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x95, 4) | inferred |
| 74 | 0x48740c | (ram, 0x9bf0e8, 4) = copy((ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4) | inferred |
| 75 | 0x48740c | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x95, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x95, 4) | inferred |
| 76 | 0x48740c | (ram, 0x9ea200, 1) = copy((ram, 0x9ea200, 1)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1) | inferred |
| 77 | 0x48740c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x95, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x95, 4) | inferred |
| 78 | 0x48740c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 79 | 0x48740c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x95, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x95, 4) | inferred |
| 80 | 0x48740c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 81 | 0x487414 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x487414 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 83 | 0x487428 | (ram, 0x31c210, 8)((unique, 0x100000d4, 8), (unique, 0x23700, 8), (unique, 0x10000044, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000d4, 8), (unique, 0x23700, 8), ... | inferred |
| 84 | 0x487428 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0xaa, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0xaa, 4) | inferred |
| 85 | 0x487428 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0xaa, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0xaa, 4) | inferred |
| 86 | 0x487428 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa, 4) | inferred |
| 87 | 0x487428 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa, 4) | inferred |
| 88 | 0x487428 | (unique, 0x10000044, 8) = copy((const, 0x83e2c0, 8)) | (unique, 0x10000044, 8) | (const, 0x83e2c0, 8) | inferred |
| 89 | 0x487428 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x48742c | (ram, 0x9ea200, 1) = copy((const, 0x1, 1)) | (ram, 0x9ea200, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x487430 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 92 | 0x487430 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0xaf, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0xaf, 4) | inferred |
| 93 | 0x487430 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0xaf, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0xaf, 4) | inferred |
| 94 | 0x487430 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaf, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaf, 4) | inferred |
| 95 | 0x487430 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaf, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaf, 4) | inferred |
| 96 | 0x487438 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 97 | 0x487438 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0xb2, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0xb2, 4) | inferred |
| 98 | 0x487438 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0xb2, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0xb2, 4) | inferred |
| 99 | 0x487438 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb2, 4) | inferred |
| 100 | 0x487438 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb2, 4) | inferred |
| 101 | 0x487438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 102 | 0x48743c | *((unique, 0x100000c4, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x1, 1) | exact |
| 103 | 0x48743c | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0xb5, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0xb5, 4) | inferred |
| 104 | 0x48743c | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0xb5, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0xb5, 4) | inferred |
| 105 | 0x48743c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb5, 4) | inferred |
| 106 | 0x48743c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb5, 4) | inferred |
| 107 | 0x48743c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb3, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0xb3, 8) | inferred |
| 108 | 0x48743c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 109 | 0x48743c | *((unique, 0x100000cc, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x1, 1) | exact |
| 110 | 0x487440 | branch((ram, 0x48738c, 1)) |  | (ram, 0x48738c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x487340\n0x487374"]
    BB1["Block 1\n0x487384\n0x487388"]
    BB2["Block 2\n0x48739c\n0x4873a0"]
    BB3["Block 3\n0x4873a4\n0x4873b0"]
    BB4["Block 4\n0x4873b4\n0x4873c0"]
    BB5["Block 5\n0x4873f8\n0x4873fc"]
    BB6["Block 6\n0x487410\n0x487440"]
    BB7["Block 7\n0x487400\n0x48740c"]
    BB8["Block 8\n0x4873c4\n0x4873f4"]
    BB9["Block 9\n0x487378\n0x487380"]
    BB10["Block 10\n0x48738c\n0x487398"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487340 | 0x487374 | 0 | 2 |
| 1 | 0x487384 | 0x487388 | 1 | 2 |
| 2 | 0x48739c | 0x4873a0 | 1 | 2 |
| 3 | 0x4873a4 | 0x4873b0 | 1 | 2 |
| 4 | 0x4873b4 | 0x4873c0 | 1 | 2 |
| 5 | 0x4873f8 | 0x4873fc | 1 | 2 |
| 6 | 0x487410 | 0x487440 | 1 | 1 |
| 7 | 0x487400 | 0x48740c | 1 | 0 |
| 8 | 0x4873c4 | 0x4873f4 | 1 | 1 |
| 9 | 0x487378 | 0x487380 | 1 | 1 |
| 10 | 0x48738c | 0x487398 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x487340\n0x487377"]
    BB1["Block 1\n0x487378\n0x487383"]
    BB2["Block 2\n0x487384\n0x48738b"]
    BB3["Block 3\n0x48738c\n0x48739b"]
    BB4["Block 4\n0x48739c\n0x4873a3"]
    BB5["Block 5\n0x4873a4\n0x4873b3"]
    BB6["Block 6\n0x4873b4\n0x4873c3"]
    BB7["Block 7\n0x4873c4\n0x4873f7"]
    BB8["Block 8\n0x4873f8\n0x4873ff"]
    BB9["Block 9\n0x487400\n0x48740f"]
    BB10["Block 10\n0x487410\n0x487443"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487340 | 0x487377 | 14 |
| 1 | 0x487378 | 0x487383 | 3 |
| 2 | 0x487384 | 0x48738b | 2 |
| 3 | 0x48738c | 0x48739b | 4 |
| 4 | 0x48739c | 0x4873a3 | 2 |
| 5 | 0x4873a4 | 0x4873b3 | 4 |
| 6 | 0x4873b4 | 0x4873c3 | 4 |
| 7 | 0x4873c4 | 0x4873f7 | 13 |
| 8 | 0x4873f8 | 0x4873ff | 2 |
| 9 | 0x487400 | 0x48740f | 4 |
| 10 | 0x487410 | 0x487443 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetReplay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |

## Call Graph

```mermaid
flowchart LR
    OnReleasedTouch["OnReleasedTouch"]
    EndUserPause_callee["EndUserPause"]
    OnReleasedTouch -->|"call"| EndUserPause_callee
    SetTexture_callee["SetTexture"]
    OnReleasedTouch -->|"call"| SetTexture_callee
    StartUserPause_callee["StartUserPause"]
    OnReleasedTouch -->|"call"| StartUserPause_callee
    OS_TimeMS_callee["OS_TimeMS"]
    OnReleasedTouch -->|"call"| OS_TimeMS_callee
    SetTexture_callee["SetTexture"]
    OnReleasedTouch -->|"call"| SetTexture_callee
    OS_TimeMS_callee["OS_TimeMS"]
    OnReleasedTouch -->|"call"| OS_TimeMS_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x487378` | No | Yes | EndUserPause |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4873dc` | No | Yes | SetTexture |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4873e4` | No | Yes | StartUserPause |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x48740c` | No | Yes | OS_TimeMS |
| `SetTexture` | `CWidget` | `0x31c210` | `0x487428` | No | Yes | SetTexture |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x487430` | No | Yes | OS_TimeMS |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700e8` | — | — | INDIRECTION | No | Yes |
| `0x8adab8` | — | — | DATA | No | Yes |
| `0x92aee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetReplay::OnReleasedTouch | CWidgetReplay | WRITE | Yes | Yes |

## Class Context: `CWidgetReplay`

```mermaid
classDiagram
    class CWidgetReplay {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetReplay()
        CWidgetReplay()
        virtual Update()
        ForceStopRecording()
        virtual OnReleasedTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ae18`
