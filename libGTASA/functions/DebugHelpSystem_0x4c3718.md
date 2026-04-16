# Function: `DebugHelpSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3718` |
| **Signature** | `void DebugHelpSystem(char * pszcmd, char * pszString, int nFlags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x4c3718` .. `0x4c3983` |

## Function Metadata

**Comment:**

cheat.cpp:882
DWARF DIE: 51b13c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3718
 * Signature: void DebugHelpSystem(char * pszcmd, char * pszString, int nFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: AddToPreviousBriefArray @ 0x324510 | CMessages
 * TYPE: undefined4 | undefined4
 * TYPE: GxtChar * | GxtChar
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: int | int
 */

/* cheat.cpp:882
   DWARF DIE: 51b13c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DebugHelpSystem(char *pszcmd,char *pszString,int nFlags)

{
  int iVar1;
  HIDInputType HVar2;
  HIDInputType HVar3;
  GxtChar *pGVar4;
  undefined4 uVar5;
  int32 iVar6;
  
                    /* Unresolved local var: int nCurrCommand@[???] */
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_TOUCH");
  uVar5 = 0;
  if (iVar1 == 0) {
    uVar5 = 0xa78;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_HID");
  if (iVar1 == 0) {
    uVar5 = 0xa79;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_TOUCH_CLASSIC");
  if (iVar1 == 0) {
    uVar5 = 0xa7a;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_TOUCH_ADAPTED");
  if (iVar1 == 0) {
    uVar5 = 0xa7b;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_HID_JOYPAD");
  if (iVar1 == 0) {
    uVar5 = 0xa7c;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_HID_KEYBOARD");
  if (iVar1 == 0) {
    uVar5 = 0xa7d;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_TOUCH_ANALOG");
  if (iVar1 == 0) {
    uVar5 = 0xa7e;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_TOUCH_DIGITAL");
  if (iVar1 == 0) {
    uVar5 = 0xa7f;
  }
  iVar1 = strcasecmp(pszcmd,"PRINT_HELP_FOREVER_CONDITIONAL_TOUCH_FLICK");
  if (iVar1 == 0) {
    uVar5 = 0xa80;
  }
  switch(uVar5) {
  case 0xa78:
    HVar2 = CHID::GetInputType();
    if (HVar2 != HID_INPUT_TYPE_TOUCH) {
      return;
    }
    break;
  case 0xa79:
    HVar2 = CHID::GetInputType();
    if (HVar2 == HID_INPUT_TYPE_JOYPAD) break;
  case 0xa7d:
    HVar2 = CHID::GetInputType();
joined_r0x004c3908:
    if (HVar2 != HID_INPUT_TYPE_KEYBOARD) {
      return;
    }
    break;
  case 0xa7a:
    HVar2 = CHID::GetInputType();
    iVar6 = MobileSettings::settings[9].value;
                    /* Begin: inline int32 Get(MobileSetting setting) */
    goto LAB_004c38c4;
  case 0xa7b:
    HVar3 = CHID::GetInputType();
    HVar2 = MobileSettings::settings[9].value;
    goto joined_r0x004c38d4;
  case 0xa7c:
    HVar2 = CHID::GetInputType();
    goto joined_r0x004c38ac;
  case 0xa7e:
    HVar2 = CHID::GetInputType();
                    /* Begin: inline int32 Get(MobileSetting setting) */
    iVar6 = MobileSettings::settings[3].value;
LAB_004c38c4:
    if (iVar6 != 0 || HVar2 != HID_INPUT_TYPE_TOUCH) {
      return;
    }
    break;
  case 0xa7f:
    HVar3 = CHID::GetInputType();
    HVar2 = MobileSettings::settings[3].value;
joined_r0x004c38d4:
    if (HVar3 != HID_INPUT_TYPE_TOUCH) {
      return;
    }
joined_r0x004c38ac:
    if (HVar2 != HID_INPUT_TYPE_JOYPAD) {
      return;
    }
    break;
  case 0xa80:
    HVar3 = CHID::GetInputType();
    HVar2 = MobileSettings::settings[3].value;
    if (HVar3 != HID_INPUT_TYPE_TOUCH) {
      return;
    }
    goto joined_r0x004c3908;
  default:
    break;
  }
  pGVar4 = CText::Get(&TheText,pszString);
  CHud::SetHelpMessage(pszString,pGVar4,false,true,false,nFlags);
  pGVar4 = CText::Get(&TheText,pszString);
  CMessages::AddToPreviousBriefArray(pszString,pGVar4,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000124, 8)` | Direct function call |
| 1 | `0x4c3740` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c3740` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c3740` | **COPY** | `(unique, 0x10000124, 8)` | `(const, 0x83fd0b, 8)` | Direct copy/assignment of a value |
| 4 | `0x4c3748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4c3758` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4c3758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c3758` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4c3758` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa78, 4)` | Direct copy/assignment of a value |
| 9 | `0x4c375c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 10 | `0x4c375c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c375c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c375c` | **COPY** | `(unique, 0x1000012c, 8)` | `(const, 0x83fd30, 8)` | Direct copy/assignment of a value |
| 13 | `0x4c3764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4c3774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c3774` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa79, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c3774` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4c3778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000134, 8)` | Direct function call |
| 18 | `0x4c3778` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c3778` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c3778` | **COPY** | `(unique, 0x10000134, 8)` | `(const, 0x83fd53, 8)` | Direct copy/assignment of a value |
| 21 | `0x4c3780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x4c3790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c3790` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa7a, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c3790` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4c3794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000013c, 8)` | Direct function call |
| 26 | `0x4c3794` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c3794` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c3794` | **COPY** | `(unique, 0x1000013c, 8)` | `(const, 0x83fd80, 8)` | Direct copy/assignment of a value |
| 29 | `0x4c379c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x4c37ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4c37ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa7b, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c37ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4c37b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000144, 8)` | Direct function call |
| 34 | `0x4c37b0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c37b0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c37b0` | **COPY** | `(unique, 0x10000144, 8)` | `(const, 0x83fdad, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c37b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x4c37c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4c37c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa7c, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c37c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c37cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 42 | `0x4c37cc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c37cc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c37cc` | **COPY** | `(unique, 0x1000014c, 8)` | `(const, 0x83fdd7, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c37d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x4c37e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4c37e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa7d, 4)` | Direct copy/assignment of a value |
| 48 | `0x4c37e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4c37e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000154, 8)` | Direct function call |
| 50 | `0x4c37e8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c37e8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c37e8` | **COPY** | `(unique, 0x10000154, 8)` | `(const, 0x83fe03, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c37f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x4c3800` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4c3800` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa7e, 4)` | Direct copy/assignment of a value |
| 56 | `0x4c3800` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c3804` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000015c, 8)` | Direct function call |
| 58 | `0x4c3804` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c3804` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c3804` | **COPY** | `(unique, 0x1000015c, 8)` | `(const, 0x83fe2f, 8)` | Direct copy/assignment of a value |
| 61 | `0x4c380c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x4c381c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4c381c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa7f, 4)` | Direct copy/assignment of a value |
| 64 | `0x4c381c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c3820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000164, 8)` | Direct function call |
| 66 | `0x4c3820` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c3820` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c3820` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x83fe5c, 8)` | Direct copy/assignment of a value |
| 69 | `0x4c3824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x4c382c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4c382c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa80, 4)` | Direct copy/assignment of a value |
| 72 | `0x4c382c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4c384c` | **BRANCHIND** | `` | `(unique, 0x3b200, 4)` | Indirect (computed) branch; target from register/memory |
| 74 | `0x4c3850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 75 | `0x4c3850` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c3850` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c3854` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x4c3854` | **CBRANCH** | `` | `(ram, 0x4c3970, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4c385c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 80 | `0x4c385c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c385c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c3860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 83 | `0x4c3864` | **CBRANCH** | `` | `(ram, 0x4c390c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4c3868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 85 | `0x4c3868` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c3868` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4c3868` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c3868` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4c3870` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 90 | `0x4c3878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 91 | `0x4c3878` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c3878` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c3888` | **BRANCH** | `` | `(ram, 0x4c38c4, 1)` | Unconditional jump to target address |
| 94 | `0x4c3888` | **COPY** | `(unique, 0x100001a4, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 95 | `0x4c388c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 96 | `0x4c388c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c388c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c3890` | **COPY** | `(unique, 0x100001ac, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 99 | `0x4c38a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 100 | `0x4c38a4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c38a4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c38a8` | **INT_NOTEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x1000019b, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 103 | `0x4c38ac` | **CBRANCH** | `` | `(ram, 0x4c390c, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4c38ac` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(ram, 0x9bebc0, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4c38ac` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(ram, 0x9becb0, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c38ac` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(register, 0x4000, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c38b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 108 | `0x4c38b4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c38b4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c38c0` | **COPY** | `(unique, 0x100001a8, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 111 | `0x4c38c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c38c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4c38c4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4c38c4` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c38c8` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000115, 1), (unique, 0x10000116, 1)` | Boolean OR |
| 116 | `0x4c38c8` | **CBRANCH** | `` | `(ram, 0x4c3970, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4c38c8` | **INT_NOTEQUAL** | `(unique, 0x10000115, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x4c38c8` | **INT_NOTEQUAL** | `(unique, 0x10000116, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x4c38d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 120 | `0x4c38d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c38d0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c38d4` | **INT_NOTEQUAL** | `(unique, 0x10000185, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x4c38d4` | **CBRANCH** | `` | `(ram, 0x4c3970, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4c38d4` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c38d4` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c38d4` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c38d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c38d4` | **COPY** | `(unique, 0x100001b0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 129 | `0x4c38f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 130 | `0x4c38f0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c38f0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c38f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x4c38f4` | **CBRANCH** | `` | `(ram, 0x4c3970, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4c38f4` | **COPY** | `(unique, 0x100001b8, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 135 | `0x4c3904` | **INT_NOTEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000019f, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 136 | `0x4c3908` | **CBRANCH** | `` | `(ram, 0x4c3970, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4c3908` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c3908` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4c3908` | **MULTIEQUAL** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4c390c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (unique, 0x1000017d, 4), (unique, 0x10000193, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4c390c` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (unique, 0x10000181, 4), (unique, 0x10000197, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4c391c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000016c, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x4c391c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c391c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c391c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c3938` | **CALL** | `` | `(ram, 0x321a00, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 147 | `0x4c3938` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c3938` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c3944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000174, 8), (register, 0x4008, 8)` | Direct function call |
| 150 | `0x4c3944` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c3944` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c3944` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4c396c` | **CALL** | `` | `(ram, 0x324510, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 154 | `0x4c396c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c396c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c3970` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 157 | `0x4c3970` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 158 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 160 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 161 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(unique, 0x10000193, 4)` | Direct copy/assignment of a value |
| 162 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(unique, 0x10000197, 4)` | Direct copy/assignment of a value |
| 163 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 165 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 166 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 168 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 169 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(unique, 0x10000186, 4)` | Direct copy/assignment of a value |
| 171 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(unique, 0x1000018e, 4)` | Direct copy/assignment of a value |
| 172 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(unique, 0x1000017d, 4)` | Direct copy/assignment of a value |
| 174 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(unique, 0x10000181, 4)` | Direct copy/assignment of a value |
| 175 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x4c3980` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 177 | `0x4c3980` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 178 | `0x4c3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 309 | 593 | 284 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 593 | 594 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 270 | 593 | 323 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 594 | 595 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 252 | 594 | 342 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 595 | 596 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 225 | 595 | 370 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 596 | 597 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 198 | 596 | 398 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 597 | 598 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 171 | 597 | 426 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 598 | 599 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 144 | 598 | 454 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 599 | 600 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 117 | 599 | 482 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 600 | 601 | 1 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 90 | 600 | 510 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 61 | 601 | 540 |
| uVar5 | (register, 0x4040, 4) | ? | — | 601 | 1174 | 573 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 316 | 326 | 10 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 330 | 343 | 13 |
| HVar3 | (register, 0x4000, 4) | ? | — | 372 | 373 | 1 |
| HVar3 | (register, 0x4000, 4) | ? | — | 395 | 1619 | 1224 |
| HVar3 | (register, 0x4000, 4) | ? | — | 394 | 1619 | 1225 |
| HVar3 | (register, 0x4000, 4) | ? | — | 457 | 1619 | 1162 |
| HVar2 | (unique, 0x1000018a, 4) | ? | — | 1613 | 1618 | 5 |
| HVar2 | (unique, 0x1000019b, 4) | ? | — | 449 | 1618 | 1169 |
| HVar2 | (unique, 0x1000019f, 4) | ? | — | 386 | 1620 | 1234 |
| HVar2 | (unique, 0x100001ac, 4) | ? | — | 1613 | 1654 | 41 |
| HVar2 | (unique, 0x100001b0, 4) | ? | — | 1613 | 1655 | 42 |
| HVar2 | (unique, 0x100001b4, 4) | ? | — | 1620 | 1656 | 36 |
| HVar2 | (unique, 0x100001b8, 4) | ? | — | 1620 | 1657 | 37 |
| HVar2 | (register, 0x4000, 4) | ? | — | 429 | 1656 | 1227 |
| HVar2 | (register, 0x4000, 4) | ? | — | 443 | 1618 | 1175 |
| HVar2 | (register, 0x4000, 4) | ? | — | 1314 | 1338 | 24 |
| HVar2 | (register, 0x4000, 4) | ? | — | 416 | 1314 | 898 |
| HVar2 | (register, 0x4000, 4) | ? | — | 468 | 1314 | 846 |
| HVar2 | (register, 0x4000, 4) | ? | — | 477 | 483 | 6 |
| HVar2 | (register, 0x4000, 4) | ? | — | 490 | 491 | 1 |
| iVar6 | (unique, 0x100001a4, 4) | ? | — | 1317 | 1652 | 335 |
| iVar6 | (unique, 0x100001a8, 4) | ? | — | 1317 | 1653 | 336 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1317 | 1337 | 20 |
| pszString | (register, 0x4008, 8) | ? | — | 316 | 343 | 27 |
| pszcmd | (register, 0x4000, 8) | ? | — | 38 | 255 | 217 |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 45 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 73 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 93 | 100 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 120 | 127 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 147 | 154 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 174 | 181 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 201 | 208 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 228 | 235 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 255 | 261 | 6 |
| nFlags | (register, 0x4010, 4) | ? | — | 326 | 326 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszString | char * | 1 |
| pszcmd | char * | 1 |
| nFlags | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | 0x4c382c | BRANCHIND@0x4c384c |
| uVar5 | (unique, 0x3b200, 4) | 0x4c381c | MULTIEQUAL@0x4c382c |
| uVar5 | (unique, 0x3b200, 4) | 0x4c3800 | MULTIEQUAL@0x4c381c |
| uVar5 | (unique, 0x3b200, 4) | 0x4c37e4 | MULTIEQUAL@0x4c3800 |
| uVar5 | (unique, 0x3b200, 4) | 0x4c37c8 | MULTIEQUAL@0x4c37e4 |
| uVar5 | (unique, 0x3b200, 4) | 0x4c37ac | MULTIEQUAL@0x4c37c8 |
| uVar5 | (unique, 0x3b200, 4) | 0x4c3790 | MULTIEQUAL@0x4c37ac |
| uVar5 | (unique, 0x3b200, 4) | 0x4c3774 | MULTIEQUAL@0x4c3790 |
| uVar5 | (unique, 0x3b200, 4) | 0x4c3758 | MULTIEQUAL@0x4c3774 |
| HVar3 | (register, 0x4000, 4) | 0x4c38d4 | INT_NOTEQUAL@0x4c38d4 |
| HVar2 | (unique, 0x1000018a, 4) | 0x4c38d4 | MULTIEQUAL@0x4c38ac |
| HVar2 | (unique, 0x1000019b, 4) | 0x4c38ac | INT_NOTEQUAL@0x4c38a8 |
| HVar2 | (unique, 0x1000019f, 4) | 0x4c3908 | INT_NOTEQUAL@0x4c3904 |
| HVar2 | (register, 0x4000, 4) | 0x4c38c4 | INT_NOTEQUAL@0x4c38c8 |
| iVar6 | (register, 0x4040, 4) | 0x4c38c4 | INT_NOTEQUAL@0x4c38c8 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 116

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3718 | — |
| block_1 | BlockNode | B1 | 0x4c3758 | — |
| block_2 | BlockNode | B2 | 0x4c3758 | — |
| block_3 | BlockNode | B3 | 0x4c3774 | — |
| block_4 | BlockNode | B4 | 0x4c3774 | — |
| block_5 | BlockNode | B5 | 0x4c3790 | — |
| block_6 | BlockNode | B6 | 0x4c3790 | — |
| block_7 | BlockNode | B7 | 0x4c37ac | — |
| block_8 | BlockNode | B8 | 0x4c37ac | — |
| block_9 | BlockNode | B9 | 0x4c37c8 | — |
| block_10 | BlockNode | B10 | 0x4c37c8 | — |
| block_11 | BlockNode | B11 | 0x4c37e4 | — |
| block_12 | BlockNode | B12 | 0x4c37e4 | — |
| block_13 | BlockNode | B13 | 0x4c3800 | — |
| block_14 | BlockNode | B14 | 0x4c3800 | — |
| block_15 | BlockNode | B15 | 0x4c381c | — |
| block_16 | BlockNode | B16 | 0x4c381c | — |
| block_17 | BlockNode | B17 | 0x4c382c | — |
| block_18 | BlockNode | B18 | 0x4c382c | — |
| block_19 | BlockNode | B19 | 0x4c38f0 | — |
| block_20 | BlockNode | B20 | 0x4c3970 | — |
| block_21 | BlockNode | B21 | 0x4c38d0 | — |
| block_22 | BlockNode | B22 | 0x4c38b4 | — |
| block_23 | BlockNode | B23 | 0x4c38a4 | — |
| block_24 | BlockNode | B24 | 0x4c388c | — |
| block_25 | BlockNode | B25 | 0x4c38d4 | — |
| block_26 | BlockNode | B26 | 0x4c3970 | — |
| block_27 | BlockNode | B27 | 0x4c38ac | — |
| block_28 | BlockNode | B28 | 0x4c3970 | — |
| block_29 | BlockNode | B29 | 0x4c3878 | — |
| block_30 | BlockNode | B30 | 0x4c38c4 | — |
| block_31 | BlockNode | B31 | 0x4c3970 | — |
| block_32 | BlockNode | B32 | 0x4c385c | — |
| block_33 | BlockNode | B33 | 0x4c3868 | — |
| block_34 | BlockNode | B34 | 0x4c3908 | — |
| block_35 | BlockNode | B35 | 0x4c3970 | — |
| block_36 | BlockNode | B36 | 0x4c3850 | — |
| block_37 | BlockNode | B37 | 0x4c3970 | — |
| block_38 | BlockNode | B38 | 0x4c390c | — |
| stmt_0 | StmtNode | call | 0x4c3740 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x4c3740 | 1 |
| expr_3 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c3740 | 2 |
| expr_5 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c3740 | 3 |
| expr_7 | ExprNode | (unique, 0x10000124, 8) (const, 0x83fd0b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c3748 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c3758 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4c3758 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c3758 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c3758 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0xa78, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c375c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x4c375c | 10 |
| expr_21 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c375c | 11 |
| expr_23 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c375c | 12 |
| expr_25 | ExprNode | (unique, 0x1000012c, 8) (const, 0x83fd30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3764 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4c3774 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c3774 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (const, 0xa79, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c3774 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4c3778 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c3778 | 18 |
| expr_37 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c3778 | 19 |
| expr_39 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c3778 | 20 |
| expr_41 | ExprNode | (unique, 0x10000134, 8) (const, 0x83fd53, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c3780 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4c3790 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c3790 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (const, 0xa7a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c3790 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4c3794 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x4c3794 | 26 |
| expr_53 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x78, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c3794 | 27 |
| expr_55 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c3794 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013c, 8) (const, 0x83fd80, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c379c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4c37ac | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c37ac | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (const, 0xa7b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c37ac | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | call | 0x4c37b0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x4c37b0 | 34 |
| expr_69 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x93, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c37b0 | 35 |
| expr_71 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x93, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c37b0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (const, 0x83fdad, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c37b8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4c37c8 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c37c8 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (const, 0xa7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c37c8 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4c37cc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x4c37cc | 42 |
| expr_85 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0xae, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c37cc | 43 |
| expr_87 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xae, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c37cc | 44 |
| expr_89 | ExprNode | (unique, 0x1000014c, 8) (const, 0x83fdd7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c37d4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4c37e4 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c37e4 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0xa7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c37e4 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4c37e8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x4c37e8 | 50 |
| expr_101 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0xc9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c37e8 | 51 |
| expr_103 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xc9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c37e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000154, 8) (const, 0x83fe03, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c37f0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4c3800 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c3800 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0xa7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c3800 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4c3804 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c3804 | 58 |
| expr_117 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0xe4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c3804 | 59 |
| expr_119 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xe4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c3804 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015c, 8) (const, 0x83fe2f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c380c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4c381c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c381c | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (const, 0xa7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c381c | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4c3820 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x4c3820 | 66 |
| expr_133 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0xff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c3820 | 67 |
| expr_135 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c3820 | 68 |
| expr_137 | ExprNode | (unique, 0x10000164, 8) (const, 0x83fe5c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c3824 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4c382c | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c382c | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (const, 0xa80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c382c | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4c384c | 73 |
| expr_147 | ExprNode | None (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4c3850 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c3850 | 75 |
| expr_151 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1ea, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c3850 | 76 |
| expr_153 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1ea, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c3854 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4c3854 | 78 |
| expr_157 | ExprNode | None (ram, 0x4c3970, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | call | 0x4c385c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c385c | 80 |
| expr_161 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1dd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c385c | 81 |
| expr_163 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1dd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c3860 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4c3864 | 83 |
| expr_167 | ExprNode | None (ram, 0x4c390c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4c3868 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c3868 | 85 |
| expr_171 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1ad, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c3868 | 86 |
| expr_173 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c3868 | 87 |
| expr_175 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1ad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c3868 | 88 |
| expr_177 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c3870 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b4, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4c3878 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c3878 | 91 |
| expr_183 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1d4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c3878 | 92 |
| expr_185 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1d4, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4c3888 | 93 |
| expr_187 | ExprNode | None (ram, 0x4c38c4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c3888 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a4, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4c388c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c388c | 96 |
| expr_193 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1c9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c388c | 97 |
| expr_195 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1c9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c3890 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ac, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x4c38a4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c38a4 | 100 |
| expr_201 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1bb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c38a4 | 101 |
| expr_203 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1bb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c38a8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000192, 1) (unique, 0x1000019b, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4c38ac | 103 |
| expr_207 | ExprNode | None (ram, 0x4c390c, 1), (unique, 0x10000192, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c38ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000193, 4) (ram, 0x9bebc0, 4), (unique, 0x10000186, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c38ac | 105 |
| expr_211 | ExprNode | (unique, 0x10000197, 4) (ram, 0x9becb0, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c38ac | 106 |
| expr_213 | ExprNode | (unique, 0x1000019b, 4) (register, 0x4000, 4), (unique, 0x1000018a, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4c38b4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c38b4 | 108 |
| expr_217 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c38b4 | 109 |
| expr_219 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x1a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c38c0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a8, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c38c4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c38c4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x100001a8, 4), (unique, 0x100001a4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c38c4 | 113 |
| expr_227 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c38c4 | 114 |
| expr_229 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c38c8 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000115, 1), (unique, 0x10000116, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x4c38c8 | 116 |
| expr_233 | ExprNode | None (ram, 0x4c3970, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c38c8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000115, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c38c8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000116, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x4c38d0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c38d0 | 120 |
| expr_241 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x18a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c38d0 | 121 |
| expr_243 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x18a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c38d4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000185, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4c38d4 | 123 |
| expr_247 | ExprNode | None (ram, 0x4c3970, 1), (unique, 0x10000185, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c38d4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000186, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c38d4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000018a, 4) (unique, 0x100001b0, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c38d4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018e, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c38d4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c38d4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_258 | StmtNode | call | 0x4c38f0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c38f0 | 130 |
| expr_261 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x174, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c38f0 | 131 |
| expr_263 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x174, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c38f4 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4c38f4 | 133 |
| expr_267 | ExprNode | None (ram, 0x4c3970, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c38f4 | 134 |
| expr_269 | ExprNode | (unique, 0x100001b8, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c3904 | 135 |
| expr_271 | ExprNode | (unique, 0x1000017c, 1) (unique, 0x1000019f, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4c3908 | 136 |
| expr_273 | ExprNode | None (ram, 0x4c3970, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c3908 | 137 |
| expr_275 | ExprNode | (unique, 0x1000017d, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c3908 | 138 |
| expr_277 | ExprNode | (unique, 0x10000181, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c3908 | 139 |
| expr_279 | ExprNode | (unique, 0x1000019f, 4) (unique, 0x100001b4, 4), (unique, 0x100001b8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c390c | 140 |
| expr_281 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (unique, 0x1000017d, 4), (unique, 0x10... | — | — |
| stmt_282 | StmtNode | assignment | 0x4c390c | 141 |
| expr_283 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (unique, 0x10000181, 4), (unique, 0x10... | — | — |
| stmt_284 | StmtNode | call | 0x4c391c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000016c, 8), (register,... | — | — |
| stmt_286 | StmtNode | assignment | 0x4c391c | 143 |
| expr_287 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x13c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c391c | 144 |
| expr_289 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x13c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c391c | 145 |
| expr_291 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_292 | StmtNode | call | 0x4c3938 | 146 |
| expr_293 | ExprNode | None (ram, 0x321a00, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_294 | StmtNode | assignment | 0x4c3938 | 147 |
| expr_295 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x146, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c3938 | 148 |
| expr_297 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x146, 4) | — | — |
| stmt_298 | StmtNode | call | 0x4c3944 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000174, 8), (register,... | — | — |
| stmt_300 | StmtNode | assignment | 0x4c3944 | 150 |
| expr_301 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x14a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c3944 | 151 |
| expr_303 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x14a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c3944 | 152 |
| expr_305 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_306 | StmtNode | call | 0x4c396c | 153 |
| expr_307 | ExprNode | None (ram, 0x324510, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_308 | StmtNode | assignment | 0x4c396c | 154 |
| expr_309 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x157, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c396c | 155 |
| expr_311 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x157, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c3970 | 156 |
| expr_313 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c3970 | 157 |
| expr_315 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_316 | StmtNode | return | 0x4c3980 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c3980 | 159 |
| expr_319 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c3980 | 160 |
| expr_321 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c3980 | 161 |
| expr_323 | ExprNode | (ram, 0x9bebc0, 4) (unique, 0x10000193, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c3980 | 162 |
| expr_325 | ExprNode | (ram, 0x9becb0, 4) (unique, 0x10000197, 4) | — | — |
| stmt_326 | StmtNode | return | 0x4c3980 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c3980 | 164 |
| expr_329 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c3980 | 165 |
| expr_331 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_332 | StmtNode | return | 0x4c3980 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c3980 | 167 |
| expr_335 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c3980 | 168 |
| expr_337 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_338 | StmtNode | return | 0x4c3980 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c3980 | 170 |
| expr_341 | ExprNode | (ram, 0x9bebc0, 4) (unique, 0x10000186, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c3980 | 171 |
| expr_343 | ExprNode | (ram, 0x9becb0, 4) (unique, 0x1000018e, 4) | — | — |
| stmt_344 | StmtNode | return | 0x4c3980 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c3980 | 173 |
| expr_347 | ExprNode | (ram, 0x9bebc0, 4) (unique, 0x1000017d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c3980 | 174 |
| expr_349 | ExprNode | (ram, 0x9becb0, 4) (unique, 0x10000181, 4) | — | — |
| stmt_350 | StmtNode | return | 0x4c3980 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c3980 | 176 |
| expr_353 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c3980 | 177 |
| expr_355 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4) | — | — |
| stmt_356 | StmtNode | return | 0x4c3980 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3740 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000124, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000124, 8) | inferred |
| 1 | 0x4c3740 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x26, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x26, 4) | inferred |
| 2 | 0x4c3740 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x26, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x26, 4) | inferred |
| 3 | 0x4c3740 | (unique, 0x10000124, 8) = copy((const, 0x83fd0b, 8)) | (unique, 0x10000124, 8) | (const, 0x83fd0b, 8) | inferred |
| 4 | 0x4c3748 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4c3758 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4c3758 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4c3758 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x4c3758 | (register, 0x4040, 4) = copy((const, 0xa78, 4)) | (register, 0x4040, 4) | (const, 0xa78, 4) | inferred |
| 9 | 0x4c375c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000012c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000012c, 8) | inferred |
| 10 | 0x4c375c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x42, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x42, 4) | inferred |
| 11 | 0x4c375c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x42, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x42, 4) | inferred |
| 12 | 0x4c375c | (unique, 0x1000012c, 8) = copy((const, 0x83fd30, 8)) | (unique, 0x1000012c, 8) | (const, 0x83fd30, 8) | inferred |
| 13 | 0x4c3764 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4c3774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c3774 | (unique, 0x3b200, 4) = copy((const, 0xa79, 4)) | (unique, 0x3b200, 4) | (const, 0xa79, 4) | inferred |
| 16 | 0x4c3774 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 17 | 0x4c3778 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000134, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000134, 8) | inferred |
| 18 | 0x4c3778 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x5d, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x5d, 4) | inferred |
| 19 | 0x4c3778 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x5d, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x5d, 4) | inferred |
| 20 | 0x4c3778 | (unique, 0x10000134, 8) = copy((const, 0x83fd53, 8)) | (unique, 0x10000134, 8) | (const, 0x83fd53, 8) | inferred |
| 21 | 0x4c3780 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x4c3790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4c3790 | (unique, 0x3b200, 4) = copy((const, 0xa7a, 4)) | (unique, 0x3b200, 4) | (const, 0xa7a, 4) | inferred |
| 24 | 0x4c3790 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 25 | 0x4c3794 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000013c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000013c, 8) | inferred |
| 26 | 0x4c3794 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x78, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x78, 4) | inferred |
| 27 | 0x4c3794 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x78, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x78, 4) | inferred |
| 28 | 0x4c3794 | (unique, 0x1000013c, 8) = copy((const, 0x83fd80, 8)) | (unique, 0x1000013c, 8) | (const, 0x83fd80, 8) | inferred |
| 29 | 0x4c379c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x4c37ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4c37ac | (unique, 0x3b200, 4) = copy((const, 0xa7b, 4)) | (unique, 0x3b200, 4) | (const, 0xa7b, 4) | inferred |
| 32 | 0x4c37ac | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 33 | 0x4c37b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000144, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000144, 8) | inferred |
| 34 | 0x4c37b0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x93, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x93, 4) | inferred |
| 35 | 0x4c37b0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x93, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x93, 4) | inferred |
| 36 | 0x4c37b0 | (unique, 0x10000144, 8) = copy((const, 0x83fdad, 8)) | (unique, 0x10000144, 8) | (const, 0x83fdad, 8) | inferred |
| 37 | 0x4c37b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x4c37c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4c37c8 | (unique, 0x3b200, 4) = copy((const, 0xa7c, 4)) | (unique, 0x3b200, 4) | (const, 0xa7c, 4) | inferred |
| 40 | 0x4c37c8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x4c37cc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000014c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000014c, 8) | inferred |
| 42 | 0x4c37cc | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xae, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xae, 4) | inferred |
| 43 | 0x4c37cc | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xae, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xae, 4) | inferred |
| 44 | 0x4c37cc | (unique, 0x1000014c, 8) = copy((const, 0x83fdd7, 8)) | (unique, 0x1000014c, 8) | (const, 0x83fdd7, 8) | inferred |
| 45 | 0x4c37d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x4c37e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4c37e4 | (unique, 0x3b200, 4) = copy((const, 0xa7d, 4)) | (unique, 0x3b200, 4) | (const, 0xa7d, 4) | inferred |
| 48 | 0x4c37e4 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x4c37e8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000154, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000154, 8) | inferred |
| 50 | 0x4c37e8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xc9, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xc9, 4) | inferred |
| 51 | 0x4c37e8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xc9, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xc9, 4) | inferred |
| 52 | 0x4c37e8 | (unique, 0x10000154, 8) = copy((const, 0x83fe03, 8)) | (unique, 0x10000154, 8) | (const, 0x83fe03, 8) | inferred |
| 53 | 0x4c37f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x4c3800 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4c3800 | (unique, 0x3b200, 4) = copy((const, 0xa7e, 4)) | (unique, 0x3b200, 4) | (const, 0xa7e, 4) | inferred |
| 56 | 0x4c3800 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 57 | 0x4c3804 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000015c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000015c, 8) | inferred |
| 58 | 0x4c3804 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xe4, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xe4, 4) | inferred |
| 59 | 0x4c3804 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xe4, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xe4, 4) | inferred |
| 60 | 0x4c3804 | (unique, 0x1000015c, 8) = copy((const, 0x83fe2f, 8)) | (unique, 0x1000015c, 8) | (const, 0x83fe2f, 8) | inferred |
| 61 | 0x4c380c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x4c381c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4c381c | (unique, 0x3b200, 4) = copy((const, 0xa7f, 4)) | (unique, 0x3b200, 4) | (const, 0xa7f, 4) | inferred |
| 64 | 0x4c381c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 65 | 0x4c3820 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000164, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000164, 8) | inferred |
| 66 | 0x4c3820 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xff, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xff, 4) | inferred |
| 67 | 0x4c3820 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xff, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xff, 4) | inferred |
| 68 | 0x4c3820 | (unique, 0x10000164, 8) = copy((const, 0x83fe5c, 8)) | (unique, 0x10000164, 8) | (const, 0x83fe5c, 8) | inferred |
| 69 | 0x4c3824 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x4c382c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4c382c | (unique, 0x3b200, 4) = copy((const, 0xa80, 4)) | (unique, 0x3b200, 4) | (const, 0xa80, 4) | inferred |
| 72 | 0x4c382c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 73 | 0x4c384c | goto *((unique, 0x3b200, 4)) |  | (unique, 0x3b200, 4) | inferred |
| 74 | 0x4c3850 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 75 | 0x4c3850 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1ea, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1ea, 4) | inferred |
| 76 | 0x4c3850 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1ea, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1ea, 4) | inferred |
| 77 | 0x4c3854 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x4c3854 | if ((unique, 0x31300, 1)) goto (ram, 0x4c3970, 1) |  | (ram, 0x4c3970, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x4c385c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 80 | 0x4c385c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1dd, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1dd, 4) | inferred |
| 81 | 0x4c385c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1dd, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1dd, 4) | inferred |
| 82 | 0x4c3860 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 83 | 0x4c3864 | if ((register, 0x108, 1)) goto (ram, 0x4c390c, 1) |  | (ram, 0x4c390c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4c3868 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 85 | 0x4c3868 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1ad, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1ad, 4) | inferred |
| 86 | 0x4c3868 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 87 | 0x4c3868 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1ad, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1ad, 4) | inferred |
| 88 | 0x4c3868 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 89 | 0x4c3870 | (unique, 0x100001b4, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001b4, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x4c3878 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 91 | 0x4c3878 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1d4, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1d4, 4) | inferred |
| 92 | 0x4c3878 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1d4, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1d4, 4) | inferred |
| 93 | 0x4c3888 | branch((ram, 0x4c38c4, 1)) |  | (ram, 0x4c38c4, 1) | inferred |
| 94 | 0x4c3888 | (unique, 0x100001a4, 4) = copy((ram, 0x9becb0, 4)) | (unique, 0x100001a4, 4) | (ram, 0x9becb0, 4) | inferred |
| 95 | 0x4c388c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 96 | 0x4c388c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1c9, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1c9, 4) | inferred |
| 97 | 0x4c388c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1c9, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1c9, 4) | inferred |
| 98 | 0x4c3890 | (unique, 0x100001ac, 4) = copy((ram, 0x9becb0, 4)) | (unique, 0x100001ac, 4) | (ram, 0x9becb0, 4) | inferred |
| 99 | 0x4c38a4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 100 | 0x4c38a4 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1bb, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1bb, 4) | inferred |
| 101 | 0x4c38a4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1bb, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1bb, 4) | inferred |
| 102 | 0x4c38a8 | (unique, 0x10000192, 1) = int_notequal((unique, 0x1000019b, 4), (const, 0x1, 4)) | (unique, 0x10000192, 1) | (unique, 0x1000019b, 4), (const, 0x1, 4) | inferred |
| 103 | 0x4c38ac | if ((unique, 0x10000192, 1)) goto (ram, 0x4c390c, 1) |  | (ram, 0x4c390c, 1), (unique, 0x10000192, 1) | inferred |
| 104 | 0x4c38ac | (unique, 0x10000193, 4) = phi((ram, 0x9bebc0, 4), (unique, 0x10000186, 4)) | (unique, 0x10000193, 4) | (ram, 0x9bebc0, 4), (unique, 0x10000186, 4) | inferred |
| 105 | 0x4c38ac | (unique, 0x10000197, 4) = phi((ram, 0x9becb0, 4), (unique, 0x1000018e, 4)) | (unique, 0x10000197, 4) | (ram, 0x9becb0, 4), (unique, 0x1000018e, 4) | inferred |
| 106 | 0x4c38ac | (unique, 0x1000019b, 4) = phi((register, 0x4000, 4), (unique, 0x1000018a, 4)) | (unique, 0x1000019b, 4) | (register, 0x4000, 4), (unique, 0x1000018a, 4) | inferred |
| 107 | 0x4c38b4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 108 | 0x4c38b4 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1a0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1a0, 4) | inferred |
| 109 | 0x4c38b4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1a0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1a0, 4) | inferred |
| 110 | 0x4c38c0 | (unique, 0x100001a8, 4) = copy((ram, 0x9bebc0, 4)) | (unique, 0x100001a8, 4) | (ram, 0x9bebc0, 4) | inferred |
| 111 | 0x4c38c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 112 | 0x4c38c4 | (register, 0x4040, 4) = phi((unique, 0x100001a8, 4), (unique, 0x100001a4, 4)) | (register, 0x4040, 4) | (unique, 0x100001a8, 4), (unique, 0x100001a4, 4) | inferred |
| 113 | 0x4c38c4 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 114 | 0x4c38c4 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 115 | 0x4c38c8 | (unique, 0x31300, 1) = bool_or((unique, 0x10000115, 1), (unique, 0x10000116, 1)) | (unique, 0x31300, 1) | (unique, 0x10000115, 1), (unique, 0x10000116, 1) | inferred |
| 116 | 0x4c38c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4c3970, 1) |  | (ram, 0x4c3970, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x4c38c8 | (unique, 0x10000115, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000115, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 118 | 0x4c38c8 | (unique, 0x10000116, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000116, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x4c38d0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 120 | 0x4c38d0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x18a, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x18a, 4) | inferred |
| 121 | 0x4c38d0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x18a, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x18a, 4) | inferred |
| 122 | 0x4c38d4 | (unique, 0x10000185, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000185, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x4c38d4 | if ((unique, 0x10000185, 1)) goto (ram, 0x4c3970, 1) |  | (ram, 0x4c3970, 1), (unique, 0x10000185, 1) | inferred |
| 124 | 0x4c38d4 | (unique, 0x10000186, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (unique, 0x10000186, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 125 | 0x4c38d4 | (unique, 0x1000018a, 4) = phi((unique, 0x100001b0, 4), (unique, 0x100001ac, 4)) | (unique, 0x1000018a, 4) | (unique, 0x100001b0, 4), (unique, 0x100001ac, 4) | inferred |
| 126 | 0x4c38d4 | (unique, 0x1000018e, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (unique, 0x1000018e, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 127 | 0x4c38d4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 128 | 0x4c38d4 | (unique, 0x100001b0, 4) = copy((ram, 0x9bebc0, 4)) | (unique, 0x100001b0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 129 | 0x4c38f0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 130 | 0x4c38f0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x174, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x174, 4) | inferred |
| 131 | 0x4c38f0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x174, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x174, 4) | inferred |
| 132 | 0x4c38f4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x4c38f4 | if ((unique, 0x31300, 1)) goto (ram, 0x4c3970, 1) |  | (ram, 0x4c3970, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x4c38f4 | (unique, 0x100001b8, 4) = copy((ram, 0x9bebc0, 4)) | (unique, 0x100001b8, 4) | (ram, 0x9bebc0, 4) | inferred |
| 135 | 0x4c3904 | (unique, 0x1000017c, 1) = int_notequal((unique, 0x1000019f, 4), (const, 0x2, 4)) | (unique, 0x1000017c, 1) | (unique, 0x1000019f, 4), (const, 0x2, 4) | inferred |
| 136 | 0x4c3908 | if ((unique, 0x1000017c, 1)) goto (ram, 0x4c3970, 1) |  | (ram, 0x4c3970, 1), (unique, 0x1000017c, 1) | inferred |
| 137 | 0x4c3908 | (unique, 0x1000017d, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (unique, 0x1000017d, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 138 | 0x4c3908 | (unique, 0x10000181, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (unique, 0x10000181, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 139 | 0x4c3908 | (unique, 0x1000019f, 4) = phi((unique, 0x100001b4, 4), (unique, 0x100001b8, 4)) | (unique, 0x1000019f, 4) | (unique, 0x100001b4, 4), (unique, 0x100001b8, 4) | inferred |
| 140 | 0x4c390c | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (unique, 0x1000017d, 4), (unique, 0x10000193, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (unique, 0x1000017d, 4), (unique, 0x10000193, 4... | inferred |
| 141 | 0x4c390c | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (unique, 0x10000181, 4), (unique, 0x10000197, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (unique, 0x10000181, 4), (unique, 0x10000197, 4... | inferred |
| 142 | 0x4c391c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000016c, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000016c, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x4c391c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x13c, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x13c, 4) | inferred |
| 144 | 0x4c391c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x13c, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x13c, 4) | inferred |
| 145 | 0x4c391c | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 146 | 0x4c3938 | (ram, 0x321a00, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x321a00, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 147 | 0x4c3938 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x146, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x146, 4) | inferred |
| 148 | 0x4c3938 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x146, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x146, 4) | inferred |
| 149 | 0x4c3944 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000174, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000174, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x4c3944 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x14a, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x14a, 4) | inferred |
| 151 | 0x4c3944 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x14a, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x14a, 4) | inferred |
| 152 | 0x4c3944 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 153 | 0x4c396c | (ram, 0x324510, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x324510, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 154 | 0x4c396c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x157, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x157, 4) | inferred |
| 155 | 0x4c396c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x157, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x157, 4) | inferred |
| 156 | 0x4c3970 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 157 | 0x4c3970 | (ram, 0x9becb0, 4) = copy((ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4) | inferred |
| 158 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 160 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4) | inferred |
| 161 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((unique, 0x10000193, 4)) | (ram, 0x9bebc0, 4) | (unique, 0x10000193, 4) | inferred |
| 162 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((unique, 0x10000197, 4)) | (ram, 0x9becb0, 4) | (unique, 0x10000197, 4) | inferred |
| 163 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 165 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4) | inferred |
| 166 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 168 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4) | inferred |
| 169 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |
| 170 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((unique, 0x10000186, 4)) | (ram, 0x9bebc0, 4) | (unique, 0x10000186, 4) | inferred |
| 171 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((unique, 0x1000018e, 4)) | (ram, 0x9becb0, 4) | (unique, 0x1000018e, 4) | inferred |
| 172 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((unique, 0x1000017d, 4)) | (ram, 0x9bebc0, 4) | (unique, 0x1000017d, 4) | inferred |
| 174 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((unique, 0x10000181, 4)) | (ram, 0x9becb0, 4) | (unique, 0x10000181, 4) | inferred |
| 175 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x4c3980 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 177 | 0x4c3980 | (ram, 0x9becb0, 4) = copy((ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4) | inferred |
| 178 | 0x4c3980 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3718\n0x4c3758"]
    BB1["Block 1\n0x4c3758\n0x4c3758"]
    BB2["Block 2\n0x4c3758\n0x4c3774"]
    BB3["Block 3\n0x4c3774\n0x4c3774"]
    BB4["Block 4\n0x4c3774\n0x4c3790"]
    BB5["Block 5\n0x4c3790\n0x4c3790"]
    BB6["Block 6\n0x4c3790\n0x4c37ac"]
    BB7["Block 7\n0x4c37ac\n0x4c37ac"]
    BB8["Block 8\n0x4c37ac\n0x4c37c8"]
    BB9["Block 9\n0x4c37c8\n0x4c37c8"]
    BB10["Block 10\n0x4c37c8\n0x4c37e4"]
    BB11["Block 11\n0x4c37e4\n0x4c37e4"]
    BB12["Block 12\n0x4c37e4\n0x4c3800"]
    BB13["Block 13\n0x4c3800\n0x4c3800"]
    BB14["Block 14\n0x4c3800\n0x4c381c"]
    BB15["Block 15\n0x4c381c\n0x4c381c"]
    BB16["Block 16\n0x4c381c\n0x4c382c"]
    BB17["Block 17\n0x4c382c\n0x4c382c"]
    BB18["Block 18\n0x4c382c\n0x4c384c"]
    BB19["Block 19\n0x4c38f0\n0x4c38f4"]
    BB20["Block 20\n0x4c3970\n0x4c3980"]
    BB21["Block 21\n0x4c38d0\n0x4c38d4"]
    BB22["Block 22\n0x4c38b4\n0x4c38c0"]
    BB23["Block 23\n0x4c38a4\n0x4c38ac"]
    BB24["Block 24\n0x4c388c\n0x4c3890"]
    BB25["Block 25\n0x4c38d4\n0x4c38d4"]
    BB26["Block 26\n0x4c3970\n0x4c3980"]
    BB27["Block 27\n0x4c38ac\n0x4c38ac"]
    BB28["Block 28\n0x4c3970\n0x4c3980"]
    BB29["Block 29\n0x4c3878\n0x4c3888"]
    BB30["Block 30\n0x4c38c4\n0x4c38c8"]
    BB31["Block 31\n0x4c3970\n0x4c3980"]
    BB32["Block 32\n0x4c385c\n0x4c3864"]
    BB33["Block 33\n0x4c3868\n0x4c3870"]
    BB34["Block 34\n0x4c3908\n0x4c3908"]
    BB35["Block 35\n0x4c3970\n0x4c3980"]
    BB36["Block 36\n0x4c3850\n0x4c3854"]
    BB37["Block 37\n0x4c3970\n0x4c3980"]
    BB38["Block 38\n0x4c390c\n0x4c3980"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB32
    BB18 -->|"switch case"| BB29
    BB18 -->|"switch case"| BB24
    BB18 -->|"switch case"| BB23
    BB18 -->|"switch case"| BB33
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB38
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB37
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB37
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3718 | 0x4c3758 | 0 | 2 |
| 1 | 0x4c3758 | 0x4c3758 | 1 | 1 |
| 2 | 0x4c3758 | 0x4c3774 | 2 | 2 |
| 3 | 0x4c3774 | 0x4c3774 | 1 | 1 |
| 4 | 0x4c3774 | 0x4c3790 | 2 | 2 |
| 5 | 0x4c3790 | 0x4c3790 | 1 | 1 |
| 6 | 0x4c3790 | 0x4c37ac | 2 | 2 |
| 7 | 0x4c37ac | 0x4c37ac | 1 | 1 |
| 8 | 0x4c37ac | 0x4c37c8 | 2 | 2 |
| 9 | 0x4c37c8 | 0x4c37c8 | 1 | 1 |
| 10 | 0x4c37c8 | 0x4c37e4 | 2 | 2 |
| 11 | 0x4c37e4 | 0x4c37e4 | 1 | 1 |
| 12 | 0x4c37e4 | 0x4c3800 | 2 | 2 |
| 13 | 0x4c3800 | 0x4c3800 | 1 | 1 |
| 14 | 0x4c3800 | 0x4c381c | 2 | 2 |
| 15 | 0x4c381c | 0x4c381c | 1 | 1 |
| 16 | 0x4c381c | 0x4c382c | 2 | 2 |
| 17 | 0x4c382c | 0x4c382c | 1 | 1 |
| 18 | 0x4c382c | 0x4c384c | 2 | 10 |
| 19 | 0x4c38f0 | 0x4c38f4 | 1 | 2 |
| 20 | 0x4c3970 | 0x4c3980 | 1 | 0 |
| 21 | 0x4c38d0 | 0x4c38d4 | 1 | 1 |
| 22 | 0x4c38b4 | 0x4c38c0 | 1 | 1 |
| 23 | 0x4c38a4 | 0x4c38ac | 1 | 1 |
| 24 | 0x4c388c | 0x4c3890 | 1 | 1 |
| 25 | 0x4c38d4 | 0x4c38d4 | 2 | 2 |
| 26 | 0x4c3970 | 0x4c3980 | 1 | 0 |
| 27 | 0x4c38ac | 0x4c38ac | 2 | 2 |
| 28 | 0x4c3970 | 0x4c3980 | 1 | 0 |
| 29 | 0x4c3878 | 0x4c3888 | 1 | 1 |
| 30 | 0x4c38c4 | 0x4c38c8 | 2 | 2 |
| 31 | 0x4c3970 | 0x4c3980 | 1 | 0 |
| 32 | 0x4c385c | 0x4c3864 | 1 | 2 |
| 33 | 0x4c3868 | 0x4c3870 | 2 | 1 |
| 34 | 0x4c3908 | 0x4c3908 | 2 | 2 |
| 35 | 0x4c3970 | 0x4c3980 | 1 | 0 |
| 36 | 0x4c3850 | 0x4c3854 | 1 | 2 |
| 37 | 0x4c3970 | 0x4c3980 | 1 | 0 |
| 38 | 0x4c390c | 0x4c3980 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3718\n0x4c383b"]
    BB1["Block 1\n0x4c383c\n0x4c384b"]
    BB2["Block 2\n0x4c384c\n0x4c384f"]
    BB3["Block 3\n0x4c3850\n0x4c3857"]
    BB4["Block 4\n0x4c3858\n0x4c385b"]
    BB5["Block 5\n0x4c385c\n0x4c3867"]
    BB6["Block 6\n0x4c3868\n0x4c3873"]
    BB7["Block 7\n0x4c3874\n0x4c3877"]
    BB8["Block 8\n0x4c3878\n0x4c388b"]
    BB9["Block 9\n0x4c388c\n0x4c3893"]
    BB10["Block 10\n0x4c3894\n0x4c38a3"]
    BB11["Block 11\n0x4c38a4\n0x4c38af"]
    BB12["Block 12\n0x4c38b0\n0x4c38b3"]
    BB13["Block 13\n0x4c38b4\n0x4c38c3"]
    BB14["Block 14\n0x4c38c4\n0x4c38cb"]
    BB15["Block 15\n0x4c38cc\n0x4c38cf"]
    BB16["Block 16\n0x4c38d0\n0x4c38d7"]
    BB17["Block 17\n0x4c38d8\n0x4c38e3"]
    BB18["Block 18\n0x4c38e4\n0x4c38eb"]
    BB19["Block 19\n0x4c38ec\n0x4c38ef"]
    BB20["Block 20\n0x4c38f0\n0x4c38f7"]
    BB21["Block 21\n0x4c38f8\n0x4c390b"]
    BB22["Block 22\n0x4c390c\n0x4c396f"]
    BB23["Block 23\n0x4c3970\n0x4c3983"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB23
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3718 | 0x4c383b | 73 |
| 1 | 0x4c383c | 0x4c384b | 4 |
| 2 | 0x4c384c | 0x4c384f | 1 |
| 3 | 0x4c3850 | 0x4c3857 | 2 |
| 4 | 0x4c3858 | 0x4c385b | 1 |
| 5 | 0x4c385c | 0x4c3867 | 3 |
| 6 | 0x4c3868 | 0x4c3873 | 3 |
| 7 | 0x4c3874 | 0x4c3877 | 1 |
| 8 | 0x4c3878 | 0x4c388b | 5 |
| 9 | 0x4c388c | 0x4c3893 | 2 |
| 10 | 0x4c3894 | 0x4c38a3 | 4 |
| 11 | 0x4c38a4 | 0x4c38af | 3 |
| 12 | 0x4c38b0 | 0x4c38b3 | 1 |
| 13 | 0x4c38b4 | 0x4c38c3 | 4 |
| 14 | 0x4c38c4 | 0x4c38cb | 2 |
| 15 | 0x4c38cc | 0x4c38cf | 1 |
| 16 | 0x4c38d0 | 0x4c38d7 | 2 |
| 17 | 0x4c38d8 | 0x4c38e3 | 3 |
| 18 | 0x4c38e4 | 0x4c38eb | 2 |
| 19 | 0x4c38ec | 0x4c38ef | 1 |
| 20 | 0x4c38f0 | 0x4c38f7 | 2 |
| 21 | 0x4c38f8 | 0x4c390b | 5 |
| 22 | 0x4c390c | 0x4c396f | 25 |
| 23 | 0x4c3970 | 0x4c3983 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 18 | 19 |
| 18 | 21 |
| 18 | 22 |
| 18 | 23 |
| 18 | 24 |
| 18 | 25 |
| 18 | 27 |
| 18 | 29 |
| 18 | 30 |
| 18 | 32 |
| 18 | 33 |
| 18 | 34 |
| 18 | 36 |
| 18 | 37 |
| 18 | 38 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 10 | 0..9 | 36, 32, 29, 24, 23, 33, 22, 21, 19, 38 | out_edges=10 |
| indirect_branch | 18 | 0x4c384c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszString | char * |
| parameter | pszcmd | char * |
| parameter | nFlags | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324510, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugHelpSystem["DebugHelpSystem"]
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    DebugHelpSystem -->|"call"| strcasecmp_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DebugHelpSystem -->|"call"| GetInputType_callee
    Get_callee["Get"]
    DebugHelpSystem -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    DebugHelpSystem -->|"call"| SetHelpMessage_callee
    Get_callee["Get"]
    DebugHelpSystem -->|"call"| Get_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    DebugHelpSystem -->|"call"| AddToPreviousBriefArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c3740` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c375c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c3778` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c3794` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c37b0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c37cc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c37e8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c3804` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c3820` | No | Yes | strcasecmp |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c3850` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c385c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c3868` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c3878` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c388c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c38a4` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c38b4` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c38d0` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c38f0` | No | Yes | GetInputType |
| `Get` | `CText` | `0x319730` | `0x4c391c` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4c3938` | No | Yes | SetHelpMessage |
| `Get` | `CText` | `0x319730` | `0x4c3944` | No | Yes | Get |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` | `0x4c396c` | No | Yes | AddToPreviousBriefArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871918` | — | — | INDIRECTION | No | Yes |
| `0x8b4240` | — | — | DATA | No | Yes |
