# Function: `DisplayHelperText`

> **Qualified Name:** `CMenuManager::DisplayHelperText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a728` |
| **Signature** | `void DisplayHelperText(CMenuManager * this, char * passedHelper)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 197 |
| **Body Range** | `0x61a728` .. `0x61aa3b` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1724
DWARF DIE: af18ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DisplayHelperText(CMenuManager * this, char * passedHelper)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61a728
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DisplayHelperText(CMenuManager * this, char * passedHelper)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StretchY @ 0x325640 | CMenuManager
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: StretchX @ 0x3293a0 | CMenuManager
 * CALLEE: PrintStringFromBottom @ 0x31ebf0 | CFont
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1724
   DWARF DIE: af18ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DisplayHelperText(CMenuManager * this, char * passedHelper) */

void __thiscall CMenuManager::DisplayHelperText(CMenuManager *this,char *passedHelper)

{
  char cVar1;
  GxtChar *pCharacters;
  char *pcVar2;
  UInt8 alpha;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined1[16] auVar6 [16];
  float fVar7;
  CRGBA aCStack_48 [2];
  CRGBA aCStack_28 [2];
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: bool ColourSwitch@[???]
                       Unresolved local var: int fade_value@[???]
                       Unresolved local var: GxtChar * pHelperString@[???] */
  if (this->CurrentScreen == '\x05') {
    fVar4 = 0.5;
  }
  else {
    fVar4 = 0.6;
  }
  auVar6._0_4_ = StretchY(this,fVar4);
  auVar6._4_12_ = extraout_var;
  CFont::SetScale((float)(float16)auVar6);
  CFont::SetFontStyle('\x02');
  CFont::SetOrientation('\x02');
  CFont::SetEdge('\0');
  if (passedHelper == (char *)0x0) {
    if ((uint)this->CurrentHelperMessage < 2) {
      alpha = 0xff;
    }
    else {
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
      if (CTimer::m_snTimeInMillisecondsPauseMode - DisplayHelperText::LastFlash < 0xb) {
        iVar3 = this->DefaultsFadeCounter;
      }
      else {
        iVar3 = this->DefaultsFadeCounter + -2;
        DisplayHelperText::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode;
        this->DefaultsFadeCounter = iVar3;
      }
      if (iVar3 < 1) {
        iVar3 = 300;
                    /* Begin: inline void ResetHelperText(CMenuManager * this) */
        this->CurrentHelperMessage = 0;
        this->DefaultsFadeCounter = 300;
      }
      if (0xff < iVar3) {
        iVar3 = -1;
      }
      alpha = (UInt8)iVar3;
    }
    CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,alpha);
    CFont::SetColor((RwRGBA)SUB84(aCStack_48,0));
    switch(this->CurrentHelperMessage) {
    case 1:
      pcVar2 = "FET_APP";
      break;
    case 2:
      pcVar2 = "FET_HRD";
      break;
    case 3:
      pcVar2 = "FET_RSO";
      break;
    case 4:
      pcVar2 = "FEA_SCF";
      break;
    case 5:
      pcVar2 = "FEA_SCS";
      break;
    case 6:
      pcVar2 = "FET_STS";
      break;
    default:
      switch((&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12]) {
      case 2:
        pcVar2 = "FEH_BPO";
        break;
      default:
        pcVar2 = "FEH_SSA";
        if (this->CurrentScreen != '\0') {
          pcVar2 = "FET_MIG";
        }
        pCharacters = CText::Get(&TheText,pcVar2);
        cVar1 = this->CurrentScreen;
        fVar4 = StretchX(this,610.0);
        fVar7 = (float)RsGlobal.screenHeight;
        if (cVar1 == '\x05') {
          fVar5 = 2.0;
          goto LAB_0061a970;
        }
        goto LAB_0061a96c;
      case 5:
      case 7:
      case 8:
      case 9:
        pcVar2 = "FEH_JMP";
        break;
      case 6:
        pcVar2 = "FEH_SNC";
        break;
      case 0x3b:
        pcVar2 = "FET_MIG";
      }
    }
    pCharacters = CText::Get(&TheText,pcVar2);
  }
  else {
    pCharacters = CText::Get(&TheText,passedHelper);
    CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,0xff);
    CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x18));
  }
  fVar4 = StretchX(this,610.0);
  fVar7 = (float)RsGlobal.screenHeight;
LAB_0061a96c:
  fVar5 = 10.0;
LAB_0061a970:
  fVar5 = StretchY(this,fVar5);
  CFont::PrintStringFromBottom(fVar4,fVar7 - fVar5,pCharacters);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61a73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61a744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x61a744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x61a74c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 4 | `0x61a750` | **CBRANCH** | `` | `(ram, 0x61a75c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x61a754` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 6 | `0x61a758` | **BRANCH** | `` | `(ram, 0x61a764, 1)` | Unconditional jump to target address |
| 7 | `0x61a760` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 8 | `0x61a764` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x61a768` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 10 | `0x61a768` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61a768` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 12 | `0x61a768` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61a768` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61a768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61a768` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 16 | `0x61a76c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 17 | `0x61a76c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001b0, 16)` | P-code operation |
| 18 | `0x61a76c` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61a76c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61a76c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61a76c` | **CAST** | `(unique, 0x100001b0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 22 | `0x61a774` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 23 | `0x61a774` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61a774` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61a774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61a77c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 27 | `0x61a77c` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61a77c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61a77c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61a784` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 31 | `0x61a784` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61a784` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61a784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61a788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x61a788` | **CBRANCH** | `` | `(ram, 0x61a7c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x61a798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000fb, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x61a798` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61a798` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61a798` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61a798` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x61a7a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61a7b4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 43 | `0x61a7b4` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61a7b4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61a7b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61a7b8` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x100000ac, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 47 | `0x61a7bc` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x100001c8, 4)` | Direct function call |
| 48 | `0x61a7bc` | **SUBPIECE** | `(unique, 0x100000ac, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x61a7bc` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61a7bc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61a7bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61a7bc` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 53 | `0x61a7c0` | **BRANCH** | `` | `(ram, 0x61a948, 1)` | Unconditional jump to target address |
| 54 | `0x61a7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x61a7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x61a7c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100001c0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 57 | `0x61a7c8` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x61a7cc` | **CBRANCH** | `` | `(ram, 0x61a7d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x61a7d0` | **COPY** | `(register, 0x4020, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 60 | `0x61a7d4` | **BRANCH** | `` | `(ram, 0x61a834, 1)` | Unconditional jump to target address |
| 61 | `0x61a7e8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 62 | `0x61a7ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1fa0c, 4)` | Integer subtraction |
| 63 | `0x61a7f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 64 | `0x61a7f4` | **CBRANCH** | `` | `(ram, 0x61a814, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 65 | `0x61a7fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x61a7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x61a800` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 68 | `0x61a804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 69 | `0x61a804` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(unique, 0x100001ac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61a804` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61a804` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61a804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x61a804` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 74 | `0x61a814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x61a814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x61a81c` | **INT_SLESS** | `(unique, 0x1000018f, 1)` | `(unique, 0x1000018b, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 77 | `0x61a81c` | **CBRANCH** | `` | `(ram, 0x61a82c, 1), (unique, 0x1000018f, 1)` | Conditional branch based on boolean condition |
| 78 | `0x61a81c` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x61a81c` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x61a81c` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x61a81c` | **MULTIEQUAL** | `(unique, 0x10000198, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x61a820` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 83 | `0x61a824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x61a824` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(unique, 0x10000190, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61a824` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000194, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61a824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000198, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61a824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x61a828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4)` | Store value to memory address |
| 89 | `0x61a828` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61a828` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61a828` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61a828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x61a82c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000018b, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x61a82c` | **MULTIEQUAL** | `(ram, 0xd1fa0c, 4)` | `(unique, 0x10000190, 4), (ram, 0xd1fa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x61a82c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000194, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x61a82c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000198, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x61a830` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 98 | `0x61a830` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x61a830` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 100 | `0x61a830` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x61a830` | **SUBPIECE** | `(unique, 0x3cc00, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x61a834` | **MULTIEQUAL** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x61a834` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x61a834` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x61a834` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x61a834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x61a844` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 108 | `0x61a844` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61a844` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61a844` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61a848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x61a84c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 113 | `0x61a84c` | **SUBPIECE** | `(unique, 0x100001c4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x61a84c` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61a84c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61a84c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61a84c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| 118 | `0x61a850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x61a850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x61a870` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 121 | `0x61a880` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x854377, 8)` | Direct copy/assignment of a value |
| 122 | `0x61a884` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 123 | `0x61a894` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x854367, 8)` | Direct copy/assignment of a value |
| 124 | `0x61a898` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 125 | `0x61a8a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85434f, 8)` | Direct copy/assignment of a value |
| 126 | `0x61a8ac` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 127 | `0x61a8b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x61a8b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 129 | `0x61a8b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x61a8b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x61a8b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x61a8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x61a8c8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 134 | `0x61a8cc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 135 | `0x61a8cc` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 136 | `0x61a8d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x61a8d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x61a8d0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x61a8f0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 140 | `0x61a900` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x854387, 8)` | Direct copy/assignment of a value |
| 141 | `0x61a904` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 142 | `0x61a914` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85435f, 8)` | Direct copy/assignment of a value |
| 143 | `0x61a918` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 144 | `0x61a928` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x854357, 8)` | Direct copy/assignment of a value |
| 145 | `0x61a92c` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 146 | `0x61a93c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85436f, 8)` | Direct copy/assignment of a value |
| 147 | `0x61a940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000010b, 8), (register, 0x4008, 8)` | Direct function call |
| 148 | `0x61a940` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x61a940` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61a940` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61a940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61a940` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x61a948` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x61a948` | **MULTIEQUAL** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x61a948` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x61a948` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x61a954` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x44188000, 4)` | Direct function call |
| 158 | `0x61a954` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61a954` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61a954` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61a968` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 162 | `0x61a96c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x61a96c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x61a96c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 165 | `0x61a96c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x61a96c` | **MULTIEQUAL** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x61a96c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x61a96c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x61a970` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x61a970` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x61a970` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x61a970` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x61a970` | **MULTIEQUAL** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x61a970` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x61a970` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x61a974` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 177 | `0x61a974` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61a974` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61a974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61a978` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 181 | `0x61a984` | **CALL** | `` | `(ram, 0x31ebf0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 182 | `0x61a984` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61a984` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61a984` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61a99c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 186 | `0x61a99c` | **COPY** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4)` | Direct copy/assignment of a value |
| 187 | `0x61a99c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 188 | `0x61a99c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 189 | `0x61a9ac` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85438f, 8)` | Direct copy/assignment of a value |
| 190 | `0x61a9b0` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 191 | `0x61a9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x61a9c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x854397, 8)` | Direct copy/assignment of a value |
| 193 | `0x61a9cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85439f, 8)` | Direct copy/assignment of a value |
| 194 | `0x61a9d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x61a9d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019c, 8), (unique, 0x100001a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x61a9d0` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 197 | `0x61a9d0` | **COPY** | `(unique, 0x100001a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 198 | `0x61a9d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000103, 8), (unique, 0x3b500, 8)` | Direct function call |
| 199 | `0x61a9d4` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61a9d4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61a9d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61a9d4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x61a9e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x61a9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x61a9ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x44188000, 4)` | Direct function call |
| 206 | `0x61a9ec` | **INDIRECT** | `(ram, 0xd1fa0c, 4)` | `(ram, 0xd1fa0c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61a9ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61a9ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61a9fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 210 | `0x61aa04` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 211 | `0x61aa08` | **CBRANCH** | `` | `(ram, 0x61a96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x61aa0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 213 | `0x61aa10` | **BRANCH** | `` | `(ram, 0x61a970, 1)` | Unconditional jump to target address |
| 214 | `0x61aa20` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85437f, 8)` | Direct copy/assignment of a value |
| 215 | `0x61aa24` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |
| 216 | `0x61aa34` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x854397, 8)` | Direct copy/assignment of a value |
| 217 | `0x61aa38` | **BRANCH** | `` | `(ram, 0x61a940, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| passedHelper | (register, 0x4008, 8) | ? | — | 64 | 71 | 7 |
| fVar4 | (register, 0x5000, 4) | ? | — | 51 | 1678 | 1627 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1678 | 1679 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 485 | 1678 | 1193 |
| fVar4 | (register, 0x5000, 4) | ? | — | 358 | 1747 | 1389 |
| fVar4 | (register, 0x5000, 4) | ? | — | 101 | 1747 | 1646 |
| fVar4 | (register, 0x5100, 4) | ? | — | 137 | 1744 | 1607 |
| fVar4 | (register, 0x5100, 4) | ? | — | 1744 | 1747 | 3 |
| auVar6 | (register, 0x5000, 16) | ? | — | 1318 | 1998 | 680 |
| iVar3 | (unique, 0x3cc00, 4) | ? | — | 782 | 1911 | 1129 |
| iVar3 | (unique, 0x3cc00, 4) | ? | — | 464 | 782 | 318 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 467 | 1989 | 1522 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 424 | 1989 | 1565 |
| iVar3 | (unique, 0x1000018b, 4) | ? | — | 481 | 1989 | 1508 |
| iVar3 | (register, 0x4040, 4) | ? | — | 460 | 1701 | 1241 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1701 | 1703 | 2 |
| alpha | (unique, 0x3cc00, 1) | ? | — | 1911 | 1912 | 1 |
| alpha | (register, 0x4020, 1) | ? | — | 206 | 1912 | 1706 |
| alpha | (register, 0x4020, 1) | ? | — | 1910 | 1912 | 2 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 497 | 1080 | 583 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 511 | 1080 | 569 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 571 | 1080 | 509 |
| pcVar2 | (unique, 0x3b500, 8) | ? | — | 344 | 779 | 435 |
| pcVar2 | (unique, 0x1000019c, 8) | ? | — | 779 | 1995 | 1216 |
| pcVar2 | (unique, 0x100001a4, 8) | ? | — | 779 | 1996 | 1217 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 502 | 1080 | 578 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 526 | 1080 | 554 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 538 | 1080 | 542 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 550 | 1080 | 530 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 562 | 1080 | 518 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 586 | 1080 | 494 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 598 | 1080 | 482 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 610 | 1080 | 470 |
| pCharacters | (register, 0x4000, 8) | ? | — | 344 | 1291 | 947 |
| pCharacters | (register, 0x4000, 8) | ? | — | 71 | 1292 | 1221 |
| pCharacters | (register, 0x4000, 8) | ? | — | 502 | 1292 | 790 |
| pCharacters | (register, 0x40a0, 8) | ? | — | 137 | 1291 | 1154 |
| pCharacters | (register, 0x40a0, 8) | ? | — | 1290 | 1291 | 1 |
| pCharacters | (register, 0x40a0, 8) | ? | — | 1290 | 1292 | 2 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 353 | 370 | 17 |
| fVar7 | (register, 0x5120, 4) | ? | — | 127 | 1725 | 1598 |
| fVar7 | (register, 0x5120, 4) | ? | — | 1724 | 1725 | 1 |
| fVar7 | (register, 0x5120, 4) | ? | — | 114 | 1724 | 1610 |
| fVar7 | (register, 0x5120, 4) | ? | — | 381 | 1725 | 1344 |
| extraout_var | (register, 0x5004, 12) | ? | — | 1317 | 1994 | 677 |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 1729 | 1603 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1727 | 1729 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1728 | 1729 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 127 | 1 |
| this | (register, 0x4000, 8) | ? | — | 51 | 1988 | 1937 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| passedHelper | char * | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x61a764 | CALL@0x61a768 |
| fVar4 | (register, 0x5100, 4) | 0x61a970 | CALL@0x61a984 |
| fVar4 | (register, 0x5100, 4) | 0x61a96c | MULTIEQUAL@0x61a970 |
| iVar3 | (unique, 0x3cc00, 4) | 0x61a830 | SUBPIECE@0x61a830 |
| iVar3 | (unique, 0x1000018b, 4) | 0x61a81c | INT_SLESS@0x61a81c, MULTIEQUAL@0x61a82c |
| iVar3 | (register, 0x4040, 4) | 0x61a82c | INT_SLESS@0x61a830, MULTIEQUAL@0x61a830 |
| alpha | (register, 0x4020, 1) | 0x61a834 | CALL@0x61a844 |
| pcVar2 | (unique, 0x3b500, 8) | 0x61a9d0 | CALL@0x61a9d4 |
| pcVar2 | (register, 0x4008, 8) | 0x61a940 | CALL@0x61a940 |
| pCharacters | (register, 0x40a0, 8) | 0x61a970 | CALL@0x61a984 |
| pCharacters | (register, 0x40a0, 8) | 0x61a96c | MULTIEQUAL@0x61a970 |
| pCharacters | (register, 0x40a0, 8) | 0x61a948 | MULTIEQUAL@0x61a96c |
| fVar7 | (register, 0x5120, 4) | 0x61a970 | FLOAT_SUB@0x61a978 |
| fVar7 | (register, 0x5120, 4) | 0x61a96c | MULTIEQUAL@0x61a970 |
| fVar5 | (register, 0x5000, 4) | 0x61a970 | CALL@0x61a974 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 119

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61a728 | — |
| block_1 | BlockNode | B1 | 0x61a75c | — |
| block_2 | BlockNode | B2 | 0x61a754 | — |
| block_3 | BlockNode | B3 | 0x61a764 | — |
| block_4 | BlockNode | B4 | 0x61a7c4 | — |
| block_5 | BlockNode | B5 | 0x61a7d8 | — |
| block_6 | BlockNode | B6 | 0x61a814 | — |
| block_7 | BlockNode | B7 | 0x61a7f8 | — |
| block_8 | BlockNode | B8 | 0x61a81c | — |
| block_9 | BlockNode | B9 | 0x61a820 | — |
| block_10 | BlockNode | B10 | 0x61a82c | — |
| block_11 | BlockNode | B11 | 0x61a830 | — |
| block_12 | BlockNode | B12 | 0x61a830 | — |
| block_13 | BlockNode | B13 | 0x61a7d0 | — |
| block_14 | BlockNode | B14 | 0x61a834 | — |
| block_15 | BlockNode | B15 | 0x61a8b0 | — |
| block_16 | BlockNode | B16 | 0x61aa28 | — |
| block_17 | BlockNode | B17 | 0x61aa14 | — |
| block_18 | BlockNode | B18 | 0x61a8f4 | — |
| block_19 | BlockNode | B19 | 0x61a9b4 | — |
| block_20 | BlockNode | B20 | 0x61a9d0 | — |
| block_21 | BlockNode | B21 | 0x61a9d0 | — |
| block_22 | BlockNode | B22 | 0x61aa0c | — |
| block_23 | BlockNode | B23 | 0x61a9a0 | — |
| block_24 | BlockNode | B24 | 0x61a930 | — |
| block_25 | BlockNode | B25 | 0x61a89c | — |
| block_26 | BlockNode | B26 | 0x61a91c | — |
| block_27 | BlockNode | B27 | 0x61a888 | — |
| block_28 | BlockNode | B28 | 0x61a908 | — |
| block_29 | BlockNode | B29 | 0x61a874 | — |
| block_30 | BlockNode | B30 | 0x61a940 | — |
| block_31 | BlockNode | B31 | 0x61a78c | — |
| block_32 | BlockNode | B32 | 0x61a948 | — |
| block_33 | BlockNode | B33 | 0x61a96c | — |
| block_34 | BlockNode | B34 | 0x61a970 | — |
| stmt_0 | StmtNode | assignment | 0x61a73c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x61a744 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61a744 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61a74c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x61a750 | 4 |
| expr_9 | ExprNode | None (ram, 0x61a75c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61a754 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x61a758 | 6 |
| expr_13 | ExprNode | None (ram, 0x61a764, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x61a760 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61a764 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x61a768 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x61a768 | 10 |
| expr_21 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61a768 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61a768 | 12 |
| expr_25 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61a768 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61a768 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61a768 | 15 |
| expr_31 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_32 | StmtNode | call | 0x61a76c | 16 |
| expr_33 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61a76c | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001b0, 16) | — | — |
| stmt_36 | StmtNode | assignment | 0x61a76c | 18 |
| expr_37 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61a76c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61a76c | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61a76c | 21 |
| expr_43 | ExprNode | (unique, 0x100001b0, 16) (register, 0x5000, 16) | — | — |
| stmt_44 | StmtNode | call | 0x61a774 | 22 |
| expr_45 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x61a774 | 23 |
| expr_47 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61a774 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61a774 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | call | 0x61a77c | 26 |
| expr_53 | ExprNode | None (ram, 0x32f160, 8), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x61a77c | 27 |
| expr_55 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61a77c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61a77c | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | call | 0x61a784 | 30 |
| expr_61 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x61a784 | 31 |
| expr_63 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61a784 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61a784 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61a788 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x61a788 | 35 |
| expr_71 | ExprNode | None (ram, 0x61a7c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x61a798 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000fb, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x61a798 | 37 |
| expr_75 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61a798 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61a798 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61a798 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61a7a0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x61a7b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_86 | StmtNode | assignment | 0x61a7b4 | 43 |
| expr_87 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61a7b4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61a7b4 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61a7b8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (unique, 0x100000ac, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_94 | StmtNode | call | 0x61a7bc | 47 |
| expr_95 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x100001c8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61a7bc | 48 |
| expr_97 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61a7bc | 49 |
| expr_99 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61a7bc | 50 |
| expr_101 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x5a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61a7bc | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61a7bc | 52 |
| expr_105 | ExprNode | (unique, 0x100001c8, 4) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x61a7c0 | 53 |
| expr_107 | ExprNode | None (ram, 0x61a948, 1) | — | — |
| stmt_108 | StmtNode | load | 0x61a7c4 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x61a7c4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b54, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61a7c8 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (unique, 0x100001c0, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61a7c8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x61a7cc | 58 |
| expr_117 | ExprNode | None (ram, 0x61a7d8, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61a7d0 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 1) (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x61a7d4 | 60 |
| expr_121 | ExprNode | None (ram, 0x61a834, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x61a7e8 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61a7ec | 62 |
| expr_125 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61a7f4 | 63 |
| expr_127 | ExprNode | (unique, 0x2000, 1) (unique, 0x79a00, 4), (const, 0xb, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x61a7f4 | 64 |
| expr_129 | ExprNode | None (ram, 0x61a814, 1), (unique, 0x2000, 1) | — | — |
| stmt_130 | StmtNode | load | 0x61a7fc | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x61a7fc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x61a800 | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_136 | StmtNode | store | 0x61a804 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61a804 | 69 |
| expr_139 | ExprNode | (ram, 0xd1fa0c, 4) (unique, 0x100001ac, 4), (const, 0x1ab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61a804 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1ab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61a804 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ab, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61a804 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x61a804 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | load | 0x61a814 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x61a814 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x61a81c | 76 |
| expr_153 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x1000018b, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x61a81c | 77 |
| expr_155 | ExprNode | None (ram, 0x61a82c, 1), (unique, 0x1000018f, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x61a81c | 78 |
| expr_157 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61a81c | 79 |
| expr_159 | ExprNode | (unique, 0x10000190, 4) (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61a81c | 80 |
| expr_161 | ExprNode | (unique, 0x10000194, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61a81c | 81 |
| expr_163 | ExprNode | (unique, 0x10000198, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61a820 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x12c, 4) | — | — |
| stmt_166 | StmtNode | store | 0x61a824 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61a824 | 84 |
| expr_169 | ExprNode | (ram, 0xd1fa0c, 4) (unique, 0x10000190, 4), (const, 0x1be, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61a824 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc560, 4) (unique, 0x10000194, 4), (const, 0x1be, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61a824 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x10000198, 4), (const, 0x1be, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61a824 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b54, 8) | — | — |
| stmt_176 | StmtNode | store | 0x61a828 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61a828 | 89 |
| expr_179 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x1c0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61a828 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1c0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61a828 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61a828 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61a82c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x1000018b, 4), (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61a82c | 94 |
| expr_189 | ExprNode | (ram, 0xd1fa0c, 4) (unique, 0x10000190, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61a82c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc560, 4) (unique, 0x10000194, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61a82c | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x10000198, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61a830 | 97 |
| expr_195 | ExprNode | (unique, 0x4400, 1) (const, 0xff, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x61a830 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x61a830 | 99 |
| expr_199 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61a830 | 100 |
| expr_201 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61a830 | 101 |
| expr_203 | ExprNode | (unique, 0x3cc00, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61a834 | 102 |
| expr_205 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61a834 | 103 |
| expr_207 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (unique, 0x3cc00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x61a834 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61a834 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61a834 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x61a844 | 107 |
| expr_215 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_216 | StmtNode | assignment | 0x61a844 | 108 |
| expr_217 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0xce, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61a844 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xce, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61a844 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xce, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61a848 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x61a84c | 112 |
| expr_225 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61a84c | 113 |
| expr_227 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61a84c | 114 |
| expr_229 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0xd7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61a84c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61a84c | 116 |
| expr_233 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61a84c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (unique, 0x100001c4, 4) | — | — |
| stmt_236 | StmtNode | load | 0x61a850 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x61a850 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b54, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x61a870 | 120 |
| expr_241 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61a880 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (const, 0x854377, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x61a884 | 122 |
| expr_245 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x61a894 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (const, 0x854367, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x61a898 | 124 |
| expr_249 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x61a8a8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (const, 0x85434f, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x61a8ac | 126 |
| expr_253 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_254 | StmtNode | load | 0x61a8b4 | 127 |
| expr_255 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x61a8b4 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x61a8b4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_260 | StmtNode | load | 0x61a8b8 | 130 |
| expr_261 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x61a8b8 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61a8b8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x61a8c8 | 133 |
| expr_267 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x61a8cc | 134 |
| expr_269 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x61a8cc | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x61a8d0 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | load | 0x61a8d0 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x61a8d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x61a8f0 | 139 |
| expr_279 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x61a900 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (const, 0x854387, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x61a904 | 141 |
| expr_283 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x61a914 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (const, 0x85435f, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x61a918 | 143 |
| expr_287 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x61a928 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x854357, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x61a92c | 145 |
| expr_291 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x61a93c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (const, 0x85436f, 8) | — | — |
| stmt_294 | StmtNode | call | 0x61a940 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000010b, 8), (register,... | — | — |
| stmt_296 | StmtNode | assignment | 0x61a940 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_298 | StmtNode | assignment | 0x61a940 | 149 |
| expr_299 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x1f6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61a940 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1f6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61a940 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61a940 | 152 |
| expr_305 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x61a948 | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x61a948 | 154 |
| expr_309 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61a948 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61a948 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_314 | StmtNode | call | 0x61a954 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x44... | — | — |
| stmt_316 | StmtNode | assignment | 0x61a954 | 158 |
| expr_317 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x65, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61a954 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x65, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61a954 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x65, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61a968 | 161 |
| expr_323 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61a96c | 162 |
| expr_325 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x61a96c | 163 |
| expr_327 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61a96c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x41200000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61a96c | 165 |
| expr_331 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61a96c | 166 |
| expr_333 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61a96c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61a96c | 168 |
| expr_337 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61a970 | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x61a970 | 170 |
| expr_341 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61a970 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61a970 | 172 |
| expr_345 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61a970 | 173 |
| expr_347 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61a970 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61a970 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_352 | StmtNode | call | 0x61a974 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x61a974 | 177 |
| expr_355 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x7e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61a974 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x7e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61a974 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61a978 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | call | 0x61a984 | 181 |
| expr_363 | ExprNode | None (ram, 0x31ebf0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_364 | StmtNode | assignment | 0x61a984 | 182 |
| expr_365 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x89, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61a984 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x89, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61a984 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x89, 4) | — | — |
| stmt_370 | StmtNode | return | 0x61a99c | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x61a99c | 186 |
| expr_373 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61a99c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61a99c | 188 |
| expr_377 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61a9ac | 189 |
| expr_379 | ExprNode | (register, 0x4008, 8) (const, 0x85438f, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x61a9b0 | 190 |
| expr_381 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x61a9bc | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x4b100, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x61a9c8 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (const, 0x854397, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x61a9cc | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (const, 0x85439f, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x61a9d0 | 194 |
| expr_389 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x61a9d0 | 195 |
| expr_391 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x61a9d0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x61a9d0 | 197 |
| expr_395 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | call | 0x61a9d4 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000103, 8), (unique, 0... | — | — |
| stmt_398 | StmtNode | assignment | 0x61a9d4 | 199 |
| expr_399 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x158, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61a9d4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x158, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61a9d4 | 201 |
| expr_403 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x158, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61a9d4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_406 | StmtNode | load | 0x61a9e0 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x61a9e0 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_410 | StmtNode | call | 0x61a9ec | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x44... | — | — |
| stmt_412 | StmtNode | assignment | 0x61a9ec | 206 |
| expr_413 | ExprNode | (ram, 0xd1fa0c, 4) (ram, 0xd1fa0c, 4), (const, 0x166, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61a9ec | 207 |
| expr_415 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x166, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61a9ec | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x166, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61a9fc | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x61aa04 | 210 |
| expr_421 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x61aa08 | 211 |
| expr_423 | ExprNode | None (ram, 0x61a96c, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x61aa0c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x61aa10 | 213 |
| expr_427 | ExprNode | None (ram, 0x61a970, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x61aa20 | 214 |
| expr_429 | ExprNode | (register, 0x4008, 8) (const, 0x85437f, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x61aa24 | 215 |
| expr_431 | ExprNode | None (ram, 0x61a940, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x61aa34 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (const, 0x854397, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x61aa38 | 217 |
| expr_435 | ExprNode | None (ram, 0x61a940, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61a73c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x61a744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x61a744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 3 | 0x61a74c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 4 | 0x61a750 | if ((register, 0x108, 1)) goto (ram, 0x61a75c, 1) |  | (ram, 0x61a75c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x61a754 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 6 | 0x61a758 | branch((ram, 0x61a764, 1)) |  | (ram, 0x61a764, 1) | inferred |
| 7 | 0x61a760 | (register, 0x5000, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (const, 0x3f19999a, 4) | inferred |
| 8 | 0x61a764 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x61a768 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x61a768 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x33, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x33, 4) | inferred |
| 11 | 0x61a768 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 12 | 0x61a768 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x33, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x33, 4) | inferred |
| 13 | 0x61a768 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x33, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x33, 4) | inferred |
| 14 | 0x61a768 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33, 4) | inferred |
| 15 | 0x61a768 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 16 | 0x61a76c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 17 | 0x61a76c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001b0, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001b0, 16) | inferred |
| 18 | 0x61a76c | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x35, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x35, 4) | inferred |
| 19 | 0x61a76c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x35, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x35, 4) | inferred |
| 20 | 0x61a76c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35, 4) | inferred |
| 21 | 0x61a76c | (unique, 0x100001b0, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001b0, 16) | (register, 0x5000, 16) | inferred |
| 22 | 0x61a774 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 23 | 0x61a774 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x38, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x38, 4) | inferred |
| 24 | 0x61a774 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x38, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x38, 4) | inferred |
| 25 | 0x61a774 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38, 4) | inferred |
| 26 | 0x61a77c | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 27 | 0x61a77c | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x3b, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x3b, 4) | inferred |
| 28 | 0x61a77c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3b, 4) | inferred |
| 29 | 0x61a77c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b, 4) | inferred |
| 30 | 0x61a784 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 31 | 0x61a784 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x3f, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x3f, 4) | inferred |
| 32 | 0x61a784 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3f, 4) | inferred |
| 33 | 0x61a784 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f, 4) | inferred |
| 34 | 0x61a788 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x61a788 | if ((unique, 0x31600, 1)) goto (ram, 0x61a7c4, 1) |  | (ram, 0x61a7c4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x61a798 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000fb, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000fb, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x61a798 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x47, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x47, 4) | inferred |
| 38 | 0x61a798 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x47, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x47, 4) | inferred |
| 39 | 0x61a798 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x47, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x47, 4) | inferred |
| 40 | 0x61a798 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 41 | 0x61a7a0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 42 | 0x61a7b4 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 43 | 0x61a7b4 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x57, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x57, 4) | inferred |
| 44 | 0x61a7b4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x57, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x57, 4) | inferred |
| 45 | 0x61a7b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x57, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x57, 4) | inferred |
| 46 | 0x61a7b8 | (register, 0x4000, 4) = (unique, 0x100000ac, 4) + (const, 0xffffffe8, 4) | (register, 0x4000, 4) | (unique, 0x100000ac, 4), (const, 0xffffffe8, 4) | exact |
| 47 | 0x61a7bc | (ram, 0x32b000, 8)((unique, 0x100001c8, 4)) |  | (ram, 0x32b000, 8), (unique, 0x100001c8, 4) | inferred |
| 48 | 0x61a7bc | (unique, 0x100000ac, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000ac, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x61a7bc | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x5a, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x61a7bc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x5a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x5a, 4) | inferred |
| 51 | 0x61a7bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5a, 4) | inferred |
| 52 | 0x61a7bc | (unique, 0x100001c8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001c8, 4) | (register, 0x4000, 4) | inferred |
| 53 | 0x61a7c0 | branch((ram, 0x61a948, 1)) |  | (ram, 0x61a948, 1) | inferred |
| 54 | 0x61a7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x61a7c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b54, 8) | inferred |
| 56 | 0x61a7c8 | (register, 0x105, 1) = int_less((unique, 0x100001c0, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x100001c0, 4), (const, 0x2, 4) | inferred |
| 57 | 0x61a7c8 | (unique, 0x100001c0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001c0, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x61a7cc | if ((register, 0x105, 1)) goto (ram, 0x61a7d8, 1) |  | (ram, 0x61a7d8, 1), (register, 0x105, 1) | inferred |
| 59 | 0x61a7d0 | (register, 0x4020, 1) = copy((const, 0xff, 1)) | (register, 0x4020, 1) | (const, 0xff, 1) | inferred |
| 60 | 0x61a7d4 | branch((ram, 0x61a834, 1)) |  | (ram, 0x61a834, 1) | inferred |
| 61 | 0x61a7e8 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 62 | 0x61a7ec | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd1fa0c, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd1fa0c, 4) | exact |
| 63 | 0x61a7f4 | (unique, 0x2000, 1) = int_less((unique, 0x79a00, 4), (const, 0xb, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (const, 0xb, 4) | inferred |
| 64 | 0x61a7f4 | if ((unique, 0x2000, 1)) goto (ram, 0x61a814, 1) |  | (ram, 0x61a814, 1), (unique, 0x2000, 1) | inferred |
| 65 | 0x61a7fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x61a7fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b28, 8) | inferred |
| 67 | 0x61a800 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | exact |
| 68 | 0x61a804 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 69 | 0x61a804 | (ram, 0xd1fa0c, 4) = indirect((unique, 0x100001ac, 4), (const, 0x1ab, 4)) | (ram, 0xd1fa0c, 4) | (unique, 0x100001ac, 4), (const, 0x1ab, 4) | inferred |
| 70 | 0x61a804 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1ab, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1ab, 4) | inferred |
| 71 | 0x61a804 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ab, 4) | inferred |
| 72 | 0x61a804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b28, 8) | inferred |
| 73 | 0x61a804 | (unique, 0x100001ac, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001ac, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x61a814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x61a814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b28, 8) | inferred |
| 76 | 0x61a81c | (unique, 0x1000018f, 1) = int_sless((unique, 0x1000018b, 4), (const, 0x1, 4)) | (unique, 0x1000018f, 1) | (unique, 0x1000018b, 4), (const, 0x1, 4) | inferred |
| 77 | 0x61a81c | if ((unique, 0x1000018f, 1)) goto (ram, 0x61a82c, 1) |  | (ram, 0x61a82c, 1), (unique, 0x1000018f, 1) | inferred |
| 78 | 0x61a81c | (unique, 0x1000018b, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x1000018b, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 79 | 0x61a81c | (unique, 0x10000190, 4) = phi((ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)) | (unique, 0x10000190, 4) | (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | inferred |
| 80 | 0x61a81c | (unique, 0x10000194, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (unique, 0x10000194, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 81 | 0x61a81c | (unique, 0x10000198, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (unique, 0x10000198, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 82 | 0x61a820 | (register, 0x4040, 4) = copy((const, 0x12c, 4)) | (register, 0x4040, 4) | (const, 0x12c, 4) | inferred |
| 83 | 0x61a824 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 84 | 0x61a824 | (ram, 0xd1fa0c, 4) = indirect((unique, 0x10000190, 4), (const, 0x1be, 4)) | (ram, 0xd1fa0c, 4) | (unique, 0x10000190, 4), (const, 0x1be, 4) | inferred |
| 85 | 0x61a824 | (ram, 0xcdc560, 4) = indirect((unique, 0x10000194, 4), (const, 0x1be, 4)) | (ram, 0xcdc560, 4) | (unique, 0x10000194, 4), (const, 0x1be, 4) | inferred |
| 86 | 0x61a824 | (ram, 0xd9b32c, 4) = indirect((unique, 0x10000198, 4), (const, 0x1be, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x10000198, 4), (const, 0x1be, 4) | inferred |
| 87 | 0x61a824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b54, 8) | inferred |
| 88 | 0x61a828 | *((unique, 0xc000, 8)) = (const, 0x12c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4) | exact |
| 89 | 0x61a828 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x1c0, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x1c0, 4) | inferred |
| 90 | 0x61a828 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1c0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1c0, 4) | inferred |
| 91 | 0x61a828 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 92 | 0x61a828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b28, 8) | inferred |
| 93 | 0x61a82c | (register, 0x4040, 4) = phi((unique, 0x1000018b, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000018b, 4), (register, 0x4040, 4) | inferred |
| 94 | 0x61a82c | (ram, 0xd1fa0c, 4) = phi((unique, 0x10000190, 4), (ram, 0xd1fa0c, 4)) | (ram, 0xd1fa0c, 4) | (unique, 0x10000190, 4), (ram, 0xd1fa0c, 4) | inferred |
| 95 | 0x61a82c | (ram, 0xcdc560, 4) = phi((unique, 0x10000194, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (unique, 0x10000194, 4), (ram, 0xcdc560, 4) | inferred |
| 96 | 0x61a82c | (ram, 0xd9b32c, 4) = phi((unique, 0x10000198, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x10000198, 4), (ram, 0xd9b32c, 4) | inferred |
| 97 | 0x61a830 | (unique, 0x4400, 1) = int_sless((const, 0xff, 4), (register, 0x4040, 4)) | (unique, 0x4400, 1) | (const, 0xff, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x61a830 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 99 | 0x61a830 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 100 | 0x61a830 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 101 | 0x61a830 | (unique, 0x3cc00, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x3cc00, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x61a834 | (ram, 0xd1fa0c, 4) = phi((ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | inferred |
| 103 | 0x61a834 | (register, 0x4020, 1) = phi((register, 0x4020, 1), (unique, 0x3cc00, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (unique, 0x3cc00, 1) | inferred |
| 104 | 0x61a834 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 105 | 0x61a834 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 106 | 0x61a834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 107 | 0x61a844 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 108 | 0x61a844 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0xce, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0xce, 4) | inferred |
| 109 | 0x61a844 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xce, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xce, 4) | inferred |
| 110 | 0x61a844 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xce, 4) | inferred |
| 111 | 0x61a848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x61a84c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x61a84c | (unique, 0x100001c4, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001c4, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 114 | 0x61a84c | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0xd7, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0xd7, 4) | inferred |
| 115 | 0x61a84c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd7, 4) | inferred |
| 116 | 0x61a84c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 117 | 0x61a84c | (register, 0x4000, 4) = cast((unique, 0x100001c4, 4)) | (register, 0x4000, 4) | (unique, 0x100001c4, 4) | inferred |
| 118 | 0x61a850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x61a850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b54, 8) | inferred |
| 120 | 0x61a870 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 121 | 0x61a880 | (register, 0x4008, 8) = copy((const, 0x854377, 8)) | (register, 0x4008, 8) | (const, 0x854377, 8) | inferred |
| 122 | 0x61a884 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 123 | 0x61a894 | (register, 0x4008, 8) = copy((const, 0x854367, 8)) | (register, 0x4008, 8) | (const, 0x854367, 8) | inferred |
| 124 | 0x61a898 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 125 | 0x61a8a8 | (unique, 0x23700, 8) = copy((const, 0x85434f, 8)) | (unique, 0x23700, 8) | (const, 0x85434f, 8) | inferred |
| 126 | 0x61a8ac | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 127 | 0x61a8b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x61a8b4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 129 | 0x61a8b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 130 | 0x61a8b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x61a8b8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x61a8b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 133 | 0x61a8c8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 134 | 0x61a8cc | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 135 | 0x61a8cc | (register, 0x4048, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 136 | 0x61a8d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 137 | 0x61a8d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x61a8d0 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 139 | 0x61a8f0 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 140 | 0x61a900 | (register, 0x4008, 8) = copy((const, 0x854387, 8)) | (register, 0x4008, 8) | (const, 0x854387, 8) | inferred |
| 141 | 0x61a904 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 142 | 0x61a914 | (register, 0x4008, 8) = copy((const, 0x85435f, 8)) | (register, 0x4008, 8) | (const, 0x85435f, 8) | inferred |
| 143 | 0x61a918 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 144 | 0x61a928 | (register, 0x4008, 8) = copy((const, 0x854357, 8)) | (register, 0x4008, 8) | (const, 0x854357, 8) | inferred |
| 145 | 0x61a92c | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 146 | 0x61a93c | (unique, 0x23700, 8) = copy((const, 0x85436f, 8)) | (unique, 0x23700, 8) | (const, 0x85436f, 8) | inferred |
| 147 | 0x61a940 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000010b, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000010b, 8), (register, 0x4008, 8) | inferred |
| 148 | 0x61a940 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 149 | 0x61a940 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x1f6, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x1f6, 4) | inferred |
| 150 | 0x61a940 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1f6, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1f6, 4) | inferred |
| 151 | 0x61a940 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f6, 4) | inferred |
| 152 | 0x61a940 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 153 | 0x61a948 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x61a948 | (ram, 0xd1fa0c, 4) = phi((ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | inferred |
| 155 | 0x61a948 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 156 | 0x61a948 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 157 | 0x61a954 | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x44188000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x44188000, 4) | inferred |
| 158 | 0x61a954 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x65, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x65, 4) | inferred |
| 159 | 0x61a954 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x65, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x65, 4) | inferred |
| 160 | 0x61a954 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x65, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x65, 4) | inferred |
| 161 | 0x61a968 | (register, 0x5120, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5120, 4) | (ram, 0xd9b32c, 4) | inferred |
| 162 | 0x61a96c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x61a96c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 164 | 0x61a96c | (register, 0x5000, 4) = copy((const, 0x41200000, 4)) | (register, 0x5000, 4) | (const, 0x41200000, 4) | inferred |
| 165 | 0x61a96c | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x61a96c | (ram, 0xd1fa0c, 4) = phi((ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | inferred |
| 167 | 0x61a96c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 168 | 0x61a96c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 169 | 0x61a970 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x61a970 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 171 | 0x61a970 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x61a970 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x61a970 | (ram, 0xd1fa0c, 4) = phi((ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (ram, 0xd1fa0c, 4) | inferred |
| 174 | 0x61a970 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 175 | 0x61a970 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 176 | 0x61a974 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 177 | 0x61a974 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x7e, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x7e, 4) | inferred |
| 178 | 0x61a974 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x7e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x7e, 4) | inferred |
| 179 | 0x61a974 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7e, 4) | inferred |
| 180 | 0x61a978 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x61a984 | (ram, 0x31ebf0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ebf0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 182 | 0x61a984 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x89, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x89, 4) | inferred |
| 183 | 0x61a984 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x89, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x89, 4) | inferred |
| 184 | 0x61a984 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89, 4) | inferred |
| 185 | 0x61a99c | return  |  | (const, 0x0, 8) | inferred |
| 186 | 0x61a99c | (ram, 0xd1fa0c, 4) = copy((ram, 0xd1fa0c, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4) | inferred |
| 187 | 0x61a99c | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 188 | 0x61a99c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 189 | 0x61a9ac | (register, 0x4008, 8) = copy((const, 0x85438f, 8)) | (register, 0x4008, 8) | (const, 0x85438f, 8) | inferred |
| 190 | 0x61a9b0 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 191 | 0x61a9bc | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0x0, 1) | inferred |
| 192 | 0x61a9c8 | (unique, 0x23700, 8) = copy((const, 0x854397, 8)) | (unique, 0x23700, 8) | (const, 0x854397, 8) | inferred |
| 193 | 0x61a9cc | (unique, 0x23700, 8) = copy((const, 0x85439f, 8)) | (unique, 0x23700, 8) | (const, 0x85439f, 8) | inferred |
| 194 | 0x61a9d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 195 | 0x61a9d0 | (unique, 0x3b500, 8) = phi((unique, 0x1000019c, 8), (unique, 0x100001a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | inferred |
| 196 | 0x61a9d0 | (unique, 0x1000019c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019c, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x61a9d0 | (unique, 0x100001a4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a4, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x61a9d4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000103, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000103, 8), (unique, 0x3b500, 8) | inferred |
| 199 | 0x61a9d4 | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x158, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x158, 4) | inferred |
| 200 | 0x61a9d4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x158, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x158, 4) | inferred |
| 201 | 0x61a9d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x158, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x158, 4) | inferred |
| 202 | 0x61a9d4 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 203 | 0x61a9e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x61a9e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 205 | 0x61a9ec | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x44188000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x44188000, 4) | inferred |
| 206 | 0x61a9ec | (ram, 0xd1fa0c, 4) = indirect((ram, 0xd1fa0c, 4), (const, 0x166, 4)) | (ram, 0xd1fa0c, 4) | (ram, 0xd1fa0c, 4), (const, 0x166, 4) | inferred |
| 207 | 0x61a9ec | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x166, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x166, 4) | inferred |
| 208 | 0x61a9ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x166, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x166, 4) | inferred |
| 209 | 0x61a9fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 210 | 0x61aa04 | (register, 0x5120, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5120, 4) | (ram, 0xd9b32c, 4) | inferred |
| 211 | 0x61aa08 | if ((register, 0x108, 1)) goto (ram, 0x61a96c, 1) |  | (ram, 0x61a96c, 1), (register, 0x108, 1) | inferred |
| 212 | 0x61aa0c | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 213 | 0x61aa10 | branch((ram, 0x61a970, 1)) |  | (ram, 0x61a970, 1) | inferred |
| 214 | 0x61aa20 | (register, 0x4008, 8) = copy((const, 0x85437f, 8)) | (register, 0x4008, 8) | (const, 0x85437f, 8) | inferred |
| 215 | 0x61aa24 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |
| 216 | 0x61aa34 | (unique, 0x23700, 8) = copy((const, 0x854397, 8)) | (unique, 0x23700, 8) | (const, 0x854397, 8) | inferred |
| 217 | 0x61aa38 | branch((ram, 0x61a940, 1)) |  | (ram, 0x61a940, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x61a728\n0x61a750"]
    BB1["Block 1\n0x61a75c\n0x61a760"]
    BB2["Block 2\n0x61a754\n0x61a758"]
    BB3["Block 3\n0x61a764\n0x61a788"]
    BB4["Block 4\n0x61a7c4\n0x61a7cc"]
    BB5["Block 5\n0x61a7d8\n0x61a7f4"]
    BB6["Block 6\n0x61a814\n0x61a81c"]
    BB7["Block 7\n0x61a7f8\n0x61a80c"]
    BB8["Block 8\n0x61a81c\n0x61a81c"]
    BB9["Block 9\n0x61a820\n0x61a828"]
    BB10["Block 10\n0x61a82c\n0x61a830"]
    BB11["Block 11\n0x61a830\n0x61a830"]
    BB12["Block 12\n0x61a830\n0x61a830"]
    BB13["Block 13\n0x61a7d0\n0x61a7d4"]
    BB14["Block 14\n0x61a834\n0x61a870"]
    BB15["Block 15\n0x61a8b0\n0x61a8f0"]
    BB16["Block 16\n0x61aa28\n0x61aa38"]
    BB17["Block 17\n0x61aa14\n0x61aa24"]
    BB18["Block 18\n0x61a8f4\n0x61a904"]
    BB19["Block 19\n0x61a9b4\n0x61a9d0"]
    BB20["Block 20\n0x61a9d0\n0x61a9d0"]
    BB21["Block 21\n0x61a9d0\n0x61aa08"]
    BB22["Block 22\n0x61aa0c\n0x61aa10"]
    BB23["Block 23\n0x61a9a0\n0x61a9b0"]
    BB24["Block 24\n0x61a930\n0x61a93c"]
    BB25["Block 25\n0x61a89c\n0x61a8ac"]
    BB26["Block 26\n0x61a91c\n0x61a92c"]
    BB27["Block 27\n0x61a888\n0x61a898"]
    BB28["Block 28\n0x61a908\n0x61a918"]
    BB29["Block 29\n0x61a874\n0x61a884"]
    BB30["Block 30\n0x61a940\n0x61a944"]
    BB31["Block 31\n0x61a78c\n0x61a7c0"]
    BB32["Block 32\n0x61a948\n0x61a968"]
    BB33["Block 33\n0x61a96c\n0x61a96c"]
    BB34["Block 34\n0x61a970\n0x61a99c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB29
    BB14 -->|"switch case"| BB28
    BB14 -->|"switch case"| BB27
    BB14 -->|"switch case"| BB26
    BB14 -->|"switch case"| BB25
    BB14 -->|"switch case"| BB24
    BB14 -->|"switch case"| BB15
    BB15 -->|"switch case"| BB23
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB16 -->|"fallthrough"| BB30
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a728 | 0x61a750 | 0 | 2 |
| 1 | 0x61a75c | 0x61a760 | 1 | 1 |
| 2 | 0x61a754 | 0x61a758 | 1 | 1 |
| 3 | 0x61a764 | 0x61a788 | 2 | 2 |
| 4 | 0x61a7c4 | 0x61a7cc | 1 | 2 |
| 5 | 0x61a7d8 | 0x61a7f4 | 1 | 2 |
| 6 | 0x61a814 | 0x61a81c | 1 | 1 |
| 7 | 0x61a7f8 | 0x61a80c | 1 | 1 |
| 8 | 0x61a81c | 0x61a81c | 2 | 2 |
| 9 | 0x61a820 | 0x61a828 | 1 | 1 |
| 10 | 0x61a82c | 0x61a830 | 2 | 2 |
| 11 | 0x61a830 | 0x61a830 | 1 | 1 |
| 12 | 0x61a830 | 0x61a830 | 2 | 1 |
| 13 | 0x61a7d0 | 0x61a7d4 | 1 | 1 |
| 14 | 0x61a834 | 0x61a870 | 2 | 7 |
| 15 | 0x61a8b0 | 0x61a8f0 | 1 | 5 |
| 16 | 0x61aa28 | 0x61aa38 | 1 | 1 |
| 17 | 0x61aa14 | 0x61aa24 | 1 | 1 |
| 18 | 0x61a8f4 | 0x61a904 | 1 | 1 |
| 19 | 0x61a9b4 | 0x61a9d0 | 1 | 2 |
| 20 | 0x61a9d0 | 0x61a9d0 | 1 | 1 |
| 21 | 0x61a9d0 | 0x61aa08 | 2 | 2 |
| 22 | 0x61aa0c | 0x61aa10 | 1 | 1 |
| 23 | 0x61a9a0 | 0x61a9b0 | 1 | 1 |
| 24 | 0x61a930 | 0x61a93c | 1 | 1 |
| 25 | 0x61a89c | 0x61a8ac | 1 | 1 |
| 26 | 0x61a91c | 0x61a92c | 1 | 1 |
| 27 | 0x61a888 | 0x61a898 | 1 | 1 |
| 28 | 0x61a908 | 0x61a918 | 1 | 1 |
| 29 | 0x61a874 | 0x61a884 | 1 | 1 |
| 30 | 0x61a940 | 0x61a944 | 10 | 1 |
| 31 | 0x61a78c | 0x61a7c0 | 1 | 1 |
| 32 | 0x61a948 | 0x61a968 | 2 | 1 |
| 33 | 0x61a96c | 0x61a96c | 2 | 1 |
| 34 | 0x61a970 | 0x61a99c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x61a728\n0x61a753"]
    BB1["Block 1\n0x61a754\n0x61a75b"]
    BB2["Block 2\n0x61a75c\n0x61a763"]
    BB3["Block 3\n0x61a764\n0x61a78b"]
    BB4["Block 4\n0x61a78c\n0x61a7c3"]
    BB5["Block 5\n0x61a7c4\n0x61a7cf"]
    BB6["Block 6\n0x61a7d0\n0x61a7d7"]
    BB7["Block 7\n0x61a7d8\n0x61a7f7"]
    BB8["Block 8\n0x61a7f8\n0x61a80f"]
    BB9["Block 9\n0x61a810\n0x61a813"]
    BB10["Block 10\n0x61a814\n0x61a81f"]
    BB11["Block 11\n0x61a820\n0x61a82b"]
    BB12["Block 12\n0x61a82c\n0x61a833"]
    BB13["Block 13\n0x61a834\n0x61a85f"]
    BB14["Block 14\n0x61a860\n0x61a86f"]
    BB15["Block 15\n0x61a870\n0x61a873"]
    BB16["Block 16\n0x61a874\n0x61a887"]
    BB17["Block 17\n0x61a888\n0x61a89b"]
    BB18["Block 18\n0x61a89c\n0x61a8af"]
    BB19["Block 19\n0x61a8b0\n0x61a8df"]
    BB20["Block 20\n0x61a8e0\n0x61a8ef"]
    BB21["Block 21\n0x61a8f0\n0x61a8f3"]
    BB22["Block 22\n0x61a8f4\n0x61a907"]
    BB23["Block 23\n0x61a908\n0x61a91b"]
    BB24["Block 24\n0x61a91c\n0x61a92f"]
    BB25["Block 25\n0x61a930\n0x61a93f"]
    BB26["Block 26\n0x61a940\n0x61a947"]
    BB27["Block 27\n0x61a948\n0x61a96b"]
    BB28["Block 28\n0x61a96c\n0x61a96f"]
    BB29["Block 29\n0x61a970\n0x61a99f"]
    BB30["Block 30\n0x61a9a0\n0x61a9b3"]
    BB31["Block 31\n0x61a9b4\n0x61aa0b"]
    BB32["Block 32\n0x61aa0c\n0x61aa13"]
    BB33["Block 33\n0x61aa14\n0x61aa27"]
    BB34["Block 34\n0x61aa28\n0x61aa3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB27
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB23
    BB15 -->|"COMPUTED JUMP"| BB17
    BB15 -->|"COMPUTED JUMP"| BB24
    BB15 -->|"COMPUTED JUMP"| BB18
    BB15 -->|"COMPUTED JUMP"| BB25
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"UNCONDITIONAL JUMP"| BB26
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"COMPUTED JUMP"| BB30
    BB21 -->|"COMPUTED JUMP"| BB31
    BB21 -->|"COMPUTED JUMP"| BB22
    BB21 -->|"COMPUTED JUMP"| BB33
    BB21 -->|"COMPUTED JUMP"| BB34
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"UNCONDITIONAL JUMP"| BB26
    BB31 -->|"CONDITIONAL JUMP"| BB28
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB29
    BB33 -->|"UNCONDITIONAL JUMP"| BB26
    BB34 -->|"UNCONDITIONAL JUMP"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61a728 | 0x61a753 | 11 |
| 1 | 0x61a754 | 0x61a75b | 2 |
| 2 | 0x61a75c | 0x61a763 | 2 |
| 3 | 0x61a764 | 0x61a78b | 10 |
| 4 | 0x61a78c | 0x61a7c3 | 14 |
| 5 | 0x61a7c4 | 0x61a7cf | 3 |
| 6 | 0x61a7d0 | 0x61a7d7 | 2 |
| 7 | 0x61a7d8 | 0x61a7f7 | 8 |
| 8 | 0x61a7f8 | 0x61a80f | 6 |
| 9 | 0x61a810 | 0x61a813 | 1 |
| 10 | 0x61a814 | 0x61a81f | 3 |
| 11 | 0x61a820 | 0x61a82b | 3 |
| 12 | 0x61a82c | 0x61a833 | 2 |
| 13 | 0x61a834 | 0x61a85f | 11 |
| 14 | 0x61a860 | 0x61a86f | 4 |
| 15 | 0x61a870 | 0x61a873 | 1 |
| 16 | 0x61a874 | 0x61a887 | 5 |
| 17 | 0x61a888 | 0x61a89b | 5 |
| 18 | 0x61a89c | 0x61a8af | 5 |
| 19 | 0x61a8b0 | 0x61a8df | 12 |
| 20 | 0x61a8e0 | 0x61a8ef | 4 |
| 21 | 0x61a8f0 | 0x61a8f3 | 1 |
| 22 | 0x61a8f4 | 0x61a907 | 5 |
| 23 | 0x61a908 | 0x61a91b | 5 |
| 24 | 0x61a91c | 0x61a92f | 5 |
| 25 | 0x61a930 | 0x61a93f | 4 |
| 26 | 0x61a940 | 0x61a947 | 2 |
| 27 | 0x61a948 | 0x61a96b | 9 |
| 28 | 0x61a96c | 0x61a96f | 1 |
| 29 | 0x61a970 | 0x61a99f | 12 |
| 30 | 0x61a9a0 | 0x61a9b3 | 5 |
| 31 | 0x61a9b4 | 0x61aa0b | 22 |
| 32 | 0x61aa0c | 0x61aa13 | 2 |
| 33 | 0x61aa14 | 0x61aa27 | 5 |
| 34 | 0x61aa28 | 0x61aa3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 13 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 15 | 19 |
| 21 | 22 |
| 15 | 23 |
| 14 | 24 |
| 14 | 25 |
| 14 | 26 |
| 14 | 27 |
| 14 | 28 |
| 14 | 29 |
| 14 | 30 |
| 3 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 7 | 0..6 | 29, 28, 27, 26, 25, 24, 15 | out_edges=7 |
| cfg_multiway | 15 | — | 5 | 0..4 | 23, 19, 18, 17, 16 | out_edges=5 |
| jump_table_candidate | 14 | 0x61a870 | None | unknown |  | LOAD |
| jump_table_candidate | 15 | 0x61a8f0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | passedHelper | char * |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x31ebf0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |

## Call Graph

```mermaid
flowchart LR
    DisplayHelperText["DisplayHelperText"]
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> DisplayHelperText
    StretchY_callee["StretchY"]
    DisplayHelperText -->|"call"| StretchY_callee
    SetScale_callee["SetScale"]
    DisplayHelperText -->|"call"| SetScale_callee
    SetFontStyle_callee["SetFontStyle"]
    DisplayHelperText -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    DisplayHelperText -->|"call"| SetOrientation_callee
    SetEdge_callee["SetEdge"]
    DisplayHelperText -->|"call"| SetEdge_callee
    Get_callee["Get"]
    DisplayHelperText -->|"call"| Get_callee
    CRGBA_callee["CRGBA"]
    DisplayHelperText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DisplayHelperText -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    DisplayHelperText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DisplayHelperText -->|"call"| SetColor_callee
    Get_callee["Get"]
    DisplayHelperText -->|"call"| Get_callee
    StretchX_callee["StretchX"]
    DisplayHelperText -->|"call"| StretchX_callee
    StretchY_callee["StretchY"]
    DisplayHelperText -->|"call"| StretchY_callee
    PrintStringFromBottom_callee["PrintStringFromBottom"]
    DisplayHelperText -->|"call"| PrintStringFromBottom_callee
    Get_callee["Get"]
    DisplayHelperText -->|"call"| Get_callee
    StretchX_callee["StretchX"]
    DisplayHelperText -->|"call"| StretchX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61a768` | No | Yes | StretchY |
| `SetScale` | `CFont` | `0x320440` | `0x61a76c` | No | Yes | SetScale |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61a774` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61a77c` | No | Yes | SetOrientation |
| `SetEdge` | `CFont` | `0x319c70` | `0x61a784` | No | Yes | SetEdge |
| `Get` | `CText` | `0x319730` | `0x61a798` | No | Yes | Get |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61a7b4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61a7bc` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61a844` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61a84c` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x61a940` | No | Yes | Get |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a954` | No | Yes | StretchX |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61a974` | No | Yes | StretchY |
| `PrintStringFromBottom` | `CFont` | `0x31ebf0` | `0x61a984` | No | Yes | PrintStringFromBottom |
| `Get` | `CText` | `0x319730` | `0x61a9d4` | No | Yes | Get |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a9ec` | No | Yes | StretchX |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a080` | — | — | INDIRECTION | No | Yes |
| `0x8d6830` | — | — | DATA | No | Yes |
| `0x619418` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619488` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6198fc` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

