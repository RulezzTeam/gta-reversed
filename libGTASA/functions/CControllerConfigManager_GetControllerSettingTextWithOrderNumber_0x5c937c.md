# Function: `GetControllerSettingTextWithOrderNumber`

> **Qualified Name:** `CControllerConfigManager::GetControllerSettingTextWithOrderNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c937c` |
| **Signature** | `GxtChar * GetControllerSettingTextWithOrderNumber(CControllerConfigManager * this, e_ControllerAction Action, eContSetOrder OrderSet)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5c937c` .. `0x5c9473` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3894
DWARF DIE: 997d06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetControllerSettingTextWithOrderNumber(CControllerConfigManager * this, e_ControllerAction Action, eContSetOrder OrderSet)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c937c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetControllerSettingTextWithOrderNumber(CControllerConfigManager * this, e_ControllerAction Action, eContSetOrder OrderSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetControllerSettingTextKeyBoard @ 0x5c9474 | CControllerConfigManager
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: eControllerType | eControllerType
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eContSetOrder | eContSetOrder
 */

/* ControllerConfig.cpp:3894
   DWARF DIE: 997d06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar *
   GetControllerSettingTextWithOrderNumber(CControllerConfigManager * this, e_ControllerAction
   Action, eContSetOrder OrderSet) */

GxtChar * __thiscall
CControllerConfigManager::GetControllerSettingTextWithOrderNumber
          (CControllerConfigManager *this,e_ControllerAction Action,eContSetOrder OrderSet)

{
  uint uVar1;
  GxtChar *pGVar2;
  eControllerType ArrayToEnter;
  
                    /* Unresolved local var: int ControllerTypes@[???] */
  if (this->ConfigurationForAction[Action][0].m_uiSetOrder == OrderSet) {
    ArrayToEnter = KEYBOARD;
  }
  else {
    if (this->ConfigurationForAction[Action][1].m_uiSetOrder != OrderSet) {
      if (this->ConfigurationForAction[Action][2].m_uiSetOrder == OrderSet) {
                    /* Begin: inline GxtChar *
                       GetControllerSettingTextMouse(CControllerConfigManager * this,
                       e_ControllerAction Action) */
        uVar1 = this->ConfigurationForAction[Action][2].m_uiActionInitiator - 1;
        if (uVar1 < 7) {
          pGVar2 = CText::Get(&TheText,(&PTR_s_FEC_MSL_0092fdd0)[(int)uVar1]);
          return pGVar2;
        }
      }
      else {
                    /* Begin: inline GxtChar *
                       GetControllerSettingTextJoystick(CControllerConfigManager * this,
                       e_ControllerAction Action) */
        if ((this->ConfigurationForAction[Action][3].m_uiSetOrder == OrderSet) &&
           (this->ConfigurationForAction[Action][3].m_uiActionInitiator != 0)) {
          pGVar2 = CText::Get(&TheText,"FEC_JBO");
          CMessages::InsertNumberInString
                    (pGVar2,this->ConfigurationForAction[Action][3].m_uiActionInitiator,-1,-1,-1,-1,
                     -1,GetControllerSettingTextJoystick::NewStringWithNumber);
          return GetControllerSettingTextJoystick::NewStringWithNumber;
        }
      }
      return (GxtChar *)0x0;
    }
    ArrayToEnter = OPTIONAL_EXTRA_KEY;
  }
  pGVar2 = GetControllerSettingTextKeyBoard(this,Action,ArrayToEnter);
  return pGVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c9388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c9390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5c9390` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c9390` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5c9390` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c9390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c9394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 13 | `0x5c9398` | **CBRANCH** | `` | `(ram, 0x5c93a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5c939c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5c93a0` | **BRANCH** | `` | `(ram, 0x5c93b4, 1)` | Unconditional jump to target address |
| 16 | `0x5c93a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5c93a4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c93a4` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c93a4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c93a4` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c93a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c93a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5c93ac` | **CBRANCH** | `` | `(ram, 0x5c93c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5c93b0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x5c93b4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5c93bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 27 | `0x5c93bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x5c93c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5c93c4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c93c4` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5c93c4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c93c4` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c93c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c93c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 35 | `0x5c93cc` | **CBRANCH** | `` | `(ram, 0x5c9400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c93d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 37 | `0x5c93d0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c93d0` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c93d0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c93d0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c93d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5c93d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x5c93dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 44 | `0x5c93dc` | **CBRANCH** | `` | `(ram, 0x5c9460, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5c93ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000029a, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x5c93ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x5c93ec` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x92fdd0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c93ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5c93ec` | **CAST** | `(unique, 0x1000029a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 50 | `0x5c93fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000059, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x5c93fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x5c93fc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c9400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5c9400` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c9400` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c9400` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c9400` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5c9400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c9404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 60 | `0x5c9408` | **CBRANCH** | `` | `(ram, 0x5c9460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5c9410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 62 | `0x5c9410` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c9410` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5c9410` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c9410` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c9410` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5c9414` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x5c9414` | **CBRANCH** | `` | `(ram, 0x5c9460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5c942c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c942c` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5c942c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c942c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5c9430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000061, 8), (unique, 0x10000041, 8)` | Direct function call |
| 74 | `0x5c9430` | **COPY** | `(unique, 0x10000041, 8)` | `(const, 0x84fecf, 8)` | Direct copy/assignment of a value |
| 75 | `0x5c9430` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c9434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 77 | `0x5c9434` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5c9458` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 79 | `0x5c9458` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xcc0cac, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c9468` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x5c9468` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xcc0cac, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c9470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x5c9470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 93 | 546 | 453 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 195 | 214 | 19 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 133 | 134 | 1 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 51 | 426 | 375 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 425 | 426 | 1 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 426 | 427 | 1 |
| Action | (register, 0x4008, 4) | ? | — | 51 | 545 | 494 |
| this | (register, 0x4000, 8) | ? | — | 51 | 502 | 451 |
| OrderSet | (register, 0x4010, 4) | ? | — | 32 | 155 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |
| OrderSet | eContSetOrder | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| this | CControllerConfigManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ArrayToEnter | (register, 0x4010, 4) | 0x5c93b4 | CALL@0x5c93bc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c937c | — |
| block_1 | BlockNode | B1 | 0x5c939c | — |
| block_2 | BlockNode | B2 | 0x5c93a4 | — |
| block_3 | BlockNode | B3 | 0x5c93b0 | — |
| block_4 | BlockNode | B4 | 0x5c93b4 | — |
| block_5 | BlockNode | B5 | 0x5c93c0 | — |
| block_6 | BlockNode | B6 | 0x5c9400 | — |
| block_7 | BlockNode | B7 | 0x5c940c | — |
| block_8 | BlockNode | B8 | 0x5c9418 | — |
| block_9 | BlockNode | B9 | 0x5c93d0 | — |
| block_10 | BlockNode | B10 | 0x5c93e0 | — |
| block_11 | BlockNode | B11 | 0x5c9460 | — |
| stmt_0 | StmtNode | assignment | 0x5c9388 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9388 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c9388 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9388 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9388 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9388 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9388 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5c9390 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9390 | 8 |
| expr_17 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c9390 | 9 |
| expr_19 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000091, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x5c9390 | 10 |
| expr_21 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c9390 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9394 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5c9398 | 13 |
| expr_27 | ExprNode | None (ram, 0x5c93a4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c939c | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5c93a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5c93b4, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5c93a4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c93a4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c93a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000a9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x5c93a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c93a4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | assignment | 0x5c93a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c93a8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5c93ac | 23 |
| expr_47 | ExprNode | None (ram, 0x5c93c0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c93b0 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c93b4 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | call | 0x5c93bc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | return | 0x5c93bc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5c93c4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c93c4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c93c4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000f1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x5c93c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c93c4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x5c93c4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c93c8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5c93cc | 35 |
| expr_71 | ExprNode | None (ram, 0x5c9400, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5c93d0 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c93d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c93d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000109, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x5c93d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c93d0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c93d0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c93d4 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c93dc | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5c93dc | 44 |
| expr_89 | ExprNode | None (ram, 0x5c9460, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c93ec | 45 |
| expr_91 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000029a, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5c93ec | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c93ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x92fdd0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c93ec | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | assignment | 0x5c93ec | 49 |
| expr_99 | ExprNode | (unique, 0x1000029a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_100 | StmtNode | call | 0x5c93fc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000059, 8), (register,... | — | — |
| stmt_102 | StmtNode | return | 0x5c93fc | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c93fc | 52 |
| expr_105 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5c9400 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c9400 | 54 |
| expr_109 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c9400 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000129, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x5c9400 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c9400 | 57 |
| expr_115 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_116 | StmtNode | assignment | 0x5c9400 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c9404 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5c9408 | 60 |
| expr_121 | ExprNode | None (ram, 0x5c9460, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x5c9410 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c9410 | 62 |
| expr_125 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c9410 | 63 |
| expr_127 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000161, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x5c9410 | 64 |
| expr_129 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c9410 | 65 |
| expr_131 | ExprNode | (unique, 0x1000027a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c9410 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c9414 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5c9414 | 68 |
| expr_137 | ExprNode | None (ram, 0x5c9460, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c942c | 69 |
| expr_139 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c942c | 70 |
| expr_141 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000179, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x5c942c | 71 |
| expr_143 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c942c | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x5c9430 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000061, 8), (unique, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c9430 | 74 |
| expr_149 | ExprNode | (unique, 0x10000041, 8) (const, 0x84fecf, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c9430 | 75 |
| expr_151 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5c9434 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c9434 | 77 |
| expr_155 | ExprNode | (unique, 0x10000292, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x5c9458 | 78 |
| expr_157 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x5c9458 | 79 |
| expr_159 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xcc0cac, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c9468 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c9468 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xcc0cac, 8) | — | — |
| stmt_164 | StmtNode | return | 0x5c9470 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | return | 0x5c9470 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x5c9388 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x5c9390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5c9390 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 9 | 0x5c9390 | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5c9390 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5c9390 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5c9394 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 13 | 0x5c9398 | if ((register, 0x108, 1)) goto (ram, 0x5c93a4, 1) |  | (ram, 0x5c93a4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5c939c | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5c93a0 | branch((ram, 0x5c93b4, 1)) |  | (ram, 0x5c93b4, 1) | inferred |
| 16 | 0x5c93a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5c93a4 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 18 | 0x5c93a4 | (unique, 0x100001a2, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5c93a4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5c93a4 | (unique, 0x1000023a, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5c93a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5c93a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 23 | 0x5c93ac | if ((register, 0x108, 1)) goto (ram, 0x5c93c0, 1) |  | (ram, 0x5c93c0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5c93b0 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x5c93b4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 26 | 0x5c93bc | (register, 0x4000, 8) = (ram, 0x5c9474, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 27 | 0x5c93bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x5c93c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5c93c4 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 30 | 0x5c93c4 | (unique, 0x100001ba, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 31 | 0x5c93c4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5c93c4 | (unique, 0x1000024a, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5c93c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5c93c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 35 | 0x5c93cc | if ((register, 0x108, 1)) goto (ram, 0x5c9400, 1) |  | (ram, 0x5c9400, 1), (register, 0x108, 1) | inferred |
| 36 | 0x5c93d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 37 | 0x5c93d0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 38 | 0x5c93d0 | (unique, 0x100001d2, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5c93d0 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c93d0 | (unique, 0x1000025a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5c93d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5c93d4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 43 | 0x5c93dc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 44 | 0x5c93dc | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9460, 1) |  | (ram, 0x5c9460, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x5c93ec | (unique, 0xb700, 8) = int_sext((unique, 0x1000029a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000029a, 4) | inferred |
| 46 | 0x5c93ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x5c93ec | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x92fdd0, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x92fdd0, 8) | inferred |
| 48 | 0x5c93ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5c93ec | (unique, 0x1000029a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000029a, 4) | (unique, 0x78c00, 4) | inferred |
| 50 | 0x5c93fc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000059, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000059, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x5c93fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x5c93fc | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 53 | 0x5c9400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5c9400 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 55 | 0x5c9400 | (unique, 0x100001ea, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 56 | 0x5c9400 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c9400 | (unique, 0x1000026a, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5c9400 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5c9404 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 60 | 0x5c9408 | if ((register, 0x108, 1)) goto (ram, 0x5c9460, 1) |  | (ram, 0x5c9460, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5c9410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 62 | 0x5c9410 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 63 | 0x5c9410 | (unique, 0x10000202, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 64 | 0x5c9410 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5c9410 | (unique, 0x1000027a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5c9410 | (unique, 0xc000, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5c9414 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x5c9414 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9460, 1) |  | (ram, 0x5c9460, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x5c942c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 70 | 0x5c942c | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5c942c | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5c942c | (unique, 0x24100, 8) = ptradd((unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5c9430 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000061, 8), (unique, 0x10000041, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000061, 8), (unique, 0x10000041, 8) | inferred |
| 74 | 0x5c9430 | (unique, 0x10000041, 8) = copy((const, 0x84fecf, 8)) | (unique, 0x10000041, 8) | (const, 0x84fecf, 8) | inferred |
| 75 | 0x5c9430 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 76 | 0x5c9434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 77 | 0x5c9434 | (unique, 0x10000292, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5c9458 | (ram, 0x326000, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (unique, 0x10000051, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 79 | 0x5c9458 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0cac, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xcc0cac, 8) | inferred |
| 80 | 0x5c9468 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x5c9468 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0cac, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xcc0cac, 8) | inferred |
| 82 | 0x5c9470 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x5c9470 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5c937c\n0x5c9398"]
    BB1["Block 1\n0x5c939c\n0x5c93a0"]
    BB2["Block 2\n0x5c93a4\n0x5c93ac"]
    BB3["Block 3\n0x5c93b0\n0x5c93b0"]
    BB4["Block 4\n0x5c93b4\n0x5c93bc"]
    BB5["Block 5\n0x5c93c0\n0x5c93cc"]
    BB6["Block 6\n0x5c9400\n0x5c9408"]
    BB7["Block 7\n0x5c940c\n0x5c9414"]
    BB8["Block 8\n0x5c9418\n0x5c9470"]
    BB9["Block 9\n0x5c93d0\n0x5c93dc"]
    BB10["Block 10\n0x5c93e0\n0x5c93fc"]
    BB11["Block 11\n0x5c9460\n0x5c9470"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c937c | 0x5c9398 | 0 | 2 |
| 1 | 0x5c939c | 0x5c93a0 | 1 | 1 |
| 2 | 0x5c93a4 | 0x5c93ac | 1 | 2 |
| 3 | 0x5c93b0 | 0x5c93b0 | 1 | 1 |
| 4 | 0x5c93b4 | 0x5c93bc | 2 | 0 |
| 5 | 0x5c93c0 | 0x5c93cc | 1 | 2 |
| 6 | 0x5c9400 | 0x5c9408 | 1 | 2 |
| 7 | 0x5c940c | 0x5c9414 | 1 | 2 |
| 8 | 0x5c9418 | 0x5c9470 | 1 | 0 |
| 9 | 0x5c93d0 | 0x5c93dc | 1 | 2 |
| 10 | 0x5c93e0 | 0x5c93fc | 1 | 0 |
| 11 | 0x5c9460 | 0x5c9470 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5c937c\n0x5c939b"]
    BB1["Block 1\n0x5c939c\n0x5c93a3"]
    BB2["Block 2\n0x5c93a4\n0x5c93af"]
    BB3["Block 3\n0x5c93b0\n0x5c93b3"]
    BB4["Block 4\n0x5c93b4\n0x5c93bf"]
    BB5["Block 5\n0x5c93c0\n0x5c93cf"]
    BB6["Block 6\n0x5c93d0\n0x5c93df"]
    BB7["Block 7\n0x5c93e0\n0x5c93ff"]
    BB8["Block 8\n0x5c9400\n0x5c940b"]
    BB9["Block 9\n0x5c940c\n0x5c9417"]
    BB10["Block 10\n0x5c9418\n0x5c945f"]
    BB11["Block 11\n0x5c9460\n0x5c9463"]
    BB12["Block 12\n0x5c9464\n0x5c9473"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c937c | 0x5c939b | 8 |
| 1 | 0x5c939c | 0x5c93a3 | 2 |
| 2 | 0x5c93a4 | 0x5c93af | 3 |
| 3 | 0x5c93b0 | 0x5c93b3 | 1 |
| 4 | 0x5c93b4 | 0x5c93bf | 3 |
| 5 | 0x5c93c0 | 0x5c93cf | 4 |
| 6 | 0x5c93d0 | 0x5c93df | 4 |
| 7 | 0x5c93e0 | 0x5c93ff | 8 |
| 8 | 0x5c9400 | 0x5c940b | 3 |
| 9 | 0x5c940c | 0x5c9417 | 3 |
| 10 | 0x5c9418 | 0x5c945f | 18 |
| 11 | 0x5c9460 | 0x5c9463 | 1 |
| 12 | 0x5c9464 | 0x5c9473 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | this | CControllerConfigManager * |
| parameter | OrderSet | eContSetOrder |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c9474, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetControllerSettingTextWithOrderNumber["GetControllerSettingTextWithOrderNumber"]
    GetControllerSettingTextWithOrderNumber_caller["GetControllerSettingTextWithOrderNumber"]
    GetControllerSettingTextWithOrderNumber_caller --> GetControllerSettingTextWithOrderNumber
    GetControllerSettingTextKeyBoard_callee["GetControllerSettingTextKeyBoard"]
    GetControllerSettingTextWithOrderNumber -->|"call"| GetControllerSettingTextKeyBoard_callee
    Get_callee["Get"]
    GetControllerSettingTextWithOrderNumber -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextWithOrderNumber -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    GetControllerSettingTextWithOrderNumber -->|"call"| InsertNumberInString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` | `0x5c93bc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x5c93fc` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c9430` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x5c9458` | No | Yes | InsertNumberInString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948108` | — | — | DATA | No | Yes |
| `0x32e0bc` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878140` | — | — | INDIRECTION | No | Yes |
| `0x8ce5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | WRITE | Yes | Yes |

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

