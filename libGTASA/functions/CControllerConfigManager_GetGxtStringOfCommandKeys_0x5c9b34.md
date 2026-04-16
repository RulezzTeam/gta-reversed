# Function: `GetGxtStringOfCommandKeys`

> **Qualified Name:** `CControllerConfigManager::GetGxtStringOfCommandKeys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9b34` |
| **Signature** | `void GetGxtStringOfCommandKeys(CControllerConfigManager * this, UInt16 KeyIndex, GxtChar * pStringToFill, UInt16 MaximumLength)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x5c9b34` .. `0x5c9c97` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4276
DWARF DIE: 997e40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetGxtStringOfCommandKeys(CControllerConfigManager * this, UInt16 KeyIndex, GxtChar * pStringToFill, UInt16 MaximumLength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9b34
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void GetGxtStringOfCommandKeys(CControllerConfigManager * this, UInt16 KeyIndex, GxtChar * pStringToFill, UInt16 MaximumLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: GetControllerSettingTextKeyBoard @ 0x5c9474 | CControllerConfigManager
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * CALLEE: GxtStringCopy @ 0x325cb0 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* ControllerConfig.cpp:4276
   DWARF DIE: 997e40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetGxtStringOfCommandKeys(CControllerConfigManager * this, UInt16
   KeyIndex, GxtChar * pStringToFill, UInt16 MaximumLength) */

void __thiscall
CControllerConfigManager::GetGxtStringOfCommandKeys
          (CControllerConfigManager *this,UInt16 KeyIndex,GxtChar *pStringToFill,
          UInt16 MaximumLength)

{
  uint uVar1;
  UInt16 UVar2;
  GxtChar *pOriginalString;
  GxtChar *pGxtString;
  ulong uVar3;
  long lVar4;
  
                    /* Unresolved local var: GxtChar * pRetString@[???]
                       Unresolved local var: UInt32 TotalNumberOfOptions@[???]
                       Unresolved local var: UInt32 OptionOrderToDisplay@[???]
                       Unresolved local var: UInt32 NumOfOptionsFoundWithOrder@[???]
                       Unresolved local var: GxtChar * ControllerActionText@[???]
                       Unresolved local var: Int8 controlMethod@[???]
                       Unresolved local var: UInt16 BigStringLength@[???] */
  uVar3 = (ulong)KeyIndex;
  if (FrontEndMenuManager.m_ControlMethod == '\0') {
                    /* Begin: inline GxtChar *
                       GetControllerSettingTextMouse(CControllerConfigManager * this,
                       e_ControllerAction Action) */
    uVar1 = this->ConfigurationForAction[uVar3][2].m_uiActionInitiator - 1;
    if ((6 < uVar1) ||
       (pGxtString = CText::Get(&TheText,(&PTR_s_FEC_MSL_0092fdd0)[(int)uVar1]),
       pGxtString == (GxtChar *)0x0)) goto LAB_005c9bf0;
  }
  else {
                    /* Begin: inline GxtChar *
                       GetControllerSettingTextJoystick(CControllerConfigManager * this,
                       e_ControllerAction Action) */
    lVar4 = (long)(this->m_arrControllerActionName + -1) + 0x44 + uVar3 * 0x20;
    if (*(int *)(lVar4 + 0x3928) == 0) {
LAB_005c9bf0:
      pGxtString = GetControllerSettingTextKeyBoard(this,(uint)KeyIndex,KEYBOARD);
      if ((pGxtString == (GxtChar *)0x0) &&
         (pGxtString = GetControllerSettingTextKeyBoard(this,(uint)KeyIndex,OPTIONAL_EXTRA_KEY),
         pGxtString == (GxtChar *)0x0)) {
                    /* Begin: inline GxtChar *
                       GetControllerSettingTextJoystick(CControllerConfigManager * this,
                       e_ControllerAction Action) */
        lVar4 = (long)(this->m_arrControllerActionName + -1) + 0x44 + uVar3 * 0x20;
        if (*(int *)(lVar4 + 0x3928) != 0) goto LAB_005c9b74;
                    /* Begin: inline GxtChar *
                       GetControllerSettingTextMouse(CControllerConfigManager * this,
                       e_ControllerAction Action) */
        uVar1 = *(int *)(lVar4 + 0x3920) - 1;
        if (6 < uVar1) {
          pGxtString = (GxtChar *)0x0;
          UVar2 = 0;
          goto LAB_005c9c28;
        }
        pGxtString = CText::Get(&TheText,(&PTR_s_FEC_MSL_0092fdd0)[(int)uVar1]);
        if (pGxtString == (GxtChar *)0x0) {
          UVar2 = 0;
          goto LAB_005c9c28;
        }
      }
    }
    else {
LAB_005c9b74:
      pOriginalString = CText::Get(&TheText,"FEC_JBO");
      pGxtString = GetControllerSettingTextJoystick::NewStringWithNumber;
      CMessages::InsertNumberInString
                (pOriginalString,*(Int32 *)(lVar4 + 0x3928),-1,-1,-1,-1,-1,
                 GetControllerSettingTextJoystick::NewStringWithNumber);
    }
  }
  UVar2 = CMessages::GetGxtStringLength(pGxtString);
LAB_005c9c28:
  CMessages::GxtStringCopy(pStringToFill,pGxtString,MaximumLength - UVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9b34` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9b64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1dee0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x5c9b64` | **CBRANCH** | `` | `(ram, 0x5c9bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c9b68` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Integer multiplication |
| 4 | `0x5c9b68` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c9b68` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8), (const, 0x50...` | Pointer arithmetic with element-size scaling |
| 6 | `0x5c9b68` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000177, 8), (const, 0x44, 8)` | Integer addition |
| 7 | `0x5c9b68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000011b, 8), (unique, 0x8800, 8)` | Integer addition |
| 8 | `0x5c9b68` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 9 | `0x5c9b6c` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x24100, 8), (const, 0x3928, 8)` | Integer addition |
| 10 | `0x5c9b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5c9b6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 12 | `0x5c9b70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x5c9b70` | **CBRANCH** | `` | `(ram, 0x5c9bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5c9b74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5c9b74` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5c9b88` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4040, 8), (const, 0x3928, 8)` | Integer addition |
| 17 | `0x5c9b88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 18 | `0x5c9b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000093, 8), (unique, 0x10000073, 8)` | Direct function call |
| 19 | `0x5c9b8c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5c9b8c` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x84fecf, 8)` | Direct copy/assignment of a value |
| 21 | `0x5c9b8c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c9b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x5c9b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc0cac, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c9bb4` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 25 | `0x5c9bb4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5c9bb4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xcc0cac, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c9bb8` | **BRANCH** | `` | `(ram, 0x5c9c20, 1)` | Unconditional jump to target address |
| 28 | `0x5c9bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 29 | `0x5c9bc0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c9bc0` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000d3, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5c9bc0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c9bc0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c9bc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c9bc4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x5c9bcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x5c9bcc` | **CBRANCH** | `` | `(ram, 0x5c9bf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5c9bdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000173, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x5c9bdc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x5c9bdc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x92fdd0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c9bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c9bdc` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 42 | `0x5c9be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x5c9be4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5c9be4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c9bec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x5c9bec` | **CBRANCH** | `` | `(ram, 0x5c9c20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c9bf0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5c9bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 49 | `0x5c9bfc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5c9bfc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5c9c04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x5c9c04` | **CBRANCH** | `` | `(ram, 0x5c9c20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5c9c14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 54 | `0x5c9c14` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x5c9c14` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5c9c1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x5c9c1c` | **CBRANCH** | `` | `(ram, 0x5c9c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5c9c20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4000, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5c9c20` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5c9c24` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 61 | `0x5c9c24` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5c9c28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5c9c28` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5c9c28` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x1000006b, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5c9c2c` | **INT_SUB** | `(register, 0x4010, 2)` | `(register, 0x4018, 2), (register, 0x4000, 2)` | Integer subtraction |
| 66 | `0x5c9c48` | **CALL** | `` | `(ram, 0x325cb0, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 67 | `0x5c9c48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x5c9c48` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5c9c48` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 70 | `0x5c9c4c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Integer multiplication |
| 71 | `0x5c9c4c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c9c4c` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000f3, 8), (const, 0xffffffffffffffff, 8), (const, 0x50...` | Pointer arithmetic with element-size scaling |
| 73 | `0x5c9c4c` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x10000187, 8), (const, 0x44, 8)` | Integer addition |
| 74 | `0x5c9c4c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000153, 8), (unique, 0x8800, 8)` | Integer addition |
| 75 | `0x5c9c4c` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 76 | `0x5c9c50` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x24100, 8), (const, 0x3928, 8)` | Integer addition |
| 77 | `0x5c9c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x5c9c50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 79 | `0x5c9c54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x5c9c54` | **CBRANCH** | `` | `(ram, 0x5c9b74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5c9c58` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x24100, 8), (const, 0x3920, 8)` | Integer addition |
| 82 | `0x5c9c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x5c9c58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 84 | `0x5c9c5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x5c9c64` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 86 | `0x5c9c64` | **CBRANCH** | `` | `(ram, 0x5c9c8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c9c74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000019f, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x5c9c74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x5c9c74` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x92fdd0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5c9c74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000083, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5c9c74` | **CAST** | `(unique, 0x1000019f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 92 | `0x5c9c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8)` | Direct function call |
| 93 | `0x5c9c7c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5c9c7c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c9c84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x5c9c84` | **CBRANCH** | `` | `(ram, 0x5c9c20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5c9c88` | **BRANCH** | `` | `(ram, 0x5c9c28, 1)` | Unconditional jump to target address |
| 98 | `0x5c9c88` | **COPY** | `(unique, 0x1000006b, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x5c9c8c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x5c9c90` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 101 | `0x5c9c94` | **BRANCH** | `` | `(ram, 0x5c9c28, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStringToFill | (register, 0x4010, 8) | ? | — | 129 | 129 | 0 |
| KeyIndex | (register, 0x4008, 2) | ? | — | 252 | 465 | 213 |
| MaximumLength | (register, 0x4018, 2) | ? | — | 104 | 104 | 0 |
| this | (register, 0x4000, 8) | ? | — | 136 | 751 | 615 |
| uVar3 | (register, 0x4008, 8) | ? | — | 41 | 758 | 717 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 49 | 757 | 708 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 156 | 764 | 608 |
| lVar4 | (register, 0x4040, 8) | ? | — | 69 | 583 | 514 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 74 | 93 | 19 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 82 | 601 | 519 |
| pGxtString | (register, 0x4000, 8) | ? | — | 196 | 601 | 405 |
| pGxtString | (register, 0x4000, 8) | ? | — | 136 | 601 | 465 |
| pGxtString | (register, 0x4000, 8) | ? | — | 144 | 601 | 457 |
| pGxtString | (register, 0x4000, 8) | ? | — | 248 | 601 | 353 |
| pGxtString | (register, 0x40a8, 8) | ? | — | 129 | 600 | 471 |
| pGxtString | (register, 0x40a8, 8) | ? | — | 97 | 601 | 504 |
| pGxtString | (register, 0x40a8, 8) | ? | — | 201 | 600 | 399 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 216 | 767 | 551 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 164 | 773 | 609 |
| UVar2 | (unique, 0x1000006b, 2) | ? | — | 732 | 734 | 2 |
| UVar2 | (register, 0x4000, 2) | ? | — | 104 | 732 | 628 |
| UVar2 | (register, 0x4000, 2) | ? | — | 97 | 732 | 635 |
| UVar2 | (register, 0x4000, 2) | ? | — | 732 | 733 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStringToFill | GxtChar * | 1 |
| KeyIndex | typedef UInt16 word | 1 |
| MaximumLength | typedef UInt16 word | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x5c9b74 | INT_ADD@0x5c9b88 |
| pGxtString | (register, 0x40a8, 8) | 0x5c9c28 | CALL@0x5c9c48 |
| pGxtString | (register, 0x40a8, 8) | 0x5c9c20 | CALL@0x5c9c24, MULTIEQUAL@0x5c9c28 |
| UVar2 | (register, 0x4000, 2) | 0x5c9c28 | INT_SUB@0x5c9c2c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 61

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9b34 | — |
| block_1 | BlockNode | B1 | 0x5c9bbc | — |
| block_2 | BlockNode | B2 | 0x5c9bd0 | — |
| block_3 | BlockNode | B3 | 0x5c9b68 | — |
| block_4 | BlockNode | B4 | 0x5c9bf0 | — |
| block_5 | BlockNode | B5 | 0x5c9c08 | — |
| block_6 | BlockNode | B6 | 0x5c9c4c | — |
| block_7 | BlockNode | B7 | 0x5c9c58 | — |
| block_8 | BlockNode | B8 | 0x5c9c8c | — |
| block_9 | BlockNode | B9 | 0x5c9c68 | — |
| block_10 | BlockNode | B10 | 0x5c9c88 | — |
| block_11 | BlockNode | B11 | 0x5c9b74 | — |
| block_12 | BlockNode | B12 | 0x5c9c20 | — |
| block_13 | BlockNode | B13 | 0x5c9c28 | — |
| stmt_0 | StmtNode | assignment | 0x5c9b34 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9b64 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1dee0, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5c9b64 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c9bbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9b68 | 3 |
| expr_7 | ExprNode | (unique, 0x8800, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9b68 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9b68 | 5 |
| expr_11 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000b3, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9b68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000177, 8), (const, 0x44, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c9b68 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011b, 8), (unique, 0x8800, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9b68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000113, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c9b6c | 9 |
| expr_19 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x24100, 8), (const, 0x3928, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5c9b6c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c9b6c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9b70 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5c9b70 | 13 |
| expr_27 | ExprNode | None (ram, 0x5c9bf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9b74 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c9b74 | 15 |
| expr_31 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c9b88 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4040, 8), (const, 0x3928, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c9b88 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5c9b8c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000093, 8), (unique, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x5c9b8c | 19 |
| expr_39 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c9b8c | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (const, 0x84fecf, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c9b8c | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5c9b90 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c9b98 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcc0cac, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5c9bb4 | 24 |
| expr_49 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x5c9bb4 | 25 |
| expr_51 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c9bb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xcc0cac, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5c9bb8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5c9c20, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5c9bc0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c9bc0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c9bc0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000d3, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x5c9bc0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c9bc0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000163, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c9bc0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c9bc4 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c9bcc | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5c9bcc | 36 |
| expr_73 | ExprNode | None (ram, 0x5c9bf0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c9bdc | 37 |
| expr_75 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000173, 4) | — | — |
| stmt_76 | StmtNode | load | 0x5c9bdc | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c9bdc | 39 |
| expr_79 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x92fdd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c9bdc | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_82 | StmtNode | assignment | 0x5c9bdc | 41 |
| expr_83 | ExprNode | (unique, 0x10000173, 4) (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | call | 0x5c9be4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000009b, 8), (register,... | — | — |
| stmt_86 | StmtNode | assignment | 0x5c9be4 | 43 |
| expr_87 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xf8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c9be4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c9bec | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5c9bec | 46 |
| expr_93 | ExprNode | None (ram, 0x5c9c20, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c9bf0 | 47 |
| expr_95 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5c9bfc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x5c9bfc | 49 |
| expr_99 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c9bfc | 50 |
| expr_101 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c9c04 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5c9c04 | 52 |
| expr_105 | ExprNode | None (ram, 0x5c9c20, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | call | 0x5c9c14 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x5c9c14 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c9c14 | 55 |
| expr_111 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c9c1c | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5c9c1c | 57 |
| expr_115 | ExprNode | None (ram, 0x5c9c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c9c20 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c9c20 | 59 |
| expr_119 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)... | — | — |
| stmt_120 | StmtNode | call | 0x5c9c24 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c9c24 | 61 |
| expr_123 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x61, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c9c28 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x5c9c28 | 63 |
| expr_127 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c9c28 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x1000006b, 2), (regist... | — | — |
| stmt_130 | StmtNode | assignment | 0x5c9c2c | 65 |
| expr_131 | ExprNode | (register, 0x4010, 2) (register, 0x4018, 2), (register, 0x4000, 2) | — | — |
| stmt_132 | StmtNode | call | 0x5c9c48 | 66 |
| expr_133 | ExprNode | None (ram, 0x325cb0, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_134 | StmtNode | return | 0x5c9c48 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c9c48 | 68 |
| expr_137 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c9c48 | 69 |
| expr_139 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c9c4c | 70 |
| expr_141 | ExprNode | (unique, 0x8800, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c9c4c | 71 |
| expr_143 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c9c4c | 72 |
| expr_145 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000f3, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x5c9c4c | 73 |
| expr_147 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000187, 8), (const, 0x44, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c9c4c | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000153, 8), (unique, 0x8800, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c9c4c | 75 |
| expr_151 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c9c50 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x24100, 8), (const, 0x3928, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5c9c50 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c9c50 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c9c54 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5c9c54 | 80 |
| expr_161 | ExprNode | None (ram, 0x5c9b74, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c9c58 | 81 |
| expr_163 | ExprNode | (unique, 0x10000197, 8) (unique, 0x24100, 8), (const, 0x3920, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5c9c58 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c9c58 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c9c5c | 84 |
| expr_169 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c9c64 | 85 |
| expr_171 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5c9c64 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c9c8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c9c74 | 87 |
| expr_175 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000019f, 4) | — | — |
| stmt_176 | StmtNode | load | 0x5c9c74 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c9c74 | 89 |
| expr_179 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x92fdd0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c9c74 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000083, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | assignment | 0x5c9c74 | 91 |
| expr_183 | ExprNode | (unique, 0x1000019f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | call | 0x5c9c7c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000a3, 8), (register,... | — | — |
| stmt_186 | StmtNode | assignment | 0x5c9c7c | 93 |
| expr_187 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xc4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c9c7c | 94 |
| expr_189 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c9c84 | 95 |
| expr_191 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x5c9c84 | 96 |
| expr_193 | ExprNode | None (ram, 0x5c9c20, 1), (unique, 0x31400, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x5c9c88 | 97 |
| expr_195 | ExprNode | None (ram, 0x5c9c28, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c9c88 | 98 |
| expr_197 | ExprNode | (unique, 0x1000006b, 2) (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c9c8c | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c9c90 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x5c9c94 | 101 |
| expr_203 | ExprNode | None (ram, 0x5c9c28, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9b34 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5c9b64 | (unique, 0x31500, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1dee0, 1), (const, 0x0, 1) | inferred |
| 2 | 0x5c9b64 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9bbc, 1) |  | (ram, 0x5c9bbc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5c9b68 | (unique, 0x8800, 8) = int_mult((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5c9b68 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x5c9b68 | (unique, 0x10000113, 8) = ptradd((unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8), (const, 0x50, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 6 | 0x5c9b68 | (unique, 0x1000011b, 8) = (unique, 0x10000177, 8) + (const, 0x44, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000177, 8), (const, 0x44, 8) | exact |
| 7 | 0x5c9b68 | (unique, 0x24100, 8) = (unique, 0x1000011b, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x1000011b, 8), (unique, 0x8800, 8) | exact |
| 8 | 0x5c9b68 | (unique, 0x10000177, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000113, 8) | inferred |
| 9 | 0x5c9b6c | (unique, 0x1000017f, 8) = (unique, 0x24100, 8) + (const, 0x3928, 8) | (unique, 0x1000017f, 8) | (unique, 0x24100, 8), (const, 0x3928, 8) | exact |
| 10 | 0x5c9b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5c9b6c | (unique, 0xc000, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8) | inferred |
| 12 | 0x5c9b70 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5c9b70 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9bf0, 1) |  | (ram, 0x5c9bf0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5c9b74 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 15 | 0x5c9b74 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 16 | 0x5c9b88 | (unique, 0x100001a3, 8) = (register, 0x4040, 8) + (const, 0x3928, 8) | (unique, 0x100001a3, 8) | (register, 0x4040, 8), (const, 0x3928, 8) | exact |
| 17 | 0x5c9b88 | (unique, 0x24100, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a3, 8) | inferred |
| 18 | 0x5c9b8c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000093, 8), (unique, 0x10000073, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000093, 8), (unique, 0x10000073, 8) | inferred |
| 19 | 0x5c9b8c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x4a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x4a, 4) | inferred |
| 20 | 0x5c9b8c | (unique, 0x10000073, 8) = copy((const, 0x84fecf, 8)) | (unique, 0x10000073, 8) | (const, 0x84fecf, 8) | inferred |
| 21 | 0x5c9b8c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 22 | 0x5c9b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x5c9b98 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0cac, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcc0cac, 8) | inferred |
| 24 | 0x5c9bb4 | (ram, 0x326000, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (unique, 0x1000008b, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 25 | 0x5c9bb4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x5d, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x5d, 4) | inferred |
| 26 | 0x5c9bb4 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0cac, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xcc0cac, 8) | inferred |
| 27 | 0x5c9bb8 | branch((ram, 0x5c9c20, 1)) |  | (ram, 0x5c9c20, 1) | inferred |
| 28 | 0x5c9bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 29 | 0x5c9bc0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 30 | 0x5c9bc0 | (unique, 0x1000012b, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000d3, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 31 | 0x5c9bc0 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5c9bc0 | (unique, 0x10000163, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5c9bc0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5c9bc4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 35 | 0x5c9bcc | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 36 | 0x5c9bcc | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9bf0, 1) |  | (ram, 0x5c9bf0, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x5c9bdc | (unique, 0xb700, 8) = int_sext((unique, 0x10000173, 4)) | (unique, 0xb700, 8) | (unique, 0x10000173, 4) | inferred |
| 38 | 0x5c9bdc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x5c9bdc | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x92fdd0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x92fdd0, 8) | inferred |
| 40 | 0x5c9bdc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5c9bdc | (unique, 0x10000173, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000173, 4) | (unique, 0x78c00, 4) | inferred |
| 42 | 0x5c9be4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000009b, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x5c9be4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xf8, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xf8, 4) | inferred |
| 44 | 0x5c9be4 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 45 | 0x5c9bec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5c9bec | if ((unique, 0x31400, 1)) goto (ram, 0x5c9c20, 1) |  | (ram, 0x5c9c20, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x5c9bf0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 48 | 0x5c9bfc | (register, 0x4000, 8) = (ram, 0x5c9474, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 49 | 0x5c9bfc | (register, 0x4008, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 4) | (register, 0x4008, 2) | inferred |
| 50 | 0x5c9bfc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x88, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x88, 4) | inferred |
| 51 | 0x5c9c04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5c9c04 | if ((unique, 0x31400, 1)) goto (ram, 0x5c9c20, 1) |  | (ram, 0x5c9c20, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x5c9c14 | (register, 0x4000, 8) = (ram, 0x5c9474, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 54 | 0x5c9c14 | (register, 0x4008, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 4) | (register, 0x4008, 2) | inferred |
| 55 | 0x5c9c14 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x90, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x90, 4) | inferred |
| 56 | 0x5c9c1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c9c1c | if ((unique, 0x31600, 1)) goto (ram, 0x5c9c4c, 1) |  | (ram, 0x5c9c4c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x5c9c20 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4000, 8),... | inferred |
| 59 | 0x5c9c20 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0... | inferred |
| 60 | 0x5c9c24 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (register, 0x40a8, 8) | inferred |
| 61 | 0x5c9c24 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x61, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x61, 4) | inferred |
| 62 | 0x5c9c28 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 63 | 0x5c9c28 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 64 | 0x5c9c28 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x1000006b, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x1000006b, 2), (register, 0x4000, 2) | inferred |
| 65 | 0x5c9c2c | (register, 0x4010, 2) = (register, 0x4018, 2) - (register, 0x4000, 2) | (register, 0x4010, 2) | (register, 0x4018, 2), (register, 0x4000, 2) | exact |
| 66 | 0x5c9c48 | (ram, 0x325cb0, 8)((register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4010, 2)) |  | (ram, 0x325cb0, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (... | inferred |
| 67 | 0x5c9c48 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x5c9c48 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x81, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x81, 4) | inferred |
| 69 | 0x5c9c48 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 70 | 0x5c9c4c | (unique, 0x8800, 8) = int_mult((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5c9c4c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 72 | 0x5c9c4c | (unique, 0x1000014b, 8) = ptradd((unique, 0x100000f3, 8), (const, 0xffffffffffffffff, 8), (const, 0x50, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000f3, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 73 | 0x5c9c4c | (unique, 0x10000153, 8) = (unique, 0x10000187, 8) + (const, 0x44, 8) | (unique, 0x10000153, 8) | (unique, 0x10000187, 8), (const, 0x44, 8) | exact |
| 74 | 0x5c9c4c | (unique, 0x24100, 8) = (unique, 0x10000153, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x10000153, 8), (unique, 0x8800, 8) | exact |
| 75 | 0x5c9c4c | (unique, 0x10000187, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000014b, 8) | inferred |
| 76 | 0x5c9c50 | (unique, 0x1000018f, 8) = (unique, 0x24100, 8) + (const, 0x3928, 8) | (unique, 0x1000018f, 8) | (unique, 0x24100, 8), (const, 0x3928, 8) | exact |
| 77 | 0x5c9c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x5c9c50 | (unique, 0xc000, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8) | inferred |
| 79 | 0x5c9c54 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x5c9c54 | if ((unique, 0x31300, 1)) goto (ram, 0x5c9b74, 1) |  | (ram, 0x5c9b74, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x5c9c58 | (unique, 0x10000197, 8) = (unique, 0x24100, 8) + (const, 0x3920, 8) | (unique, 0x10000197, 8) | (unique, 0x24100, 8), (const, 0x3920, 8) | exact |
| 82 | 0x5c9c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x5c9c58 | (unique, 0xc000, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8) | inferred |
| 84 | 0x5c9c5c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 85 | 0x5c9c64 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 86 | 0x5c9c64 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9c8c, 1) |  | (ram, 0x5c9c8c, 1), (unique, 0x1d00, 1) | inferred |
| 87 | 0x5c9c74 | (unique, 0xb700, 8) = int_sext((unique, 0x1000019f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000019f, 4) | inferred |
| 88 | 0x5c9c74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x5c9c74 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x92fdd0, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x92fdd0, 8) | inferred |
| 90 | 0x5c9c74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000083, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000083, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5c9c74 | (unique, 0x1000019f, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000019f, 4) | (unique, 0x78c00, 4) | inferred |
| 92 | 0x5c9c7c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000a3, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8) | inferred |
| 93 | 0x5c9c7c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xc4, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xc4, 4) | inferred |
| 94 | 0x5c9c7c | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 95 | 0x5c9c84 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5c9c84 | if ((unique, 0x31400, 1)) goto (ram, 0x5c9c20, 1) |  | (ram, 0x5c9c20, 1), (unique, 0x31400, 1) | inferred |
| 97 | 0x5c9c88 | branch((ram, 0x5c9c28, 1)) |  | (ram, 0x5c9c28, 1) | inferred |
| 98 | 0x5c9c88 | (unique, 0x1000006b, 2) = copy((const, 0x0, 2)) | (unique, 0x1000006b, 2) | (const, 0x0, 2) | inferred |
| 99 | 0x5c9c8c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x5c9c90 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 101 | 0x5c9c94 | branch((ram, 0x5c9c28, 1)) |  | (ram, 0x5c9c28, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9b34\n0x5c9b64"]
    BB1["Block 1\n0x5c9bbc\n0x5c9bcc"]
    BB2["Block 2\n0x5c9bd0\n0x5c9bec"]
    BB3["Block 3\n0x5c9b68\n0x5c9b70"]
    BB4["Block 4\n0x5c9bf0\n0x5c9c04"]
    BB5["Block 5\n0x5c9c08\n0x5c9c1c"]
    BB6["Block 6\n0x5c9c4c\n0x5c9c54"]
    BB7["Block 7\n0x5c9c58\n0x5c9c64"]
    BB8["Block 8\n0x5c9c8c\n0x5c9c94"]
    BB9["Block 9\n0x5c9c68\n0x5c9c84"]
    BB10["Block 10\n0x5c9c88\n0x5c9c88"]
    BB11["Block 11\n0x5c9b74\n0x5c9bb8"]
    BB12["Block 12\n0x5c9c20\n0x5c9c24"]
    BB13["Block 13\n0x5c9c28\n0x5c9c48"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9b34 | 0x5c9b64 | 0 | 2 |
| 1 | 0x5c9bbc | 0x5c9bcc | 1 | 2 |
| 2 | 0x5c9bd0 | 0x5c9bec | 1 | 2 |
| 3 | 0x5c9b68 | 0x5c9b70 | 1 | 2 |
| 4 | 0x5c9bf0 | 0x5c9c04 | 3 | 2 |
| 5 | 0x5c9c08 | 0x5c9c1c | 1 | 2 |
| 6 | 0x5c9c4c | 0x5c9c54 | 1 | 2 |
| 7 | 0x5c9c58 | 0x5c9c64 | 1 | 2 |
| 8 | 0x5c9c8c | 0x5c9c94 | 1 | 1 |
| 9 | 0x5c9c68 | 0x5c9c84 | 1 | 2 |
| 10 | 0x5c9c88 | 0x5c9c88 | 1 | 1 |
| 11 | 0x5c9b74 | 0x5c9bb8 | 2 | 1 |
| 12 | 0x5c9c20 | 0x5c9c24 | 5 | 1 |
| 13 | 0x5c9c28 | 0x5c9c48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9b34\n0x5c9b67"]
    BB1["Block 1\n0x5c9b68\n0x5c9b73"]
    BB2["Block 2\n0x5c9b74\n0x5c9bbb"]
    BB3["Block 3\n0x5c9bbc\n0x5c9bcf"]
    BB4["Block 4\n0x5c9bd0\n0x5c9bef"]
    BB5["Block 5\n0x5c9bf0\n0x5c9c07"]
    BB6["Block 6\n0x5c9c08\n0x5c9c1f"]
    BB7["Block 7\n0x5c9c20\n0x5c9c27"]
    BB8["Block 8\n0x5c9c28\n0x5c9c4b"]
    BB9["Block 9\n0x5c9c4c\n0x5c9c57"]
    BB10["Block 10\n0x5c9c58\n0x5c9c67"]
    BB11["Block 11\n0x5c9c68\n0x5c9c87"]
    BB12["Block 12\n0x5c9c88\n0x5c9c8b"]
    BB13["Block 13\n0x5c9c8c\n0x5c9c97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
    BB13 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9b34 | 0x5c9b67 | 13 |
| 1 | 0x5c9b68 | 0x5c9b73 | 3 |
| 2 | 0x5c9b74 | 0x5c9bbb | 18 |
| 3 | 0x5c9bbc | 0x5c9bcf | 5 |
| 4 | 0x5c9bd0 | 0x5c9bef | 8 |
| 5 | 0x5c9bf0 | 0x5c9c07 | 6 |
| 6 | 0x5c9c08 | 0x5c9c1f | 6 |
| 7 | 0x5c9c20 | 0x5c9c27 | 2 |
| 8 | 0x5c9c28 | 0x5c9c4b | 9 |
| 9 | 0x5c9c4c | 0x5c9c57 | 3 |
| 10 | 0x5c9c58 | 0x5c9c67 | 4 |
| 11 | 0x5c9c68 | 0x5c9c87 | 8 |
| 12 | 0x5c9c88 | 0x5c9c8b | 1 |
| 13 | 0x5c9c8c | 0x5c9c97 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStringToFill | GxtChar * |
| parameter | KeyIndex | typedef UInt16 word |
| parameter | MaximumLength | typedef UInt16 word |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x5c9474, 8) |
| call_arg | callee: (ram, 0x5c9474, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |

## Call Graph

```mermaid
flowchart LR
    GetGxtStringOfCommandKeys["GetGxtStringOfCommandKeys"]
    Get_callee["Get"]
    GetGxtStringOfCommandKeys -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    GetGxtStringOfCommandKeys -->|"call"| InsertNumberInString_callee
    Get_callee["Get"]
    GetGxtStringOfCommandKeys -->|"call"| Get_callee
    GetControllerSettingTextKeyBoard_callee["GetControllerSettingTextKeyBoard"]
    GetGxtStringOfCommandKeys -->|"call"| GetControllerSettingTextKeyBoard_callee
    GetControllerSettingTextKeyBoard_callee["GetControllerSettingTextKeyBoard"]
    GetGxtStringOfCommandKeys -->|"call"| GetControllerSettingTextKeyBoard_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetGxtStringOfCommandKeys -->|"call"| GetGxtStringLength_callee
    GxtStringCopy_callee["GxtStringCopy"]
    GetGxtStringOfCommandKeys -->|"call"| GxtStringCopy_callee
    Get_callee["Get"]
    GetGxtStringOfCommandKeys -->|"call"| Get_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x5c9b8c` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x5c9bb4` | No | Yes | InsertNumberInString |
| `Get` | `CText` | `0x319730` | `0x5c9be4` | No | Yes | Get |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` | `0x5c9bfc` | No | No |  |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` | `0x5c9c14` | No | No |  |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x5c9c24` | No | Yes | GetGxtStringLength |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c9c48` | No | Yes | GxtStringCopy |
| `Get` | `CText` | `0x319730` | `0x5c9c7c` | No | Yes | Get |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878170` | — | — | INDIRECTION | No | Yes |
| `0x8ce670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | WRITE | Yes | Yes |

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

