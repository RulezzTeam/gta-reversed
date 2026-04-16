# Function: `GetControllerSettingTextKeyBoard`

> **Qualified Name:** `CControllerConfigManager::GetControllerSettingTextKeyBoard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9474` |
| **Signature** | `GxtChar * GetControllerSettingTextKeyBoard(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 347 |
| **Body Range** | `0x5c9474` .. `0x5c99df` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3939
DWARF DIE: 98a4b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetControllerSettingTextKeyBoard(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9474
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetControllerSettingTextKeyBoard(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: character_code @ 0x323200 | CFont
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: GxtChar * | GxtChar
 * TYPE: uint | uint
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: char * | char
 */

/* ControllerConfig.cpp:3939
   DWARF DIE: 98a4b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetControllerSettingTextKeyBoard(CControllerConfigManager *
   this, e_ControllerAction Action, eControllerType ArrayToEnter) */

GxtChar * __thiscall
CControllerConfigManager::GetControllerSettingTextKeyBoard
          (CControllerConfigManager *this,e_ControllerAction Action,eControllerType ArrayToEnter)

{
  uint uVar1;
  GxtChar GVar2;
  GxtChar *pGVar3;
  Int32 NumberToInsert;
  char *Ident;
  
  memset(GetControllerSettingTextKeyBoard::ActionText,0,100);
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar[5] AsciiText@[DW_OP_piece: 1; DW_OP_constu: 0;
                       DW_OP_stack_value; DW_OP_piece: 1] */
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  uVar1 = this->ConfigurationForAction[Action][ArrayToEnter].m_uiActionInitiator;
  if (uVar1 == 0x420) {
LAB_005c94b4:
    return (GxtChar *)0x0;
  }
  if (uVar1 < 0x100) {
    if ((uVar1 & 0xff) == 0x20) {
      Ident = "FEC_SPC";
    }
    else {
      if ((uVar1 & 0xff) != 0x2a) {
        if (((uVar1 & 0xff) == 0x5e) &&
           (FrontEndMenuManager.m_PrefsKeyboardLanguage == LANGUAGE_GERMAN)) {
          GetControllerSettingTextKeyBoard::ActionText[0] = 0x7c;
          GetControllerSettingTextKeyBoard::ActionText[1] = 0;
          return GetControllerSettingTextKeyBoard::ActionText;
        }
        GVar2 = CFont::character_code((UInt8)uVar1);
        GetControllerSettingTextKeyBoard::ActionText[0] = GVar2;
        if (GVar2 == 0) {
          GetControllerSettingTextKeyBoard::ActionText[0] = CFont::character_code('#');
          GetControllerSettingTextKeyBoard::ActionText[1] = 0;
        }
        GetControllerSettingTextKeyBoard::ActionText._0_4_ =
             GetControllerSettingTextKeyBoard::ActionText._0_4_ & 0xffff;
        return GetControllerSettingTextKeyBoard::ActionText;
      }
      Ident = "FEC_AST";
    }
    goto LAB_005c9570;
  }
  switch(uVar1) {
  case 0x3e9:
  case 0x3ea:
  case 0x3eb:
  case 0x3ec:
  case 0x3ed:
  case 0x3ee:
  case 0x3ef:
  case 0x3f0:
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
  case 0x3f4:
    pGVar3 = CText::Get(&TheText,"FEC_FNC");
    NumberToInsert = this->ConfigurationForAction[Action][ArrayToEnter].m_uiActionInitiator - 1000;
    goto LAB_005c9554;
  case 0x3f5:
    Ident = "FEC_IRT";
    break;
  case 0x3f6:
    Ident = "FEC_DLL";
    break;
  case 0x3f7:
    Ident = "FEC_HME";
    break;
  case 0x3f8:
    Ident = "FEC_END";
    break;
  case 0x3f9:
    Ident = "FEC_PGU";
    break;
  case 0x3fa:
    Ident = "FEC_PGD";
    break;
  case 0x3fb:
    Ident = "FEC_UPA";
    break;
  case 0x3fc:
    Ident = "FEC_DWA";
    break;
  case 0x3fd:
    Ident = "FEC_LFA";
    break;
  case 0x3fe:
    Ident = "FEC_RFA";
    break;
  case 0x3ff:
    Ident = "FEC_FWS";
    break;
  case 0x400:
    Ident = "FECSTAR";
    break;
  case 0x401:
    Ident = "FEC_PLS";
    break;
  case 0x402:
    Ident = "FEC_MIN";
    break;
  case 0x403:
    Ident = "FEC_DOT";
    break;
  case 0x404:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 1;
    goto LAB_005c9554;
  case 0x405:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 2;
    goto LAB_005c9554;
  case 0x406:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 3;
    goto LAB_005c9554;
  case 0x407:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 4;
    goto LAB_005c9554;
  case 0x408:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 5;
    goto LAB_005c9554;
  case 0x409:
    Ident = "FEC_NLK";
    break;
  case 0x40a:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 6;
    goto LAB_005c9554;
  case 0x40b:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 7;
    goto LAB_005c9554;
  case 0x40c:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 8;
    goto LAB_005c9554;
  case 0x40d:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 9;
    goto LAB_005c9554;
  case 0x40e:
    pGVar3 = CText::Get(&TheText,"FEC_NMN");
    NumberToInsert = 0;
LAB_005c9554:
    CMessages::InsertNumberInString
              (pGVar3,NumberToInsert,-1,-1,-1,-1,-1,
               GetControllerSettingTextKeyBoard::NewStringWithNumber);
    return GetControllerSettingTextKeyBoard::NewStringWithNumber;
  case 0x40f:
    Ident = "FEC_ETR";
    break;
  case 0x410:
    Ident = "FEC_SLK";
    break;
  case 0x411:
    Ident = "FEC_PSB";
    break;
  case 0x412:
    Ident = "FEC_BSP";
    break;
  case 0x413:
    Ident = "FEC_TAB";
    break;
  case 0x414:
    Ident = "FEC_CLK";
    break;
  case 0x415:
    Ident = "FEC_RTN";
    break;
  case 0x416:
    Ident = "FEC_LSF";
    break;
  case 0x417:
    Ident = "FEC_RSF";
    break;
  case 0x418:
    Ident = "FEC_SFT";
    break;
  case 0x419:
    Ident = "FEC_LCT";
    break;
  case 0x41a:
    Ident = "FEC_RCT";
    break;
  case 0x41b:
    Ident = "FEC_LAL";
    break;
  case 0x41c:
    Ident = "FEC_RAL";
    break;
  case 0x41d:
    Ident = "FEC_LWD";
    break;
  case 0x41e:
    Ident = "FEC_RWD";
    break;
  case 0x41f:
    Ident = "FEC_WRC";
    break;
  default:
    goto LAB_005c94b4;
  }
LAB_005c9570:
  pGVar3 = CText::Get(&TheText,Ident);
  return pGVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c948c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc0c0c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c9490` | **INT_ZEXT** | `(unique, 0x1000021b, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c9490` | **INT_ZEXT** | `(unique, 0x10000223, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c94a0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000110, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 6 | `0x5c94a0` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5c94a0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5c94a0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcc0c0c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c94a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 10 | `0x5c94a4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c94a4` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5c94a4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c94a4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c94a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c94a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 16 | `0x5c94ac` | **CBRANCH** | `` | `(ram, 0x5c94c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5c94b4` | **COPY** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4)` | Direct copy/assignment of a value |
| 18 | `0x5c94b4` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 19 | `0x5c94b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 20 | `0x5c94b8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x5c94b8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x5c94b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x5c94c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x5c94c0` | **COPY** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4)` | Direct copy/assignment of a value |
| 25 | `0x5c94c0` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 26 | `0x5c94c0` | **COPY** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4)` | Direct copy/assignment of a value |
| 27 | `0x5c94c0` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 28 | `0x5c94c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x5c94c0` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 30 | `0x5c94c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x5c94c0` | **COPY** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4)` | Direct copy/assignment of a value |
| 32 | `0x5c94c0` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 33 | `0x5c94c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x5c94c0` | **COPY** | `(ram, 0xcc0c0c, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 35 | `0x5c94c0` | **COPY** | `(ram, 0xcc0c0e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x5c94c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 37 | `0x5c94c8` | **CBRANCH** | `` | `(ram, 0x5c94f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5c94cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 39 | `0x5c94d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 40 | `0x5c94d4` | **CBRANCH** | `` | `(ram, 0x5c9560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5c94d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 42 | `0x5c94dc` | **CBRANCH** | `` | `(ram, 0x5c957c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5c94ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84fd6f, 8)` | Direct copy/assignment of a value |
| 44 | `0x5c94f0` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 45 | `0x5c9510` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 46 | `0x5c9528` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c9528` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5c9528` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c9528` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e8, 8), (unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5c952c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000120, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 51 | `0x5c952c` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5c952c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5c952c` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x84fd7f, 8)` | Direct copy/assignment of a value |
| 54 | `0x5c952c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c9530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 56 | `0x5c9530` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c953c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8, 4)` | Integer subtraction |
| 58 | `0x5c9554` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5c9554` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xcc0c70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c9554` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x0, 4), (register, 0x4008, 4), (register, 0x4008, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5c9554` | **MULTIEQUAL** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5c9554` | **MULTIEQUAL** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5c9558` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 64 | `0x5c9558` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c9558` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c9558` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xcc0c70, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c956c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84fd77, 8)` | Direct copy/assignment of a value |
| 68 | `0x5c9570` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5c9578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000128, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x5c9578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x5c9578` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5c9578` | **COPY** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4)` | Direct copy/assignment of a value |
| 73 | `0x5c9578` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5c9578` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 75 | `0x5c9578` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c957c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 77 | `0x5c9580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5e, 4)` | Integer equality comparison (==) |
| 78 | `0x5c9584` | **CBRANCH** | `` | `(ram, 0x5c95a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5c9594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1de84, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 80 | `0x5c9598` | **CBRANCH** | `` | `(ram, 0x5c95a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5c95a8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323200, 8), (register, 0x4000, 1)` | Direct function call |
| 82 | `0x5c95a8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x5c95a8` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5c95a8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5c95b4` | **SUBPIECE** | `(ram, 0xcc0c0e, 2)` | `(ram, 0xcc0c0c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5c95b4` | **PIECE** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2)` | Concatenate two values into a larger one |
| 87 | `0x5c95b4` | **COPY** | `(ram, 0xcc0c0c, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 88 | `0x5c95b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 89 | `0x5c95b8` | **CBRANCH** | `` | `(ram, 0x5c95c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5c95c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323200, 8), (const, 0x23, 1)` | Direct function call |
| 91 | `0x5c95c0` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5c95c0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5c95c4` | **PIECE** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2)` | Concatenate two values into a larger one |
| 94 | `0x5c95c4` | **COPY** | `(ram, 0xcc0c0e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 95 | `0x5c95c4` | **COPY** | `(ram, 0xcc0c0c, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 96 | `0x5c95c8` | **INT_AND** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 97 | `0x5c95c8` | **MULTIEQUAL** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5c95c8` | **MULTIEQUAL** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (ram, 0xd1de84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5c95dc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fd87, 8)` | Direct copy/assignment of a value |
| 100 | `0x5c95e0` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 101 | `0x5c95f0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fd8f, 8)` | Direct copy/assignment of a value |
| 102 | `0x5c95f4` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 103 | `0x5c9604` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fd97, 8)` | Direct copy/assignment of a value |
| 104 | `0x5c9608` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 105 | `0x5c9618` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fd9f, 8)` | Direct copy/assignment of a value |
| 106 | `0x5c961c` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 107 | `0x5c962c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fda7, 8)` | Direct copy/assignment of a value |
| 108 | `0x5c9630` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 109 | `0x5c9640` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdaf, 8)` | Direct copy/assignment of a value |
| 110 | `0x5c9644` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 111 | `0x5c9654` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdb7, 8)` | Direct copy/assignment of a value |
| 112 | `0x5c9658` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 113 | `0x5c9668` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdbf, 8)` | Direct copy/assignment of a value |
| 114 | `0x5c966c` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 115 | `0x5c967c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdc7, 8)` | Direct copy/assignment of a value |
| 116 | `0x5c9680` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 117 | `0x5c9690` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdcf, 8)` | Direct copy/assignment of a value |
| 118 | `0x5c9694` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 119 | `0x5c96a4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdd7, 8)` | Direct copy/assignment of a value |
| 120 | `0x5c96a8` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 121 | `0x5c96b8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fddf, 8)` | Direct copy/assignment of a value |
| 122 | `0x5c96bc` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 123 | `0x5c96cc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fde7, 8)` | Direct copy/assignment of a value |
| 124 | `0x5c96d0` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 125 | `0x5c96e0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdef, 8)` | Direct copy/assignment of a value |
| 126 | `0x5c96e4` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 127 | `0x5c96f4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fdf7, 8)` | Direct copy/assignment of a value |
| 128 | `0x5c96f8` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 129 | `0x5c970c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000130, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 130 | `0x5c970c` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5c970c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5c970c` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 133 | `0x5c970c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5c9718` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 135 | `0x5c971c` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 136 | `0x5c9730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000138, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 137 | `0x5c9730` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5c9730` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5c9730` | **COPY** | `(unique, 0x100000c8, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 140 | `0x5c9730` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5c973c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 142 | `0x5c9740` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 143 | `0x5c9754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000140, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 144 | `0x5c9754` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5c9754` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5c9754` | **COPY** | `(unique, 0x100000d0, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 147 | `0x5c9754` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5c9760` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 149 | `0x5c9764` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 150 | `0x5c9778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000148, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 151 | `0x5c9778` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5c9778` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5c9778` | **COPY** | `(unique, 0x100000d8, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 154 | `0x5c9778` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c9784` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 156 | `0x5c9788` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 157 | `0x5c979c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000150, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 158 | `0x5c979c` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5c979c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5c979c` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 161 | `0x5c979c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5c97a8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 163 | `0x5c97ac` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 164 | `0x5c97bc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe07, 8)` | Direct copy/assignment of a value |
| 165 | `0x5c97c0` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 166 | `0x5c97d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000158, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 167 | `0x5c97d4` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5c97d4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5c97d4` | **COPY** | `(unique, 0x100000e8, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 170 | `0x5c97d4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c97e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 172 | `0x5c97e4` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 173 | `0x5c97f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000160, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 174 | `0x5c97f8` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5c97f8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5c97f8` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 177 | `0x5c97f8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5c9804` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 179 | `0x5c9808` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 180 | `0x5c981c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000168, 8), (unique, 0x100000f8, 8)` | Direct function call |
| 181 | `0x5c981c` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5c981c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5c981c` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 184 | `0x5c981c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c9828` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 186 | `0x5c982c` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 187 | `0x5c9840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000170, 8), (unique, 0x10000100, 8)` | Direct function call |
| 188 | `0x5c9840` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5c9840` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5c9840` | **COPY** | `(unique, 0x10000100, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 191 | `0x5c9840` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5c984c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 193 | `0x5c9850` | **BRANCH** | `` | `(ram, 0x5c9540, 1)` | Unconditional jump to target address |
| 194 | `0x5c9864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000178, 8), (unique, 0x10000108, 8)` | Direct function call |
| 195 | `0x5c9864` | **INDIRECT** | `(ram, 0xcc0c0c, 4)` | `(ram, 0xcc0c0c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5c9864` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5c9864` | **COPY** | `(unique, 0x10000108, 8)` | `(const, 0x84fdff, 8)` | Direct copy/assignment of a value |
| 198 | `0x5c9864` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5c9884` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x5c9888` | **BRANCH** | `` | `(ram, 0x5c9554, 1)` | Unconditional jump to target address |
| 201 | `0x5c9898` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe0f, 8)` | Direct copy/assignment of a value |
| 202 | `0x5c989c` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 203 | `0x5c98ac` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe17, 8)` | Direct copy/assignment of a value |
| 204 | `0x5c98b0` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 205 | `0x5c98c0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe1f, 8)` | Direct copy/assignment of a value |
| 206 | `0x5c98c4` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 207 | `0x5c98d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe27, 8)` | Direct copy/assignment of a value |
| 208 | `0x5c98d8` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 209 | `0x5c98e8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe2f, 8)` | Direct copy/assignment of a value |
| 210 | `0x5c98ec` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 211 | `0x5c98fc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe37, 8)` | Direct copy/assignment of a value |
| 212 | `0x5c9900` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 213 | `0x5c9910` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe3f, 8)` | Direct copy/assignment of a value |
| 214 | `0x5c9914` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 215 | `0x5c9924` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe47, 8)` | Direct copy/assignment of a value |
| 216 | `0x5c9928` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 217 | `0x5c9938` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe4f, 8)` | Direct copy/assignment of a value |
| 218 | `0x5c993c` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 219 | `0x5c994c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe8f, 8)` | Direct copy/assignment of a value |
| 220 | `0x5c9950` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 221 | `0x5c9960` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe57, 8)` | Direct copy/assignment of a value |
| 222 | `0x5c9964` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 223 | `0x5c9974` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe5f, 8)` | Direct copy/assignment of a value |
| 224 | `0x5c9978` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 225 | `0x5c9988` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe67, 8)` | Direct copy/assignment of a value |
| 226 | `0x5c998c` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 227 | `0x5c999c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe6f, 8)` | Direct copy/assignment of a value |
| 228 | `0x5c99a0` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 229 | `0x5c99b0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe77, 8)` | Direct copy/assignment of a value |
| 230 | `0x5c99b4` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 231 | `0x5c99c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x84fe7f, 8)` | Direct copy/assignment of a value |
| 232 | `0x5c99c8` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |
| 233 | `0x5c99d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84fe87, 8)` | Direct copy/assignment of a value |
| 234 | `0x5c99dc` | **BRANCH** | `` | `(ram, 0x5c9570, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar2 | (register, 0x4000, 2) | ? | — | 188 | 1756 | 1568 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 492 | 1284 | 792 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 473 | 1284 | 811 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 506 | 1284 | 778 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 534 | 1284 | 750 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 557 | 1284 | 727 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 582 | 1284 | 702 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 619 | 1284 | 665 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 642 | 1284 | 642 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 665 | 1284 | 619 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 690 | 1284 | 594 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 713 | 1284 | 571 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 924 | 1284 | 360 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 147 | 148 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 1258 | 1205 |
| this | (register, 0x4000, 8) | ? | — | 1711 | 1714 | 3 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 1752 | 1753 | 1 |
| NumberToInsert | (unique, 0x0, 4) | ? | — | 487 | 1523 | 1036 |
| NumberToInsert | (unique, 0x59b00, 4) | ? | — | 567 | 1523 | 956 |
| NumberToInsert | (unique, 0x78c00, 4) | ? | — | 936 | 1523 | 587 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 492 | 1523 | 1031 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1533 | 10 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1532 | 9 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1530 | 7 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1529 | 6 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1528 | 5 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1527 | 4 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1526 | 3 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1523 | 1525 | 2 |
| Action | (register, 0x4008, 4) | ? | — | 1750 | 1751 | 1 |
| Ident | (unique, 0x23700, 8) | ? | — | 129 | 1308 | 1179 |
| Ident | (unique, 0x23700, 8) | ? | — | 215 | 1308 | 1093 |
| Ident | (unique, 0x23700, 8) | ? | — | 264 | 1308 | 1044 |
| Ident | (register, 0x4008, 8) | ? | — | 147 | 1308 | 1161 |
| Ident | (register, 0x4008, 8) | ? | — | 279 | 1308 | 1029 |
| Ident | (register, 0x4008, 8) | ? | — | 291 | 1308 | 1017 |
| Ident | (register, 0x4008, 8) | ? | — | 303 | 1308 | 1005 |
| Ident | (register, 0x4008, 8) | ? | — | 315 | 1308 | 993 |
| Ident | (register, 0x4008, 8) | ? | — | 327 | 1308 | 981 |
| Ident | (register, 0x4008, 8) | ? | — | 339 | 1308 | 969 |
| Ident | (register, 0x4008, 8) | ? | — | 351 | 1308 | 957 |
| Ident | (register, 0x4008, 8) | ? | — | 363 | 1308 | 945 |
| Ident | (register, 0x4008, 8) | ? | — | 375 | 1308 | 933 |
| Ident | (register, 0x4008, 8) | ? | — | 387 | 1308 | 921 |
| Ident | (register, 0x4008, 8) | ? | — | 399 | 1308 | 909 |
| Ident | (register, 0x4008, 8) | ? | — | 411 | 1308 | 897 |
| Ident | (register, 0x4008, 8) | ? | — | 423 | 1308 | 885 |
| Ident | (register, 0x4008, 8) | ? | — | 435 | 1308 | 873 |
| Ident | (register, 0x4008, 8) | ? | — | 447 | 1308 | 861 |
| Ident | (register, 0x4008, 8) | ? | — | 459 | 1308 | 849 |
| Ident | (register, 0x4008, 8) | ? | — | 605 | 1308 | 703 |
| Ident | (register, 0x4008, 8) | ? | — | 734 | 1308 | 574 |
| Ident | (register, 0x4008, 8) | ? | — | 746 | 1308 | 562 |
| Ident | (register, 0x4008, 8) | ? | — | 758 | 1308 | 550 |
| Ident | (register, 0x4008, 8) | ? | — | 770 | 1308 | 538 |
| Ident | (register, 0x4008, 8) | ? | — | 782 | 1308 | 526 |
| Ident | (register, 0x4008, 8) | ? | — | 794 | 1308 | 514 |
| Ident | (register, 0x4008, 8) | ? | — | 806 | 1308 | 502 |
| Ident | (register, 0x4008, 8) | ? | — | 818 | 1308 | 490 |
| Ident | (register, 0x4008, 8) | ? | — | 830 | 1308 | 478 |
| Ident | (register, 0x4008, 8) | ? | — | 842 | 1308 | 466 |
| Ident | (register, 0x4008, 8) | ? | — | 854 | 1308 | 454 |
| Ident | (register, 0x4008, 8) | ? | — | 866 | 1308 | 442 |
| Ident | (register, 0x4008, 8) | ? | — | 878 | 1308 | 430 |
| Ident | (register, 0x4008, 8) | ? | — | 890 | 1308 | 418 |
| Ident | (register, 0x4008, 8) | ? | — | 902 | 1308 | 406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ArrayToEnter | eControllerType | 1 |
| Action | e_ControllerAction | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| this | CControllerConfigManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGVar3 | (register, 0x4000, 8) | 0x5c9554 | CALL@0x5c9558 |
| NumberToInsert | (register, 0x4008, 4) | 0x5c9554 | CALL@0x5c9558 |
| Ident | (register, 0x4008, 8) | 0x5c9570 | CALL@0x5c9578 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 138

## Decompiler AST

Nodes: 531 | Edges: 530

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9474 | — |
| block_1 | BlockNode | B1 | 0x5c94c4 | — |
| block_2 | BlockNode | B2 | 0x5c94cc | — |
| block_3 | BlockNode | B3 | 0x5c9560 | — |
| block_4 | BlockNode | B4 | 0x5c94d8 | — |
| block_5 | BlockNode | B5 | 0x5c94e0 | — |
| block_6 | BlockNode | B6 | 0x5c957c | — |
| block_7 | BlockNode | B7 | 0x5c9588 | — |
| block_8 | BlockNode | B8 | 0x5c95a8 | — |
| block_9 | BlockNode | B9 | 0x5c95bc | — |
| block_10 | BlockNode | B10 | 0x5c94b4 | — |
| block_11 | BlockNode | B11 | 0x5c94b4 | — |
| block_12 | BlockNode | B12 | 0x5c94f4 | — |
| block_13 | BlockNode | B13 | 0x5c94b0 | — |
| block_14 | BlockNode | B14 | 0x5c99cc | — |
| block_15 | BlockNode | B15 | 0x5c99b8 | — |
| block_16 | BlockNode | B16 | 0x5c99a4 | — |
| block_17 | BlockNode | B17 | 0x5c9990 | — |
| block_18 | BlockNode | B18 | 0x5c997c | — |
| block_19 | BlockNode | B19 | 0x5c9968 | — |
| block_20 | BlockNode | B20 | 0x5c9954 | — |
| block_21 | BlockNode | B21 | 0x5c9940 | — |
| block_22 | BlockNode | B22 | 0x5c992c | — |
| block_23 | BlockNode | B23 | 0x5c9918 | — |
| block_24 | BlockNode | B24 | 0x5c9904 | — |
| block_25 | BlockNode | B25 | 0x5c98f0 | — |
| block_26 | BlockNode | B26 | 0x5c98dc | — |
| block_27 | BlockNode | B27 | 0x5c98c8 | — |
| block_28 | BlockNode | B28 | 0x5c98b4 | — |
| block_29 | BlockNode | B29 | 0x5c98a0 | — |
| block_30 | BlockNode | B30 | 0x5c988c | — |
| block_31 | BlockNode | B31 | 0x5c9854 | — |
| block_32 | BlockNode | B32 | 0x5c9830 | — |
| block_33 | BlockNode | B33 | 0x5c980c | — |
| block_34 | BlockNode | B34 | 0x5c97e8 | — |
| block_35 | BlockNode | B35 | 0x5c97c4 | — |
| block_36 | BlockNode | B36 | 0x5c97b0 | — |
| block_37 | BlockNode | B37 | 0x5c978c | — |
| block_38 | BlockNode | B38 | 0x5c9768 | — |
| block_39 | BlockNode | B39 | 0x5c9744 | — |
| block_40 | BlockNode | B40 | 0x5c9720 | — |
| block_41 | BlockNode | B41 | 0x5c96fc | — |
| block_42 | BlockNode | B42 | 0x5c96e8 | — |
| block_43 | BlockNode | B43 | 0x5c96d4 | — |
| block_44 | BlockNode | B44 | 0x5c96c0 | — |
| block_45 | BlockNode | B45 | 0x5c96ac | — |
| block_46 | BlockNode | B46 | 0x5c9698 | — |
| block_47 | BlockNode | B47 | 0x5c9684 | — |
| block_48 | BlockNode | B48 | 0x5c9670 | — |
| block_49 | BlockNode | B49 | 0x5c965c | — |
| block_50 | BlockNode | B50 | 0x5c9648 | — |
| block_51 | BlockNode | B51 | 0x5c9634 | — |
| block_52 | BlockNode | B52 | 0x5c9620 | — |
| block_53 | BlockNode | B53 | 0x5c960c | — |
| block_54 | BlockNode | B54 | 0x5c95f8 | — |
| block_55 | BlockNode | B55 | 0x5c95e4 | — |
| block_56 | BlockNode | B56 | 0x5c95d0 | — |
| block_57 | BlockNode | B57 | 0x5c9570 | — |
| block_58 | BlockNode | B58 | 0x5c9514 | — |
| block_59 | BlockNode | B59 | 0x5c94b4 | — |
| stmt_0 | StmtNode | assignment | 0x5c9480 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9480 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c948c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcc0c0c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9490 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9490 | 4 |
| expr_9 | ExprNode | (unique, 0x10000223, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5c94a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000110, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x5c94a0 | 6 |
| expr_13 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c94a0 | 7 |
| expr_15 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c94a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcc0c0c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5c94a4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c94a4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c94a4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001a0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c94a4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c94a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c94a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (unique, 0x1000021b, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c94a8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5c94ac | 16 |
| expr_33 | ExprNode | None (ram, 0x5c94c4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c94b4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c94b4 | 18 |
| expr_37 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c94b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c94b8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c94b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c94b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5c94c0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c94c0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c94c0 | 25 |
| expr_51 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c94c0 | 26 |
| expr_53 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c94c0 | 27 |
| expr_55 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_56 | StmtNode | return | 0x5c94c0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c94c0 | 29 |
| expr_59 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_60 | StmtNode | return | 0x5c94c0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c94c0 | 31 |
| expr_63 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c94c0 | 32 |
| expr_65 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_66 | StmtNode | return | 0x5c94c0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c94c0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc0c0c, 2) (const, 0x7c, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c94c0 | 35 |
| expr_71 | ExprNode | (ram, 0xcc0c0e, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c94c8 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x100, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5c94c8 | 37 |
| expr_75 | ExprNode | None (ram, 0x5c94f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c94cc | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c94d0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x20, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5c94d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5c9560, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c94d8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2a, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5c94dc | 42 |
| expr_85 | ExprNode | None (ram, 0x5c957c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c94ec | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (const, 0x84fd6f, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5c94f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5c9510 | 45 |
| expr_91 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c9528 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c9528 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001b8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x5c9528 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c9528 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e8, 8), (unique, 0x10000223, 8), (const... | — | — |
| stmt_100 | StmtNode | call | 0x5c952c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000120, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x5c952c | 51 |
| expr_103 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x39c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c952c | 52 |
| expr_105 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x39c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c952c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b8, 8) (const, 0x84fd7f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c952c | 54 |
| expr_109 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5c9530 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c9530 | 56 |
| expr_113 | ExprNode | (unique, 0x10000210, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c953c | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3e8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c9554 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c9554 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xcc0c70, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c9554 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (unique, 0x0, 4), (register, 0x4008, 4), (register, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x5c9554 | 61 |
| expr_123 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c9554 | 62 |
| expr_125 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4)... | — | — |
| stmt_126 | StmtNode | call | 0x5c9558 | 63 |
| expr_127 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_128 | StmtNode | assignment | 0x5c9558 | 64 |
| expr_129 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x1ec, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c9558 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x1ec, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c9558 | 66 |
| expr_133 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xcc0c70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c956c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (const, 0x84fd77, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c9570 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_138 | StmtNode | call | 0x5c9578 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000128, 8), (register,... | — | — |
| stmt_140 | StmtNode | return | 0x5c9578 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c9578 | 71 |
| expr_143 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c9578 | 72 |
| expr_145 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c9578 | 73 |
| expr_147 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c9578 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c9578 | 75 |
| expr_151 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c957c | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c9580 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5e, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5c9584 | 78 |
| expr_157 | ExprNode | None (ram, 0x5c95a8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c9594 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (ram, 0xd1de84, 4), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5c9598 | 80 |
| expr_161 | ExprNode | None (ram, 0x5c95a8, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5c95a8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 2) (ram, 0x323200, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c95a8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c95a8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0xbc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c95a8 | 84 |
| expr_169 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0xbc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c95b4 | 85 |
| expr_171 | ExprNode | (ram, 0xcc0c0e, 2) (ram, 0xcc0c0c, 4), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c95b4 | 86 |
| expr_173 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c95b4 | 87 |
| expr_175 | ExprNode | (ram, 0xcc0c0c, 2) (register, 0x4000, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c95b8 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x5c95b8 | 89 |
| expr_179 | ExprNode | None (ram, 0x5c95c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | call | 0x5c95c0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 2) (ram, 0x323200, 8), (const, 0x23, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c95c0 | 91 |
| expr_183 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0xc7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c95c0 | 92 |
| expr_185 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0xc7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c95c4 | 93 |
| expr_187 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c95c4 | 94 |
| expr_189 | ExprNode | (ram, 0xcc0c0e, 2) (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c95c4 | 95 |
| expr_191 | ExprNode | (ram, 0xcc0c0c, 2) (register, 0x4000, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c95c8 | 96 |
| expr_193 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0xffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c95c8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c95c8 | 98 |
| expr_197 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (ram, 0xd1de84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c95dc | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x84fd87, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5c95e0 | 100 |
| expr_201 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c95f0 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x84fd8f, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x5c95f4 | 102 |
| expr_205 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c9604 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x84fd97, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5c9608 | 104 |
| expr_209 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c9618 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x84fd9f, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x5c961c | 106 |
| expr_213 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c962c | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (const, 0x84fda7, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x5c9630 | 108 |
| expr_217 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c9640 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (const, 0x84fdaf, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x5c9644 | 110 |
| expr_221 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c9654 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x84fdb7, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5c9658 | 112 |
| expr_225 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c9668 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (const, 0x84fdbf, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x5c966c | 114 |
| expr_229 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c967c | 115 |
| expr_231 | ExprNode | (register, 0x4008, 8) (const, 0x84fdc7, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x5c9680 | 116 |
| expr_233 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c9690 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (const, 0x84fdcf, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5c9694 | 118 |
| expr_237 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c96a4 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x84fdd7, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x5c96a8 | 120 |
| expr_241 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c96b8 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (const, 0x84fddf, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x5c96bc | 122 |
| expr_245 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c96cc | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (const, 0x84fde7, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x5c96d0 | 124 |
| expr_249 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c96e0 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (const, 0x84fdef, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x5c96e4 | 126 |
| expr_253 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c96f4 | 127 |
| expr_255 | ExprNode | (register, 0x4008, 8) (const, 0x84fdf7, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x5c96f8 | 128 |
| expr_257 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_258 | StmtNode | call | 0x5c970c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000130, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x5c970c | 130 |
| expr_261 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x2c9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c970c | 131 |
| expr_263 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x2c9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c970c | 132 |
| expr_265 | ExprNode | (unique, 0x100000c0, 8) (const, 0x84fdff, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c970c | 133 |
| expr_267 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c9718 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5c971c | 135 |
| expr_271 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_272 | StmtNode | call | 0x5c9730 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000138, 8), (unique, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x5c9730 | 137 |
| expr_275 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x2b2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c9730 | 138 |
| expr_277 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x2b2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c9730 | 139 |
| expr_279 | ExprNode | (unique, 0x100000c8, 8) (const, 0x84fdff, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c9730 | 140 |
| expr_281 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c973c | 141 |
| expr_283 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x5c9740 | 142 |
| expr_285 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_286 | StmtNode | call | 0x5c9754 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000140, 8), (unique, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x5c9754 | 144 |
| expr_289 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x299, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c9754 | 145 |
| expr_291 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x299, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c9754 | 146 |
| expr_293 | ExprNode | (unique, 0x100000d0, 8) (const, 0x84fdff, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c9754 | 147 |
| expr_295 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c9760 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5c9764 | 149 |
| expr_299 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5c9778 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000148, 8), (unique, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x5c9778 | 151 |
| expr_303 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x282, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c9778 | 152 |
| expr_305 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x282, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c9778 | 153 |
| expr_307 | ExprNode | (unique, 0x100000d8, 8) (const, 0x84fdff, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c9778 | 154 |
| expr_309 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c9784 | 155 |
| expr_311 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5c9788 | 156 |
| expr_313 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_314 | StmtNode | call | 0x5c979c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000150, 8), (unique, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x5c979c | 158 |
| expr_317 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x26b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c979c | 159 |
| expr_319 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x26b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c979c | 160 |
| expr_321 | ExprNode | (unique, 0x100000e0, 8) (const, 0x84fdff, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c979c | 161 |
| expr_323 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c97a8 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5c97ac | 163 |
| expr_327 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c97bc | 164 |
| expr_329 | ExprNode | (register, 0x4008, 8) (const, 0x84fe07, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5c97c0 | 165 |
| expr_331 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_332 | StmtNode | call | 0x5c97d4 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000158, 8), (unique, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x5c97d4 | 167 |
| expr_335 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x246, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c97d4 | 168 |
| expr_337 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x246, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c97d4 | 169 |
| expr_339 | ExprNode | (unique, 0x100000e8, 8) (const, 0x84fdff, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c97d4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c97e0 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x5c97e4 | 172 |
| expr_345 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_346 | StmtNode | call | 0x5c97f8 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000160, 8), (unique, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x5c97f8 | 174 |
| expr_349 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x22d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c97f8 | 175 |
| expr_351 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x22d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c97f8 | 176 |
| expr_353 | ExprNode | (unique, 0x100000f0, 8) (const, 0x84fdff, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c97f8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c9804 | 178 |
| expr_357 | ExprNode | (unique, 0x59b00, 4) (const, 0x7, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5c9808 | 179 |
| expr_359 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_360 | StmtNode | call | 0x5c981c | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000168, 8), (unique, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x5c981c | 181 |
| expr_363 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x216, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c981c | 182 |
| expr_365 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x216, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c981c | 183 |
| expr_367 | ExprNode | (unique, 0x100000f8, 8) (const, 0x84fdff, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c981c | 184 |
| expr_369 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c9828 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x5c982c | 186 |
| expr_373 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_374 | StmtNode | call | 0x5c9840 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000170, 8), (unique, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x5c9840 | 188 |
| expr_377 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x1fa, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c9840 | 189 |
| expr_379 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x1fa, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c9840 | 190 |
| expr_381 | ExprNode | (unique, 0x10000100, 8) (const, 0x84fdff, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c9840 | 191 |
| expr_383 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c984c | 192 |
| expr_385 | ExprNode | (register, 0x4008, 4) (const, 0x9, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x5c9850 | 193 |
| expr_387 | ExprNode | None (ram, 0x5c9540, 1) | — | — |
| stmt_388 | StmtNode | call | 0x5c9864 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000178, 8), (unique, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x5c9864 | 195 |
| expr_391 | ExprNode | (ram, 0xcc0c0c, 4) (ram, 0xcc0c0c, 4), (const, 0x1d9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c9864 | 196 |
| expr_393 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x1d9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c9864 | 197 |
| expr_395 | ExprNode | (unique, 0x10000108, 8) (const, 0x84fdff, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c9864 | 198 |
| expr_397 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c9884 | 199 |
| expr_399 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x5c9888 | 200 |
| expr_401 | ExprNode | None (ram, 0x5c9554, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c9898 | 201 |
| expr_403 | ExprNode | (register, 0x4008, 8) (const, 0x84fe0f, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x5c989c | 202 |
| expr_405 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c98ac | 203 |
| expr_407 | ExprNode | (register, 0x4008, 8) (const, 0x84fe17, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5c98b0 | 204 |
| expr_409 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c98c0 | 205 |
| expr_411 | ExprNode | (register, 0x4008, 8) (const, 0x84fe1f, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x5c98c4 | 206 |
| expr_413 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c98d4 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x84fe27, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x5c98d8 | 208 |
| expr_417 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c98e8 | 209 |
| expr_419 | ExprNode | (register, 0x4008, 8) (const, 0x84fe2f, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5c98ec | 210 |
| expr_421 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c98fc | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (const, 0x84fe37, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x5c9900 | 212 |
| expr_425 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c9910 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 8) (const, 0x84fe3f, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x5c9914 | 214 |
| expr_429 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c9924 | 215 |
| expr_431 | ExprNode | (register, 0x4008, 8) (const, 0x84fe47, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5c9928 | 216 |
| expr_433 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c9938 | 217 |
| expr_435 | ExprNode | (register, 0x4008, 8) (const, 0x84fe4f, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x5c993c | 218 |
| expr_437 | ExprNode | None (ram, 0x5c9570, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c994c | 219 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9480 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9480 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c948c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0c0c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcc0c0c, 8) | inferred |
| 3 | 0x5c9490 | (unique, 0x1000021b, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x1000021b, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x5c9490 | (unique, 0x10000223, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x10000223, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x5c94a0 | (ram, 0x31fff0, 8)((unique, 0x10000110, 8), (const, 0x0, 4), (const, 0x64, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000110, 8), (const, 0x0, 4), (cons... | inferred |
| 6 | 0x5c94a0 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x33, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x33, 4) | inferred |
| 7 | 0x5c94a0 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x33, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x33, 4) | inferred |
| 8 | 0x5c94a0 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0c0c, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcc0c0c, 8) | inferred |
| 9 | 0x5c94a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 10 | 0x5c94a4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 11 | 0x5c94a4 | (unique, 0x100001c8, 8) = ptradd((unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x5c94a4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c94a4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c94a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d0, 8), (unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5c94a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 16 | 0x5c94ac | if ((register, 0x108, 1)) goto (ram, 0x5c94c4, 1) |  | (ram, 0x5c94c4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5c94b4 | (ram, 0xcc0c0c, 4) = copy((ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4) | inferred |
| 18 | 0x5c94b4 | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 19 | 0x5c94b8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x5c94b8 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x5c94b8 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x5c94b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x5c94c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5c94c0 | (ram, 0xcc0c0c, 4) = copy((ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4) | inferred |
| 25 | 0x5c94c0 | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 26 | 0x5c94c0 | (ram, 0xcc0c0c, 4) = copy((ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4) | inferred |
| 27 | 0x5c94c0 | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 28 | 0x5c94c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5c94c0 | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 30 | 0x5c94c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x5c94c0 | (ram, 0xcc0c0c, 4) = copy((ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4) | inferred |
| 32 | 0x5c94c0 | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 33 | 0x5c94c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5c94c0 | (ram, 0xcc0c0c, 2) = copy((const, 0x7c, 2)) | (ram, 0xcc0c0c, 2) | (const, 0x7c, 2) | inferred |
| 35 | 0x5c94c0 | (ram, 0xcc0c0e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc0c0e, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x5c94c8 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x100, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x100, 4) | inferred |
| 37 | 0x5c94c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c94f4, 1) |  | (ram, 0x5c94f4, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x5c94cc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 39 | 0x5c94d0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x20, 4) | inferred |
| 40 | 0x5c94d4 | if ((register, 0x108, 1)) goto (ram, 0x5c9560, 1) |  | (ram, 0x5c9560, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5c94d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2a, 4) | inferred |
| 42 | 0x5c94dc | if ((register, 0x108, 1)) goto (ram, 0x5c957c, 1) |  | (ram, 0x5c957c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5c94ec | (unique, 0x23700, 8) = copy((const, 0x84fd6f, 8)) | (unique, 0x23700, 8) | (const, 0x84fd6f, 8) | inferred |
| 44 | 0x5c94f0 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 45 | 0x5c9510 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 46 | 0x5c9528 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 47 | 0x5c9528 | (unique, 0x100001e0, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 48 | 0x5c9528 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5c9528 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e8, 8), (unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e8, 8), (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5c952c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000120, 8), (unique, 0x100000b8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000120, 8), (unique, 0x100000b8, 8) | inferred |
| 51 | 0x5c952c | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x39c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x39c, 4) | inferred |
| 52 | 0x5c952c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x39c, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x39c, 4) | inferred |
| 53 | 0x5c952c | (unique, 0x100000b8, 8) = copy((const, 0x84fd7f, 8)) | (unique, 0x100000b8, 8) | (const, 0x84fd7f, 8) | inferred |
| 54 | 0x5c952c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 55 | 0x5c9530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 56 | 0x5c9530 | (unique, 0x10000210, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c953c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3e8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3e8, 4) | exact |
| 58 | 0x5c9554 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 59 | 0x5c9554 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0c70, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xcc0c70, 8) | inferred |
| 60 | 0x5c9554 | (register, 0x4008, 4) = phi((unique, 0x0, 4), (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x59b00, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x78c00, 4)) | (register, 0x4008, 4) | (unique, 0x0, 4), (register, 0x4008, 4), (register, 0x4008, 4), (un... | inferred |
| 61 | 0x5c9554 | (ram, 0xcc0c0c, 4) = phi((ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4), (ram, 0... | inferred |
| 62 | 0x5c9554 | (ram, 0xd1de84, 4) = phi((ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0xd1de84, 4), (ram, 0... | inferred |
| 63 | 0x5c9558 | (ram, 0x326000, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (unique, 0x10000118, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 64 | 0x5c9558 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x1ec, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x1ec, 4) | inferred |
| 65 | 0x5c9558 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1ec, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1ec, 4) | inferred |
| 66 | 0x5c9558 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0c70, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xcc0c70, 8) | inferred |
| 67 | 0x5c956c | (unique, 0x23700, 8) = copy((const, 0x84fd77, 8)) | (unique, 0x23700, 8) | (const, 0x84fd77, 8) | inferred |
| 68 | 0x5c9570 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 69 | 0x5c9578 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000128, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000128, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x5c9578 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x5c9578 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x93, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x93, 4) | inferred |
| 72 | 0x5c9578 | (ram, 0xcc0c0c, 4) = copy((ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4) | inferred |
| 73 | 0x5c9578 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x93, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x93, 4) | inferred |
| 74 | 0x5c9578 | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 75 | 0x5c9578 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 76 | 0x5c957c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 77 | 0x5c9580 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x5e, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5e, 4) | inferred |
| 78 | 0x5c9584 | if ((register, 0x108, 1)) goto (ram, 0x5c95a8, 1) |  | (ram, 0x5c95a8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x5c9594 | (register, 0x108, 1) = int_equal((ram, 0xd1de84, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xd1de84, 4), (const, 0x2, 4) | inferred |
| 80 | 0x5c9598 | if ((register, 0x108, 1)) goto (ram, 0x5c95a8, 1) |  | (ram, 0x5c95a8, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5c95a8 | (register, 0x4000, 2) = (ram, 0x323200, 8)((register, 0x4000, 1)) | (register, 0x4000, 2) | (ram, 0x323200, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x5c95a8 | (register, 0x4000, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x5c95a8 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0xbc, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0xbc, 4) | inferred |
| 84 | 0x5c95a8 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0xbc, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0xbc, 4) | inferred |
| 85 | 0x5c95b4 | (ram, 0xcc0c0e, 2) = subpiece((ram, 0xcc0c0c, 4), (const, 0x2, 8)) | (ram, 0xcc0c0e, 2) | (ram, 0xcc0c0c, 4), (const, 0x2, 8) | inferred |
| 86 | 0x5c95b4 | (ram, 0xcc0c0c, 4) = piece((ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2) | inferred |
| 87 | 0x5c95b4 | (ram, 0xcc0c0c, 2) = copy((register, 0x4000, 2)) | (ram, 0xcc0c0c, 2) | (register, 0x4000, 2) | inferred |
| 88 | 0x5c95b8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 89 | 0x5c95b8 | if ((unique, 0x31300, 1)) goto (ram, 0x5c95c8, 1) |  | (ram, 0x5c95c8, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x5c95c0 | (register, 0x4000, 2) = (ram, 0x323200, 8)((const, 0x23, 1)) | (register, 0x4000, 2) | (ram, 0x323200, 8), (const, 0x23, 1) | inferred |
| 91 | 0x5c95c0 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0xc7, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0xc7, 4) | inferred |
| 92 | 0x5c95c0 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0xc7, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0xc7, 4) | inferred |
| 93 | 0x5c95c4 | (ram, 0xcc0c0c, 4) = piece((ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0e, 2), (ram, 0xcc0c0c, 2) | inferred |
| 94 | 0x5c95c4 | (ram, 0xcc0c0e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc0c0e, 2) | (const, 0x0, 2) | inferred |
| 95 | 0x5c95c4 | (ram, 0xcc0c0c, 2) = copy((register, 0x4000, 2)) | (ram, 0xcc0c0c, 2) | (register, 0x4000, 2) | inferred |
| 96 | 0x5c95c8 | (ram, 0xcc0c0c, 4) = int_and((ram, 0xcc0c0c, 4), (const, 0xffff, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0xffff, 4) | inferred |
| 97 | 0x5c95c8 | (ram, 0xcc0c0c, 4) = phi((ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (ram, 0xcc0c0c, 4) | inferred |
| 98 | 0x5c95c8 | (ram, 0xd1de84, 4) = phi((ram, 0xd1de84, 4), (ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (ram, 0xd1de84, 4) | inferred |
| 99 | 0x5c95dc | (register, 0x4008, 8) = copy((const, 0x84fd87, 8)) | (register, 0x4008, 8) | (const, 0x84fd87, 8) | inferred |
| 100 | 0x5c95e0 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 101 | 0x5c95f0 | (register, 0x4008, 8) = copy((const, 0x84fd8f, 8)) | (register, 0x4008, 8) | (const, 0x84fd8f, 8) | inferred |
| 102 | 0x5c95f4 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 103 | 0x5c9604 | (register, 0x4008, 8) = copy((const, 0x84fd97, 8)) | (register, 0x4008, 8) | (const, 0x84fd97, 8) | inferred |
| 104 | 0x5c9608 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 105 | 0x5c9618 | (register, 0x4008, 8) = copy((const, 0x84fd9f, 8)) | (register, 0x4008, 8) | (const, 0x84fd9f, 8) | inferred |
| 106 | 0x5c961c | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 107 | 0x5c962c | (register, 0x4008, 8) = copy((const, 0x84fda7, 8)) | (register, 0x4008, 8) | (const, 0x84fda7, 8) | inferred |
| 108 | 0x5c9630 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 109 | 0x5c9640 | (register, 0x4008, 8) = copy((const, 0x84fdaf, 8)) | (register, 0x4008, 8) | (const, 0x84fdaf, 8) | inferred |
| 110 | 0x5c9644 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 111 | 0x5c9654 | (register, 0x4008, 8) = copy((const, 0x84fdb7, 8)) | (register, 0x4008, 8) | (const, 0x84fdb7, 8) | inferred |
| 112 | 0x5c9658 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 113 | 0x5c9668 | (register, 0x4008, 8) = copy((const, 0x84fdbf, 8)) | (register, 0x4008, 8) | (const, 0x84fdbf, 8) | inferred |
| 114 | 0x5c966c | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 115 | 0x5c967c | (register, 0x4008, 8) = copy((const, 0x84fdc7, 8)) | (register, 0x4008, 8) | (const, 0x84fdc7, 8) | inferred |
| 116 | 0x5c9680 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 117 | 0x5c9690 | (register, 0x4008, 8) = copy((const, 0x84fdcf, 8)) | (register, 0x4008, 8) | (const, 0x84fdcf, 8) | inferred |
| 118 | 0x5c9694 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 119 | 0x5c96a4 | (register, 0x4008, 8) = copy((const, 0x84fdd7, 8)) | (register, 0x4008, 8) | (const, 0x84fdd7, 8) | inferred |
| 120 | 0x5c96a8 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 121 | 0x5c96b8 | (register, 0x4008, 8) = copy((const, 0x84fddf, 8)) | (register, 0x4008, 8) | (const, 0x84fddf, 8) | inferred |
| 122 | 0x5c96bc | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 123 | 0x5c96cc | (register, 0x4008, 8) = copy((const, 0x84fde7, 8)) | (register, 0x4008, 8) | (const, 0x84fde7, 8) | inferred |
| 124 | 0x5c96d0 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 125 | 0x5c96e0 | (register, 0x4008, 8) = copy((const, 0x84fdef, 8)) | (register, 0x4008, 8) | (const, 0x84fdef, 8) | inferred |
| 126 | 0x5c96e4 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 127 | 0x5c96f4 | (register, 0x4008, 8) = copy((const, 0x84fdf7, 8)) | (register, 0x4008, 8) | (const, 0x84fdf7, 8) | inferred |
| 128 | 0x5c96f8 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 129 | 0x5c970c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000130, 8), (unique, 0x100000c0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000130, 8), (unique, 0x100000c0, 8) | inferred |
| 130 | 0x5c970c | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x2c9, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x2c9, 4) | inferred |
| 131 | 0x5c970c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x2c9, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x2c9, 4) | inferred |
| 132 | 0x5c970c | (unique, 0x100000c0, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000c0, 8) | (const, 0x84fdff, 8) | inferred |
| 133 | 0x5c970c | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 134 | 0x5c9718 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 135 | 0x5c971c | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 136 | 0x5c9730 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000138, 8), (unique, 0x100000c8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000138, 8), (unique, 0x100000c8, 8) | inferred |
| 137 | 0x5c9730 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x2b2, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x2b2, 4) | inferred |
| 138 | 0x5c9730 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x2b2, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x2b2, 4) | inferred |
| 139 | 0x5c9730 | (unique, 0x100000c8, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000c8, 8) | (const, 0x84fdff, 8) | inferred |
| 140 | 0x5c9730 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 141 | 0x5c973c | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 142 | 0x5c9740 | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 143 | 0x5c9754 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000140, 8), (unique, 0x100000d0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000140, 8), (unique, 0x100000d0, 8) | inferred |
| 144 | 0x5c9754 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x299, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x299, 4) | inferred |
| 145 | 0x5c9754 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x299, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x299, 4) | inferred |
| 146 | 0x5c9754 | (unique, 0x100000d0, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000d0, 8) | (const, 0x84fdff, 8) | inferred |
| 147 | 0x5c9754 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 148 | 0x5c9760 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 149 | 0x5c9764 | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 150 | 0x5c9778 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000148, 8), (unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000148, 8), (unique, 0x100000d8, 8) | inferred |
| 151 | 0x5c9778 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x282, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x282, 4) | inferred |
| 152 | 0x5c9778 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x282, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x282, 4) | inferred |
| 153 | 0x5c9778 | (unique, 0x100000d8, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000d8, 8) | (const, 0x84fdff, 8) | inferred |
| 154 | 0x5c9778 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 155 | 0x5c9784 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 156 | 0x5c9788 | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 157 | 0x5c979c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000150, 8), (unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000150, 8), (unique, 0x100000e0, 8) | inferred |
| 158 | 0x5c979c | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x26b, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x26b, 4) | inferred |
| 159 | 0x5c979c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x26b, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x26b, 4) | inferred |
| 160 | 0x5c979c | (unique, 0x100000e0, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000e0, 8) | (const, 0x84fdff, 8) | inferred |
| 161 | 0x5c979c | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 162 | 0x5c97a8 | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 163 | 0x5c97ac | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 164 | 0x5c97bc | (register, 0x4008, 8) = copy((const, 0x84fe07, 8)) | (register, 0x4008, 8) | (const, 0x84fe07, 8) | inferred |
| 165 | 0x5c97c0 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 166 | 0x5c97d4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000158, 8), (unique, 0x100000e8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000158, 8), (unique, 0x100000e8, 8) | inferred |
| 167 | 0x5c97d4 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x246, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x246, 4) | inferred |
| 168 | 0x5c97d4 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x246, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x246, 4) | inferred |
| 169 | 0x5c97d4 | (unique, 0x100000e8, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000e8, 8) | (const, 0x84fdff, 8) | inferred |
| 170 | 0x5c97d4 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 171 | 0x5c97e0 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 172 | 0x5c97e4 | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 173 | 0x5c97f8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000160, 8), (unique, 0x100000f0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000160, 8), (unique, 0x100000f0, 8) | inferred |
| 174 | 0x5c97f8 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x22d, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x22d, 4) | inferred |
| 175 | 0x5c97f8 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x22d, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x22d, 4) | inferred |
| 176 | 0x5c97f8 | (unique, 0x100000f0, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000f0, 8) | (const, 0x84fdff, 8) | inferred |
| 177 | 0x5c97f8 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 178 | 0x5c9804 | (unique, 0x59b00, 4) = copy((const, 0x7, 4)) | (unique, 0x59b00, 4) | (const, 0x7, 4) | inferred |
| 179 | 0x5c9808 | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 180 | 0x5c981c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000168, 8), (unique, 0x100000f8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000168, 8), (unique, 0x100000f8, 8) | inferred |
| 181 | 0x5c981c | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x216, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x216, 4) | inferred |
| 182 | 0x5c981c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x216, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x216, 4) | inferred |
| 183 | 0x5c981c | (unique, 0x100000f8, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x100000f8, 8) | (const, 0x84fdff, 8) | inferred |
| 184 | 0x5c981c | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 185 | 0x5c9828 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 186 | 0x5c982c | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 187 | 0x5c9840 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000170, 8), (unique, 0x10000100, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000170, 8), (unique, 0x10000100, 8) | inferred |
| 188 | 0x5c9840 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x1fa, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x1fa, 4) | inferred |
| 189 | 0x5c9840 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1fa, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1fa, 4) | inferred |
| 190 | 0x5c9840 | (unique, 0x10000100, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x10000100, 8) | (const, 0x84fdff, 8) | inferred |
| 191 | 0x5c9840 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 192 | 0x5c984c | (register, 0x4008, 4) = copy((const, 0x9, 4)) | (register, 0x4008, 4) | (const, 0x9, 4) | inferred |
| 193 | 0x5c9850 | branch((ram, 0x5c9540, 1)) |  | (ram, 0x5c9540, 1) | inferred |
| 194 | 0x5c9864 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000178, 8), (unique, 0x10000108, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000178, 8), (unique, 0x10000108, 8) | inferred |
| 195 | 0x5c9864 | (ram, 0xcc0c0c, 4) = indirect((ram, 0xcc0c0c, 4), (const, 0x1d9, 4)) | (ram, 0xcc0c0c, 4) | (ram, 0xcc0c0c, 4), (const, 0x1d9, 4) | inferred |
| 196 | 0x5c9864 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1d9, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1d9, 4) | inferred |
| 197 | 0x5c9864 | (unique, 0x10000108, 8) = copy((const, 0x84fdff, 8)) | (unique, 0x10000108, 8) | (const, 0x84fdff, 8) | inferred |
| 198 | 0x5c9864 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 199 | 0x5c9884 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x5c9888 | branch((ram, 0x5c9554, 1)) |  | (ram, 0x5c9554, 1) | inferred |
| 201 | 0x5c9898 | (register, 0x4008, 8) = copy((const, 0x84fe0f, 8)) | (register, 0x4008, 8) | (const, 0x84fe0f, 8) | inferred |
| 202 | 0x5c989c | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 203 | 0x5c98ac | (register, 0x4008, 8) = copy((const, 0x84fe17, 8)) | (register, 0x4008, 8) | (const, 0x84fe17, 8) | inferred |
| 204 | 0x5c98b0 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 205 | 0x5c98c0 | (register, 0x4008, 8) = copy((const, 0x84fe1f, 8)) | (register, 0x4008, 8) | (const, 0x84fe1f, 8) | inferred |
| 206 | 0x5c98c4 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 207 | 0x5c98d4 | (register, 0x4008, 8) = copy((const, 0x84fe27, 8)) | (register, 0x4008, 8) | (const, 0x84fe27, 8) | inferred |
| 208 | 0x5c98d8 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 209 | 0x5c98e8 | (register, 0x4008, 8) = copy((const, 0x84fe2f, 8)) | (register, 0x4008, 8) | (const, 0x84fe2f, 8) | inferred |
| 210 | 0x5c98ec | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 211 | 0x5c98fc | (register, 0x4008, 8) = copy((const, 0x84fe37, 8)) | (register, 0x4008, 8) | (const, 0x84fe37, 8) | inferred |
| 212 | 0x5c9900 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 213 | 0x5c9910 | (register, 0x4008, 8) = copy((const, 0x84fe3f, 8)) | (register, 0x4008, 8) | (const, 0x84fe3f, 8) | inferred |
| 214 | 0x5c9914 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 215 | 0x5c9924 | (register, 0x4008, 8) = copy((const, 0x84fe47, 8)) | (register, 0x4008, 8) | (const, 0x84fe47, 8) | inferred |
| 216 | 0x5c9928 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 217 | 0x5c9938 | (register, 0x4008, 8) = copy((const, 0x84fe4f, 8)) | (register, 0x4008, 8) | (const, 0x84fe4f, 8) | inferred |
| 218 | 0x5c993c | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 219 | 0x5c994c | (register, 0x4008, 8) = copy((const, 0x84fe8f, 8)) | (register, 0x4008, 8) | (const, 0x84fe8f, 8) | inferred |
| 220 | 0x5c9950 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 221 | 0x5c9960 | (register, 0x4008, 8) = copy((const, 0x84fe57, 8)) | (register, 0x4008, 8) | (const, 0x84fe57, 8) | inferred |
| 222 | 0x5c9964 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 223 | 0x5c9974 | (register, 0x4008, 8) = copy((const, 0x84fe5f, 8)) | (register, 0x4008, 8) | (const, 0x84fe5f, 8) | inferred |
| 224 | 0x5c9978 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 225 | 0x5c9988 | (register, 0x4008, 8) = copy((const, 0x84fe67, 8)) | (register, 0x4008, 8) | (const, 0x84fe67, 8) | inferred |
| 226 | 0x5c998c | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 227 | 0x5c999c | (register, 0x4008, 8) = copy((const, 0x84fe6f, 8)) | (register, 0x4008, 8) | (const, 0x84fe6f, 8) | inferred |
| 228 | 0x5c99a0 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 229 | 0x5c99b0 | (register, 0x4008, 8) = copy((const, 0x84fe77, 8)) | (register, 0x4008, 8) | (const, 0x84fe77, 8) | inferred |
| 230 | 0x5c99b4 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 231 | 0x5c99c4 | (register, 0x4008, 8) = copy((const, 0x84fe7f, 8)) | (register, 0x4008, 8) | (const, 0x84fe7f, 8) | inferred |
| 232 | 0x5c99c8 | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |
| 233 | 0x5c99d8 | (unique, 0x23700, 8) = copy((const, 0x84fe87, 8)) | (unique, 0x23700, 8) | (const, 0x84fe87, 8) | inferred |
| 234 | 0x5c99dc | branch((ram, 0x5c9570, 1)) |  | (ram, 0x5c9570, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9474\n0x5c94ac"]
    BB1["Block 1\n0x5c94c4\n0x5c94c8"]
    BB2["Block 2\n0x5c94cc\n0x5c94d4"]
    BB3["Block 3\n0x5c9560\n0x5c956c"]
    BB4["Block 4\n0x5c94d8\n0x5c94dc"]
    BB5["Block 5\n0x5c94e0\n0x5c94f0"]
    BB6["Block 6\n0x5c957c\n0x5c9584"]
    BB7["Block 7\n0x5c9588\n0x5c9598"]
    BB8["Block 8\n0x5c95a8\n0x5c95b8"]
    BB9["Block 9\n0x5c95bc\n0x5c95c4"]
    BB10["Block 10\n0x5c94b4\n0x5c95cc"]
    BB11["Block 11\n0x5c94b4\n0x5c95a4"]
    BB12["Block 12\n0x5c94f4\n0x5c9510"]
    BB13["Block 13\n0x5c94b0\n0x5c94c0"]
    BB14["Block 14\n0x5c99cc\n0x5c99dc"]
    BB15["Block 15\n0x5c99b8\n0x5c99c8"]
    BB16["Block 16\n0x5c99a4\n0x5c99b4"]
    BB17["Block 17\n0x5c9990\n0x5c99a0"]
    BB18["Block 18\n0x5c997c\n0x5c998c"]
    BB19["Block 19\n0x5c9968\n0x5c9978"]
    BB20["Block 20\n0x5c9954\n0x5c9964"]
    BB21["Block 21\n0x5c9940\n0x5c9950"]
    BB22["Block 22\n0x5c992c\n0x5c993c"]
    BB23["Block 23\n0x5c9918\n0x5c9928"]
    BB24["Block 24\n0x5c9904\n0x5c9914"]
    BB25["Block 25\n0x5c98f0\n0x5c9900"]
    BB26["Block 26\n0x5c98dc\n0x5c98ec"]
    BB27["Block 27\n0x5c98c8\n0x5c98d8"]
    BB28["Block 28\n0x5c98b4\n0x5c98c4"]
    BB29["Block 29\n0x5c98a0\n0x5c98b0"]
    BB30["Block 30\n0x5c988c\n0x5c989c"]
    BB31["Block 31\n0x5c9854\n0x5c9888"]
    BB32["Block 32\n0x5c9830\n0x5c9850"]
    BB33["Block 33\n0x5c980c\n0x5c982c"]
    BB34["Block 34\n0x5c97e8\n0x5c9808"]
    BB35["Block 35\n0x5c97c4\n0x5c97e4"]
    BB36["Block 36\n0x5c97b0\n0x5c97c0"]
    BB37["Block 37\n0x5c978c\n0x5c97ac"]
    BB38["Block 38\n0x5c9768\n0x5c9788"]
    BB39["Block 39\n0x5c9744\n0x5c9764"]
    BB40["Block 40\n0x5c9720\n0x5c9740"]
    BB41["Block 41\n0x5c96fc\n0x5c971c"]
    BB42["Block 42\n0x5c96e8\n0x5c96f8"]
    BB43["Block 43\n0x5c96d4\n0x5c96e4"]
    BB44["Block 44\n0x5c96c0\n0x5c96d0"]
    BB45["Block 45\n0x5c96ac\n0x5c96bc"]
    BB46["Block 46\n0x5c9698\n0x5c96a8"]
    BB47["Block 47\n0x5c9684\n0x5c9694"]
    BB48["Block 48\n0x5c9670\n0x5c9680"]
    BB49["Block 49\n0x5c965c\n0x5c966c"]
    BB50["Block 50\n0x5c9648\n0x5c9658"]
    BB51["Block 51\n0x5c9634\n0x5c9644"]
    BB52["Block 52\n0x5c9620\n0x5c9630"]
    BB53["Block 53\n0x5c960c\n0x5c961c"]
    BB54["Block 54\n0x5c95f8\n0x5c9608"]
    BB55["Block 55\n0x5c95e4\n0x5c95f4"]
    BB56["Block 56\n0x5c95d0\n0x5c95e0"]
    BB57["Block 57\n0x5c9570\n0x5c9578"]
    BB58["Block 58\n0x5c9514\n0x5c953c"]
    BB59["Block 59\n0x5c94b4\n0x5c955c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB57
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB57
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB59
    BB8 -->|"branch false"| BB59
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB59
    BB12 -->|"switch case"| BB58
    BB12 -->|"switch case"| BB56
    BB12 -->|"switch case"| BB55
    BB12 -->|"switch case"| BB54
    BB12 -->|"switch case"| BB53
    BB12 -->|"switch case"| BB52
    BB12 -->|"switch case"| BB51
    BB12 -->|"switch case"| BB50
    BB12 -->|"switch case"| BB49
    BB12 -->|"switch case"| BB48
    BB12 -->|"switch case"| BB47
    BB12 -->|"switch case"| BB46
    BB12 -->|"switch case"| BB45
    BB12 -->|"switch case"| BB44
    BB12 -->|"switch case"| BB43
    BB12 -->|"switch case"| BB42
    BB12 -->|"switch case"| BB41
    BB12 -->|"switch case"| BB40
    BB12 -->|"switch case"| BB39
    BB12 -->|"switch case"| BB38
    BB12 -->|"switch case"| BB37
    BB12 -->|"switch case"| BB36
    BB12 -->|"switch case"| BB35
    BB12 -->|"switch case"| BB34
    BB12 -->|"switch case"| BB33
    BB12 -->|"switch case"| BB32
    BB12 -->|"switch case"| BB31
    BB12 -->|"switch case"| BB30
    BB12 -->|"switch case"| BB29
    BB12 -->|"switch case"| BB28
    BB12 -->|"switch case"| BB27
    BB12 -->|"switch case"| BB26
    BB12 -->|"switch case"| BB25
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB23
    BB12 -->|"switch case"| BB22
    BB12 -->|"switch case"| BB21
    BB12 -->|"switch case"| BB20
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB14 -->|"fallthrough"| BB57
    BB15 -->|"fallthrough"| BB57
    BB16 -->|"fallthrough"| BB57
    BB17 -->|"fallthrough"| BB57
    BB18 -->|"fallthrough"| BB57
    BB19 -->|"fallthrough"| BB57
    BB20 -->|"fallthrough"| BB57
    BB21 -->|"fallthrough"| BB57
    BB22 -->|"fallthrough"| BB57
    BB23 -->|"fallthrough"| BB57
    BB24 -->|"fallthrough"| BB57
    BB25 -->|"fallthrough"| BB57
    BB26 -->|"fallthrough"| BB57
    BB27 -->|"fallthrough"| BB57
    BB28 -->|"fallthrough"| BB57
    BB29 -->|"fallthrough"| BB57
    BB30 -->|"fallthrough"| BB57
    BB31 -->|"fallthrough"| BB59
    BB32 -->|"fallthrough"| BB59
    BB33 -->|"fallthrough"| BB59
    BB34 -->|"fallthrough"| BB59
    BB35 -->|"fallthrough"| BB59
    BB36 -->|"fallthrough"| BB57
    BB37 -->|"fallthrough"| BB59
    BB38 -->|"fallthrough"| BB59
    BB39 -->|"fallthrough"| BB59
    BB40 -->|"fallthrough"| BB59
    BB41 -->|"fallthrough"| BB59
    BB42 -->|"fallthrough"| BB57
    BB43 -->|"fallthrough"| BB57
    BB44 -->|"fallthrough"| BB57
    BB45 -->|"fallthrough"| BB57
    BB46 -->|"fallthrough"| BB57
    BB47 -->|"fallthrough"| BB57
    BB48 -->|"fallthrough"| BB57
    BB49 -->|"fallthrough"| BB57
    BB50 -->|"fallthrough"| BB57
    BB51 -->|"fallthrough"| BB57
    BB52 -->|"fallthrough"| BB57
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9474 | 0x5c94ac | 0 | 2 |
| 1 | 0x5c94c4 | 0x5c94c8 | 1 | 2 |
| 2 | 0x5c94cc | 0x5c94d4 | 1 | 2 |
| 3 | 0x5c9560 | 0x5c956c | 1 | 1 |
| 4 | 0x5c94d8 | 0x5c94dc | 1 | 2 |
| 5 | 0x5c94e0 | 0x5c94f0 | 1 | 1 |
| 6 | 0x5c957c | 0x5c9584 | 1 | 2 |
| 7 | 0x5c9588 | 0x5c9598 | 1 | 2 |
| 8 | 0x5c95a8 | 0x5c95b8 | 2 | 2 |
| 9 | 0x5c95bc | 0x5c95c4 | 1 | 1 |
| 10 | 0x5c94b4 | 0x5c95cc | 2 | 0 |
| 11 | 0x5c94b4 | 0x5c95a4 | 1 | 0 |
| 12 | 0x5c94f4 | 0x5c9510 | 1 | 45 |
| 13 | 0x5c94b0 | 0x5c94c0 | 2 | 0 |
| 14 | 0x5c99cc | 0x5c99dc | 1 | 1 |
| 15 | 0x5c99b8 | 0x5c99c8 | 1 | 1 |
| 16 | 0x5c99a4 | 0x5c99b4 | 1 | 1 |
| 17 | 0x5c9990 | 0x5c99a0 | 1 | 1 |
| 18 | 0x5c997c | 0x5c998c | 1 | 1 |
| 19 | 0x5c9968 | 0x5c9978 | 1 | 1 |
| 20 | 0x5c9954 | 0x5c9964 | 1 | 1 |
| 21 | 0x5c9940 | 0x5c9950 | 1 | 1 |
| 22 | 0x5c992c | 0x5c993c | 1 | 1 |
| 23 | 0x5c9918 | 0x5c9928 | 1 | 1 |
| 24 | 0x5c9904 | 0x5c9914 | 1 | 1 |
| 25 | 0x5c98f0 | 0x5c9900 | 1 | 1 |
| 26 | 0x5c98dc | 0x5c98ec | 1 | 1 |
| 27 | 0x5c98c8 | 0x5c98d8 | 1 | 1 |
| 28 | 0x5c98b4 | 0x5c98c4 | 1 | 1 |
| 29 | 0x5c98a0 | 0x5c98b0 | 1 | 1 |
| 30 | 0x5c988c | 0x5c989c | 1 | 1 |
| 31 | 0x5c9854 | 0x5c9888 | 1 | 1 |
| 32 | 0x5c9830 | 0x5c9850 | 1 | 1 |
| 33 | 0x5c980c | 0x5c982c | 1 | 1 |
| 34 | 0x5c97e8 | 0x5c9808 | 1 | 1 |
| 35 | 0x5c97c4 | 0x5c97e4 | 1 | 1 |
| 36 | 0x5c97b0 | 0x5c97c0 | 1 | 1 |
| 37 | 0x5c978c | 0x5c97ac | 1 | 1 |
| 38 | 0x5c9768 | 0x5c9788 | 1 | 1 |
| 39 | 0x5c9744 | 0x5c9764 | 1 | 1 |
| 40 | 0x5c9720 | 0x5c9740 | 1 | 1 |
| 41 | 0x5c96fc | 0x5c971c | 1 | 1 |
| 42 | 0x5c96e8 | 0x5c96f8 | 1 | 1 |
| 43 | 0x5c96d4 | 0x5c96e4 | 1 | 1 |
| 44 | 0x5c96c0 | 0x5c96d0 | 1 | 1 |
| 45 | 0x5c96ac | 0x5c96bc | 1 | 1 |
| 46 | 0x5c9698 | 0x5c96a8 | 1 | 1 |
| 47 | 0x5c9684 | 0x5c9694 | 1 | 1 |
| 48 | 0x5c9670 | 0x5c9680 | 1 | 1 |
| 49 | 0x5c965c | 0x5c966c | 1 | 1 |
| 50 | 0x5c9648 | 0x5c9658 | 1 | 1 |
| 51 | 0x5c9634 | 0x5c9644 | 1 | 1 |
| 52 | 0x5c9620 | 0x5c9630 | 1 | 1 |
| 53 | 0x5c960c | 0x5c961c | 1 | 1 |
| 54 | 0x5c95f8 | 0x5c9608 | 1 | 1 |
| 55 | 0x5c95e4 | 0x5c95f4 | 1 | 1 |
| 56 | 0x5c95d0 | 0x5c95e0 | 1 | 1 |
| 57 | 0x5c9570 | 0x5c9578 | 35 | 0 |
| 58 | 0x5c9514 | 0x5c953c | 1 | 1 |
| 59 | 0x5c94b4 | 0x5c955c | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9474\n0x5c94af"]
    BB1["Block 1\n0x5c94b0\n0x5c94b3"]
    BB2["Block 2\n0x5c94b4\n0x5c94c3"]
    BB3["Block 3\n0x5c94c4\n0x5c94cb"]
    BB4["Block 4\n0x5c94cc\n0x5c94d7"]
    BB5["Block 5\n0x5c94d8\n0x5c94df"]
    BB6["Block 6\n0x5c94e0\n0x5c94f3"]
    BB7["Block 7\n0x5c94f4\n0x5c94ff"]
    BB8["Block 8\n0x5c9500\n0x5c950f"]
    BB9["Block 9\n0x5c9510\n0x5c9513"]
    BB10["Block 10\n0x5c9514\n0x5c953f"]
    BB11["Block 11\n0x5c9540\n0x5c9553"]
    BB12["Block 12\n0x5c9554\n0x5c955f"]
    BB13["Block 13\n0x5c9560\n0x5c956f"]
    BB14["Block 14\n0x5c9570\n0x5c957b"]
    BB15["Block 15\n0x5c957c\n0x5c9587"]
    BB16["Block 16\n0x5c9588\n0x5c959b"]
    BB17["Block 17\n0x5c959c\n0x5c95a7"]
    BB18["Block 18\n0x5c95a8\n0x5c95bb"]
    BB19["Block 19\n0x5c95bc\n0x5c95c7"]
    BB20["Block 20\n0x5c95c8\n0x5c95cf"]
    BB21["Block 21\n0x5c95d0\n0x5c95e3"]
    BB22["Block 22\n0x5c95e4\n0x5c95f7"]
    BB23["Block 23\n0x5c95f8\n0x5c960b"]
    BB24["Block 24\n0x5c960c\n0x5c961f"]
    BB25["Block 25\n0x5c9620\n0x5c9633"]
    BB26["Block 26\n0x5c9634\n0x5c9647"]
    BB27["Block 27\n0x5c9648\n0x5c965b"]
    BB28["Block 28\n0x5c965c\n0x5c966f"]
    BB29["Block 29\n0x5c9670\n0x5c9683"]
    BB30["Block 30\n0x5c9684\n0x5c9697"]
    BB31["Block 31\n0x5c9698\n0x5c96ab"]
    BB32["Block 32\n0x5c96ac\n0x5c96bf"]
    BB33["Block 33\n0x5c96c0\n0x5c96d3"]
    BB34["Block 34\n0x5c96d4\n0x5c96e7"]
    BB35["Block 35\n0x5c96e8\n0x5c96fb"]
    BB36["Block 36\n0x5c96fc\n0x5c971f"]
    BB37["Block 37\n0x5c9720\n0x5c9743"]
    BB38["Block 38\n0x5c9744\n0x5c9767"]
    BB39["Block 39\n0x5c9768\n0x5c978b"]
    BB40["Block 40\n0x5c978c\n0x5c97af"]
    BB41["Block 41\n0x5c97b0\n0x5c97c3"]
    BB42["Block 42\n0x5c97c4\n0x5c97e7"]
    BB43["Block 43\n0x5c97e8\n0x5c980b"]
    BB44["Block 44\n0x5c980c\n0x5c982f"]
    BB45["Block 45\n0x5c9830\n0x5c9853"]
    BB46["Block 46\n0x5c9854\n0x5c988b"]
    BB47["Block 47\n0x5c988c\n0x5c989f"]
    BB48["Block 48\n0x5c98a0\n0x5c98b3"]
    BB49["Block 49\n0x5c98b4\n0x5c98c7"]
    BB50["Block 50\n0x5c98c8\n0x5c98db"]
    BB51["Block 51\n0x5c98dc\n0x5c98ef"]
    BB52["Block 52\n0x5c98f0\n0x5c9903"]
    BB53["Block 53\n0x5c9904\n0x5c9917"]
    BB54["Block 54\n0x5c9918\n0x5c992b"]
    BB55["Block 55\n0x5c992c\n0x5c993f"]
    BB56["Block 56\n0x5c9940\n0x5c9953"]
    BB57["Block 57\n0x5c9954\n0x5c9967"]
    BB58["Block 58\n0x5c9968\n0x5c997b"]
    BB59["Block 59\n0x5c997c\n0x5c998f"]
    BB60["Block 60\n0x5c9990\n0x5c99a3"]
    BB61["Block 61\n0x5c99a4\n0x5c99b7"]
    BB62["Block 62\n0x5c99b8\n0x5c99cb"]
    BB63["Block 63\n0x5c99cc\n0x5c99df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB21
    BB9 -->|"COMPUTED JUMP"| BB22
    BB9 -->|"COMPUTED JUMP"| BB23
    BB9 -->|"COMPUTED JUMP"| BB24
    BB9 -->|"COMPUTED JUMP"| BB25
    BB9 -->|"COMPUTED JUMP"| BB26
    BB9 -->|"COMPUTED JUMP"| BB27
    BB9 -->|"COMPUTED JUMP"| BB28
    BB9 -->|"COMPUTED JUMP"| BB29
    BB9 -->|"COMPUTED JUMP"| BB30
    BB9 -->|"COMPUTED JUMP"| BB31
    BB9 -->|"COMPUTED JUMP"| BB32
    BB9 -->|"COMPUTED JUMP"| BB33
    BB9 -->|"COMPUTED JUMP"| BB34
    BB9 -->|"COMPUTED JUMP"| BB35
    BB9 -->|"COMPUTED JUMP"| BB36
    BB9 -->|"COMPUTED JUMP"| BB37
    BB9 -->|"COMPUTED JUMP"| BB38
    BB9 -->|"COMPUTED JUMP"| BB39
    BB9 -->|"COMPUTED JUMP"| BB40
    BB9 -->|"COMPUTED JUMP"| BB41
    BB9 -->|"COMPUTED JUMP"| BB42
    BB9 -->|"COMPUTED JUMP"| BB43
    BB9 -->|"COMPUTED JUMP"| BB44
    BB9 -->|"COMPUTED JUMP"| BB45
    BB9 -->|"COMPUTED JUMP"| BB46
    BB9 -->|"COMPUTED JUMP"| BB47
    BB9 -->|"COMPUTED JUMP"| BB48
    BB9 -->|"COMPUTED JUMP"| BB49
    BB9 -->|"COMPUTED JUMP"| BB50
    BB9 -->|"COMPUTED JUMP"| BB51
    BB9 -->|"COMPUTED JUMP"| BB52
    BB9 -->|"COMPUTED JUMP"| BB53
    BB9 -->|"COMPUTED JUMP"| BB54
    BB9 -->|"COMPUTED JUMP"| BB55
    BB9 -->|"COMPUTED JUMP"| BB56
    BB9 -->|"COMPUTED JUMP"| BB57
    BB9 -->|"COMPUTED JUMP"| BB58
    BB9 -->|"COMPUTED JUMP"| BB59
    BB9 -->|"COMPUTED JUMP"| BB60
    BB9 -->|"COMPUTED JUMP"| BB61
    BB9 -->|"COMPUTED JUMP"| BB62
    BB9 -->|"COMPUTED JUMP"| BB63
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB2
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
    BB21 -->|"UNCONDITIONAL JUMP"| BB14
    BB22 -->|"UNCONDITIONAL JUMP"| BB14
    BB23 -->|"UNCONDITIONAL JUMP"| BB14
    BB24 -->|"UNCONDITIONAL JUMP"| BB14
    BB25 -->|"UNCONDITIONAL JUMP"| BB14
    BB26 -->|"UNCONDITIONAL JUMP"| BB14
    BB27 -->|"UNCONDITIONAL JUMP"| BB14
    BB28 -->|"UNCONDITIONAL JUMP"| BB14
    BB29 -->|"UNCONDITIONAL JUMP"| BB14
    BB30 -->|"UNCONDITIONAL JUMP"| BB14
    BB31 -->|"UNCONDITIONAL JUMP"| BB14
    BB32 -->|"UNCONDITIONAL JUMP"| BB14
    BB33 -->|"UNCONDITIONAL JUMP"| BB14
    BB34 -->|"UNCONDITIONAL JUMP"| BB14
    BB35 -->|"UNCONDITIONAL JUMP"| BB14
    BB36 -->|"UNCONDITIONAL JUMP"| BB11
    BB37 -->|"UNCONDITIONAL JUMP"| BB11
    BB38 -->|"UNCONDITIONAL JUMP"| BB11
    BB39 -->|"UNCONDITIONAL JUMP"| BB11
    BB40 -->|"UNCONDITIONAL JUMP"| BB11
    BB41 -->|"UNCONDITIONAL JUMP"| BB14
    BB42 -->|"UNCONDITIONAL JUMP"| BB11
    BB43 -->|"UNCONDITIONAL JUMP"| BB11
    BB44 -->|"UNCONDITIONAL JUMP"| BB11
    BB45 -->|"UNCONDITIONAL JUMP"| BB11
    BB46 -->|"UNCONDITIONAL JUMP"| BB12
    BB47 -->|"UNCONDITIONAL JUMP"| BB14
    BB48 -->|"UNCONDITIONAL JUMP"| BB14
    BB49 -->|"UNCONDITIONAL JUMP"| BB14
    BB50 -->|"UNCONDITIONAL JUMP"| BB14
    BB51 -->|"UNCONDITIONAL JUMP"| BB14
    BB52 -->|"UNCONDITIONAL JUMP"| BB14
    BB53 -->|"UNCONDITIONAL JUMP"| BB14
    BB54 -->|"UNCONDITIONAL JUMP"| BB14
    BB55 -->|"UNCONDITIONAL JUMP"| BB14
    BB56 -->|"UNCONDITIONAL JUMP"| BB14
    BB57 -->|"UNCONDITIONAL JUMP"| BB14
    BB58 -->|"UNCONDITIONAL JUMP"| BB14
    BB59 -->|"UNCONDITIONAL JUMP"| BB14
    BB60 -->|"UNCONDITIONAL JUMP"| BB14
    BB61 -->|"UNCONDITIONAL JUMP"| BB14
    BB62 -->|"UNCONDITIONAL JUMP"| BB14
    BB63 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9474 | 0x5c94af | 15 |
| 1 | 0x5c94b0 | 0x5c94b3 | 1 |
| 2 | 0x5c94b4 | 0x5c94c3 | 4 |
| 3 | 0x5c94c4 | 0x5c94cb | 2 |
| 4 | 0x5c94cc | 0x5c94d7 | 3 |
| 5 | 0x5c94d8 | 0x5c94df | 2 |
| 6 | 0x5c94e0 | 0x5c94f3 | 5 |
| 7 | 0x5c94f4 | 0x5c94ff | 3 |
| 8 | 0x5c9500 | 0x5c950f | 4 |
| 9 | 0x5c9510 | 0x5c9513 | 1 |
| 10 | 0x5c9514 | 0x5c953f | 11 |
| 11 | 0x5c9540 | 0x5c9553 | 5 |
| 12 | 0x5c9554 | 0x5c955f | 3 |
| 13 | 0x5c9560 | 0x5c956f | 4 |
| 14 | 0x5c9570 | 0x5c957b | 3 |
| 15 | 0x5c957c | 0x5c9587 | 3 |
| 16 | 0x5c9588 | 0x5c959b | 5 |
| 17 | 0x5c959c | 0x5c95a7 | 3 |
| 18 | 0x5c95a8 | 0x5c95bb | 5 |
| 19 | 0x5c95bc | 0x5c95c7 | 3 |
| 20 | 0x5c95c8 | 0x5c95cf | 2 |
| 21 | 0x5c95d0 | 0x5c95e3 | 5 |
| 22 | 0x5c95e4 | 0x5c95f7 | 5 |
| 23 | 0x5c95f8 | 0x5c960b | 5 |
| 24 | 0x5c960c | 0x5c961f | 5 |
| 25 | 0x5c9620 | 0x5c9633 | 5 |
| 26 | 0x5c9634 | 0x5c9647 | 5 |
| 27 | 0x5c9648 | 0x5c965b | 5 |
| 28 | 0x5c965c | 0x5c966f | 5 |
| 29 | 0x5c9670 | 0x5c9683 | 5 |
| 30 | 0x5c9684 | 0x5c9697 | 5 |
| 31 | 0x5c9698 | 0x5c96ab | 5 |
| 32 | 0x5c96ac | 0x5c96bf | 5 |
| 33 | 0x5c96c0 | 0x5c96d3 | 5 |
| 34 | 0x5c96d4 | 0x5c96e7 | 5 |
| 35 | 0x5c96e8 | 0x5c96fb | 5 |
| 36 | 0x5c96fc | 0x5c971f | 9 |
| 37 | 0x5c9720 | 0x5c9743 | 9 |
| 38 | 0x5c9744 | 0x5c9767 | 9 |
| 39 | 0x5c9768 | 0x5c978b | 9 |
| 40 | 0x5c978c | 0x5c97af | 9 |
| 41 | 0x5c97b0 | 0x5c97c3 | 5 |
| 42 | 0x5c97c4 | 0x5c97e7 | 9 |
| 43 | 0x5c97e8 | 0x5c980b | 9 |
| 44 | 0x5c980c | 0x5c982f | 9 |
| 45 | 0x5c9830 | 0x5c9853 | 9 |
| 46 | 0x5c9854 | 0x5c988b | 14 |
| 47 | 0x5c988c | 0x5c989f | 5 |
| 48 | 0x5c98a0 | 0x5c98b3 | 5 |
| 49 | 0x5c98b4 | 0x5c98c7 | 5 |
| 50 | 0x5c98c8 | 0x5c98db | 5 |
| 51 | 0x5c98dc | 0x5c98ef | 5 |
| 52 | 0x5c98f0 | 0x5c9903 | 5 |
| 53 | 0x5c9904 | 0x5c9917 | 5 |
| 54 | 0x5c9918 | 0x5c992b | 5 |
| 55 | 0x5c992c | 0x5c993f | 5 |
| 56 | 0x5c9940 | 0x5c9953 | 5 |
| 57 | 0x5c9954 | 0x5c9967 | 5 |
| 58 | 0x5c9968 | 0x5c997b | 5 |
| 59 | 0x5c997c | 0x5c998f | 5 |
| 60 | 0x5c9990 | 0x5c99a3 | 5 |
| 61 | 0x5c99a4 | 0x5c99b7 | 5 |
| 62 | 0x5c99b8 | 0x5c99cb | 5 |
| 63 | 0x5c99cc | 0x5c99df | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 1 | 12 |
| 0 | 13 |
| 12 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 12 | 18 |
| 12 | 19 |
| 12 | 20 |
| 12 | 21 |
| 12 | 22 |
| 12 | 23 |
| 12 | 24 |
| 12 | 25 |
| 12 | 26 |
| 12 | 27 |
| 12 | 28 |
| 12 | 29 |
| 12 | 30 |
| 12 | 31 |
| 12 | 32 |
| 12 | 33 |
| 12 | 34 |
| 12 | 35 |
| 12 | 36 |
| 12 | 37 |
| 12 | 38 |
| 12 | 39 |
| 12 | 40 |
| 12 | 41 |
| 12 | 42 |
| 12 | 43 |
| 12 | 44 |
| 12 | 45 |
| 12 | 46 |
| 12 | 47 |
| 12 | 48 |
| 12 | 49 |
| 12 | 50 |
| 12 | 51 |
| 12 | 52 |
| 12 | 53 |
| 12 | 54 |
| 12 | 55 |
| 12 | 56 |
| 1 | 57 |
| 12 | 58 |
| 1 | 59 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 45 | 0..44 | 58, 56, 55, 54, 53, 52, 51, 50, 49, 48, 47, 46, 45, 44, 43, 42, 41, 40, 39, 3... | out_edges=45 |
| indirect_branch | 10 | 0x5c9510 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ArrayToEnter | eControllerType |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323200, 8) |
| call_arg | callee: (ram, 0x323200, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |

## Call Graph

```mermaid
flowchart LR
    GetControllerSettingTextKeyBoard["GetControllerSettingTextKeyBoard"]
    GetGxtStringOfCommandKeys_caller["GetGxtStringOfCommandKeys"]
    GetGxtStringOfCommandKeys_caller --> GetControllerSettingTextKeyBoard
    GetControllerSettingTextWithOrderNumber_caller["GetControllerSettingTextWithOrderNumber"]
    GetControllerSettingTextWithOrderNumber_caller --> GetControllerSettingTextKeyBoard
    GetFirstKeyboardControllerText_caller["GetFirstKeyboardControllerText"]
    GetFirstKeyboardControllerText_caller --> GetControllerSettingTextKeyBoard
    memset_callee["memset"]
    GetControllerSettingTextKeyBoard -->|"call"| memset_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    GetControllerSettingTextKeyBoard -->|"call"| InsertNumberInString_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    character_code_callee["character_code"]
    GetControllerSettingTextKeyBoard -->|"call"| character_code_callee
    character_code_callee["character_code"]
    GetControllerSettingTextKeyBoard -->|"call"| character_code_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
    Get_callee["Get"]
    GetControllerSettingTextKeyBoard -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGxtStringOfCommandKeys` | `CControllerConfigManager` | `0x5c9b34` |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x5c937c` |
| `GetFirstKeyboardControllerText` | `CControllerConfigManager` | `0x5c9a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5c94a0` | No | Yes | memset |
| `Get` | `CText` | `0x319730` | `0x5c952c` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x5c9558` | No | Yes | InsertNumberInString |
| `Get` | `CText` | `0x319730` | `0x5c9578` | No | Yes | Get |
| `character_code` | `CFont` | `0x323200` | `0x5c95a8` | No | Yes | character_code |
| `character_code` | `CFont` | `0x323200` | `0x5c95c0` | No | Yes | character_code |
| `Get` | `CText` | `0x319730` | `0x5c970c` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c9730` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c9754` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c9778` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c979c` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c97d4` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c97f8` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c981c` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c9840` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x5c9864` | No | Yes | Get |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878148` | — | — | INDIRECTION | No | Yes |
| `0x8ce5e0` | — | — | DATA | No | Yes |
| `0x5c9bfc` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9c14` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c93bc` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9adc` | CControllerConfigManager::GetFirstKeyboardControllerText | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | WRITE | Yes | Yes |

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

