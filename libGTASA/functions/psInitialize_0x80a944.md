# Function: `psInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a944` |
| **Signature** | `RwBool psInitialize(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x80a944` .. `0x80aa5f` |

## Function Metadata

**Comment:**

osw.cpp:547
DWARF DIE: 1350cfb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a944
 * Signature: RwBool psInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_LanguageUserSelected @ 0x3197a0 | (global)
 * CALLEE: Unload @ 0x329ae0 | CText
 * CALLEE: Load @ 0x32fce0 | CText
 * CALLEE: Menu_LoadSettings @ 0x3304c0 | (global)
 * CALLEE: LoadTelemetry @ 0x320a30 | (global)
 * CALLEE: InitProfileData @ 0x325060 | (global)
 * TYPE: OSLanguageCode | OSLanguageCode
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:547
   DWARF DIE: 1350cfb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool psInitialize(void)

{
  OSLanguageCode OVar1;
  
  PsGlobal.lastMousePos.y = 0.0;
  PsGlobal.fullScreen = 0;
  PsGlobal.lastMousePos.x = 0.0;
  RsGlobal.ps = &PsGlobal;
                    /* Begin: inline void InitialiseLanguage(void)
                       Unresolved local var: OSLanguageCode userLanguage@[???] */
  OVar1 = OS_LanguageUserSelected();
  FrontEndMenuManager.OS_Language = OSLC_German;
  if (ForceGermanBuild == false) {
    FrontEndMenuManager.OS_Language = OVar1;
  }
  MobileSettings::settings[0x11].value = LANGUAGE_SPANISH;
  switch(FrontEndMenuManager.OS_Language) {
  case 4:
  case 5:
    break;
  case 6:
  case 7:
    MobileSettings::settings[0x11].value = LANGUAGE_FRENCH;
    break;
  case 8:
    MobileSettings::settings[0x11].value = LANGUAGE_GERMAN;
    break;
  default:
    MobileSettings::settings[0x11].value = LANGUAGE_ENGLISH;
    break;
  case 10:
    MobileSettings::settings[0x11].value = LANGUAGE_ITALIAN;
    break;
  case 0xb:
    MobileSettings::settings[0x11].value = LANGUAGE_RUSSIAN;
    break;
  case 0xe:
    MobileSettings::settings[0x11].value = LANGUAGE_JAPANESE;
  }
                    /* Begin: inline void Set(MobileSetting setting, int32 with)
                       Begin: inline void Set(Setting * this, int32 with) */
  FrontEndMenuManager.m_PrefsLanguage = (int8)MobileSettings::settings[0x11].value;
  FrontEndMenuManager.m_PrefsKeyboardLanguage = MobileSettings::settings[0x11].value;
  CText::Unload(&TheText,'\0');
  CText::Load(&TheText,'\0');
  gGameState = 0;
  Menu_LoadSettings();
  LoadTelemetry();
  InitProfileData();
  _EnterGameFromSCFunc = EnterGameFromSC;
  CText::Unload(&TheText,'\0');
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a960` | **COPY** | `(ram, 0xe3d69c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x80a964` | **PIECE** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d698, 4), (ram, 0xe3d694, 4)` | Concatenate two values into a larger one |
| 2 | `0x80a964` | **COPY** | `(ram, 0xe3d694, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x80a964` | **COPY** | `(ram, 0xe3d698, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x80a968` | **PTRSUB** | `(ram, 0xd9b338, 8)` | `(const, 0x0, 8), (const, 0xe3d694, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x80a96c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3197a0, 8)` | Direct function call |
| 6 | `0x80a96c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80a96c` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80a96c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80a96c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x80a96c` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80a96c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x80a96c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80a96c` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80a96c` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80a96c` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x80a97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d634, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x80a984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x80a984` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x80a984` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 20 | `0x80a984` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 21 | `0x80a984` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 22 | `0x80a9a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 23 | `0x80a9a8` | **BRANCHIND** | `` | `(unique, 0x3b200, 4)` | Indirect (computed) branch; target from register/memory |
| 24 | `0x80a9ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x80a9b0` | **BRANCH** | `` | `(ram, 0x80a9d8, 1)` | Unconditional jump to target address |
| 26 | `0x80a9b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 27 | `0x80a9b8` | **BRANCH** | `` | `(ram, 0x80a9d8, 1)` | Unconditional jump to target address |
| 28 | `0x80a9bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x80a9c0` | **BRANCH** | `` | `(ram, 0x80a9d8, 1)` | Unconditional jump to target address |
| 30 | `0x80a9c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 31 | `0x80a9c8` | **BRANCH** | `` | `(ram, 0x80a9d8, 1)` | Unconditional jump to target address |
| 32 | `0x80a9cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 33 | `0x80a9d0` | **BRANCH** | `` | `(ram, 0x80a9d8, 1)` | Unconditional jump to target address |
| 34 | `0x80a9d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 35 | `0x80a9d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x80a9f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x80aa08` | **CALL** | `` | `(ram, 0x329ae0, 8), (unique, 0x1000004c, 8), (const, 0x0, 1)` | Direct function call |
| 38 | `0x80aa08` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(register, 0x4048, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x80aa08` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(unique, 0x3b200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80aa08` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(unique, 0x1000006c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80aa08` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(unique, 0x74700, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80aa08` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80aa08` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80aa08` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x80aa08` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80aa08` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x80aa08` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x80aa08` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x80aa08` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 50 | `0x80aa14` | **CALL** | `` | `(ram, 0x32fce0, 8), (unique, 0x10000054, 8), (const, 0x0, 1)` | Direct function call |
| 51 | `0x80aa14` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x80aa14` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x80aa14` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x80aa14` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x80aa14` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x80aa14` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x80aa14` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x80aa14` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x80aa14` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x80aa14` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x80aa14` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x80aa20` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x80aa24` | **CALL** | `` | `(ram, 0x3304c0, 8)` | Direct function call |
| 64 | `0x80aa24` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x80aa24` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x80aa24` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x80aa24` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x80aa24` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x80aa24` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80aa24` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x80aa24` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80aa24` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x80aa24` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x80aa28` | **CALL** | `` | `(ram, 0x320a30, 8)` | Direct function call |
| 75 | `0x80aa28` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x80aa28` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x80aa28` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x80aa28` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x80aa28` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x80aa28` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x80aa28` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x80aa28` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80aa28` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80aa28` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80aa2c` | **CALL** | `` | `(ram, 0x325060, 8)` | Direct function call |
| 86 | `0x80aa2c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x80aa2c` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x80aa2c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x80aa2c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x80aa2c` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x80aa2c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x80aa2c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x80aa2c` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x80aa2c` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x80aa2c` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x80aa48` | **PTRSUB** | `(ram, 0xe3e3a0, 8)` | `(const, 0x0, 8), (const, 0x46bbe4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x80aa4c` | **CALL** | `` | `(ram, 0x329ae0, 8), (unique, 0x1000005c, 8), (const, 0x0, 1)` | Direct function call |
| 98 | `0x80aa4c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x80aa4c` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x80aa4c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x80aa4c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x80aa4c` | **INDIRECT** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x80aa4c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x80aa4c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80aa4c` | **INDIRECT** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x80aa4c` | **INDIRECT** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80aa4c` | **INDIRECT** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x80aa4c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x80aa5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 110 | `0x80aa5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 111 | `0x80aa5c` | **COPY** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4)` | Direct copy/assignment of a value |
| 112 | `0x80aa5c` | **COPY** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4)` | Direct copy/assignment of a value |
| 113 | `0x80aa5c` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 114 | `0x80aa5c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 115 | `0x80aa5c` | **COPY** | `(ram, 0xd9b338, 8)` | `(ram, 0xd9b338, 8)` | Direct copy/assignment of a value |
| 116 | `0x80aa5c` | **COPY** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1)` | Direct copy/assignment of a value |
| 117 | `0x80aa5c` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 118 | `0x80aa5c` | **COPY** | `(ram, 0xe3d694, 8)` | `(ram, 0xe3d694, 8)` | Direct copy/assignment of a value |
| 119 | `0x80aa5c` | **COPY** | `(ram, 0xe3d69c, 4)` | `(ram, 0xe3d69c, 4)` | Direct copy/assignment of a value |
| 120 | `0x80aa5c` | **COPY** | `(ram, 0xe3e3a0, 8)` | `(ram, 0xe3e3a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 31 | 487 | 456 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSLanguageCode | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a944 | — |
| block_1 | BlockNode | B1 | 0x80a984 | — |
| block_2 | BlockNode | B2 | 0x80a984 | — |
| block_3 | BlockNode | B3 | 0x80a9d4 | — |
| block_4 | BlockNode | B4 | 0x80a9cc | — |
| block_5 | BlockNode | B5 | 0x80a9c4 | — |
| block_6 | BlockNode | B6 | 0x80a9bc | — |
| block_7 | BlockNode | B7 | 0x80a9b4 | — |
| block_8 | BlockNode | B8 | 0x80a9ac | — |
| block_9 | BlockNode | B9 | 0x80a9d8 | — |
| stmt_0 | StmtNode | assignment | 0x80a960 | 0 |
| expr_1 | ExprNode | (ram, 0xe3d69c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80a964 | 1 |
| expr_3 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d698, 4), (ram, 0xe3d694, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a964 | 2 |
| expr_5 | ExprNode | (ram, 0xe3d694, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80a964 | 3 |
| expr_7 | ExprNode | (ram, 0xe3d698, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a968 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b338, 8) (const, 0x0, 8), (const, 0xe3d694, 8) | — | — |
| stmt_10 | StmtNode | call | 0x80a96c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3197a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x80a96c | 6 |
| expr_13 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80a96c | 7 |
| expr_15 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a96c | 8 |
| expr_17 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80a96c | 9 |
| expr_19 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80a96c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a96c | 11 |
| expr_23 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80a96c | 12 |
| expr_25 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80a96c | 13 |
| expr_27 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80a96c | 14 |
| expr_29 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80a96c | 15 |
| expr_31 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80a97c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xe2d634, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x80a984 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x80a984 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000064, 4), (unique, 0x10000068, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80a984 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80a984 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80a984 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x80a9a4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x80a9a8 | 23 |
| expr_47 | ExprNode | None (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80a9ac | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x80a9b0 | 25 |
| expr_51 | ExprNode | None (ram, 0x80a9d8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x80a9b4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x80a9b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x80a9d8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x80a9bc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x80a9c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x80a9d8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x80a9c4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x80a9c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x80a9d8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x80a9cc | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x80a9d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x80a9d8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x80a9d4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80a9d8 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x80a9f4 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x80aa08 | 37 |
| expr_75 | ExprNode | None (ram, 0x329ae0, 8), (unique, 0x1000004c, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x80aa08 | 38 |
| expr_77 | ExprNode | (ram, 0x9bedf0, 4) (register, 0x4048, 4), (const, 0x7a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80aa08 | 39 |
| expr_79 | ExprNode | (ram, 0xd1de80, 4) (unique, 0x3b200, 4), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80aa08 | 40 |
| expr_81 | ExprNode | (ram, 0xd1de84, 4) (unique, 0x1000006c, 4), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80aa08 | 41 |
| expr_83 | ExprNode | (ram, 0xd1de88, 1) (unique, 0x74700, 1), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80aa08 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80aa08 | 43 |
| expr_87 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80aa08 | 44 |
| expr_89 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x7a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80aa08 | 45 |
| expr_91 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x7a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80aa08 | 46 |
| expr_93 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x7a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x80aa08 | 47 |
| expr_95 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x7a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80aa08 | 48 |
| expr_97 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x80aa08 | 49 |
| expr_99 | ExprNode | (unique, 0x1000006c, 4) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | call | 0x80aa14 | 50 |
| expr_101 | ExprNode | None (ram, 0x32fce0, 8), (unique, 0x10000054, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x80aa14 | 51 |
| expr_103 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x7f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80aa14 | 52 |
| expr_105 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x7f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80aa14 | 53 |
| expr_107 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x7f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80aa14 | 54 |
| expr_109 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x80aa14 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80aa14 | 56 |
| expr_113 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80aa14 | 57 |
| expr_115 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80aa14 | 58 |
| expr_117 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80aa14 | 59 |
| expr_119 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80aa14 | 60 |
| expr_121 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80aa14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x80aa20 | 62 |
| expr_125 | ExprNode | (ram, 0xe3d640, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x80aa24 | 63 |
| expr_127 | ExprNode | None (ram, 0x3304c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x80aa24 | 64 |
| expr_129 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80aa24 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80aa24 | 66 |
| expr_133 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x87, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x80aa24 | 67 |
| expr_135 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x80aa24 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x87, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80aa24 | 69 |
| expr_139 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x87, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80aa24 | 70 |
| expr_141 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x87, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80aa24 | 71 |
| expr_143 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x87, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80aa24 | 72 |
| expr_145 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x87, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80aa24 | 73 |
| expr_147 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x87, 4) | — | — |
| stmt_148 | StmtNode | call | 0x80aa28 | 74 |
| expr_149 | ExprNode | None (ram, 0x320a30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x80aa28 | 75 |
| expr_151 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80aa28 | 76 |
| expr_153 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80aa28 | 77 |
| expr_155 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80aa28 | 78 |
| expr_157 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x80aa28 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x89, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x80aa28 | 80 |
| expr_161 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x89, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80aa28 | 81 |
| expr_163 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x89, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80aa28 | 82 |
| expr_165 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x89, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80aa28 | 83 |
| expr_167 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x89, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80aa28 | 84 |
| expr_169 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x89, 4) | — | — |
| stmt_170 | StmtNode | call | 0x80aa2c | 85 |
| expr_171 | ExprNode | None (ram, 0x325060, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x80aa2c | 86 |
| expr_173 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80aa2c | 87 |
| expr_175 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x8b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x80aa2c | 88 |
| expr_177 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x80aa2c | 89 |
| expr_179 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x80aa2c | 90 |
| expr_181 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80aa2c | 91 |
| expr_183 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80aa2c | 92 |
| expr_185 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x8b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80aa2c | 93 |
| expr_187 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x8b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80aa2c | 94 |
| expr_189 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x8b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80aa2c | 95 |
| expr_191 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x80aa48 | 96 |
| expr_193 | ExprNode | (ram, 0xe3e3a0, 8) (const, 0x0, 8), (const, 0x46bbe4, 8) | — | — |
| stmt_194 | StmtNode | call | 0x80aa4c | 97 |
| expr_195 | ExprNode | None (ram, 0x329ae0, 8), (unique, 0x1000005c, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x80aa4c | 98 |
| expr_197 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80aa4c | 99 |
| expr_199 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80aa4c | 100 |
| expr_201 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80aa4c | 101 |
| expr_203 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x80aa4c | 102 |
| expr_205 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80aa4c | 103 |
| expr_207 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80aa4c | 104 |
| expr_209 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80aa4c | 105 |
| expr_211 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80aa4c | 106 |
| expr_213 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80aa4c | 107 |
| expr_215 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x80aa4c | 108 |
| expr_217 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_218 | StmtNode | return | 0x80aa5c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80aa5c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80aa5c | 111 |
| expr_223 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80aa5c | 112 |
| expr_225 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80aa5c | 113 |
| expr_227 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x80aa5c | 114 |
| expr_229 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x80aa5c | 115 |
| expr_231 | ExprNode | (ram, 0xd9b338, 8) (ram, 0xd9b338, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x80aa5c | 116 |
| expr_233 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x80aa5c | 117 |
| expr_235 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x80aa5c | 118 |
| expr_237 | ExprNode | (ram, 0xe3d694, 8) (ram, 0xe3d694, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x80aa5c | 119 |
| expr_239 | ExprNode | (ram, 0xe3d69c, 4) (ram, 0xe3d69c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x80aa5c | 120 |
| expr_241 | ExprNode | (ram, 0xe3e3a0, 8) (ram, 0xe3e3a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a960 | (ram, 0xe3d69c, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d69c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x80a964 | (ram, 0xe3d694, 8) = piece((ram, 0xe3d698, 4), (ram, 0xe3d694, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d698, 4), (ram, 0xe3d694, 4) | inferred |
| 2 | 0x80a964 | (ram, 0xe3d694, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d694, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x80a964 | (ram, 0xe3d698, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d698, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x80a968 | (ram, 0xd9b338, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d694, 8)) | (ram, 0xd9b338, 8) | (const, 0x0, 8), (const, 0xe3d694, 8) | inferred |
| 5 | 0x80a96c | (register, 0x4000, 4) = (ram, 0x3197a0, 8)() | (register, 0x4000, 4) | (ram, 0x3197a0, 8) | inferred |
| 6 | 0x80a96c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x1f, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x80a96c | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x1f, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x80a96c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1f, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x80a96c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x1f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x1f, 4) | inferred |
| 10 | 0x80a96c | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x1f, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x1f, 4) | inferred |
| 11 | 0x80a96c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x1f, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x1f, 4) | inferred |
| 12 | 0x80a96c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1f, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x80a96c | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x1f, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x80a96c | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x1f, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x80a96c | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x1f, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x1f, 4) | inferred |
| 16 | 0x80a97c | (register, 0x108, 1) = int_equal((ram, 0xe2d634, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xe2d634, 1), (const, 0x0, 1) | inferred |
| 17 | 0x80a984 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x80a984 | (unique, 0x3b200, 4) = phi((unique, 0x10000064, 4), (unique, 0x10000068, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000064, 4), (unique, 0x10000068, 4) | inferred |
| 19 | 0x80a984 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 20 | 0x80a984 | (unique, 0x10000064, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000064, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x80a984 | (unique, 0x10000068, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000068, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x80a9a4 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 23 | 0x80a9a8 | goto *((unique, 0x3b200, 4)) |  | (unique, 0x3b200, 4) | inferred |
| 24 | 0x80a9ac | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x80a9b0 | branch((ram, 0x80a9d8, 1)) |  | (ram, 0x80a9d8, 1) | inferred |
| 26 | 0x80a9b4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 27 | 0x80a9b8 | branch((ram, 0x80a9d8, 1)) |  | (ram, 0x80a9d8, 1) | inferred |
| 28 | 0x80a9bc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x80a9c0 | branch((ram, 0x80a9d8, 1)) |  | (ram, 0x80a9d8, 1) | inferred |
| 30 | 0x80a9c4 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 31 | 0x80a9c8 | branch((ram, 0x80a9d8, 1)) |  | (ram, 0x80a9d8, 1) | inferred |
| 32 | 0x80a9cc | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 33 | 0x80a9d0 | branch((ram, 0x80a9d8, 1)) |  | (ram, 0x80a9d8, 1) | inferred |
| 34 | 0x80a9d4 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 35 | 0x80a9d8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 36 | 0x80a9f4 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 37 | 0x80aa08 | (ram, 0x329ae0, 8)((unique, 0x1000004c, 8), (const, 0x0, 1)) |  | (ram, 0x329ae0, 8), (unique, 0x1000004c, 8), (const, 0x0, 1) | inferred |
| 38 | 0x80aa08 | (ram, 0x9bedf0, 4) = indirect((register, 0x4048, 4), (const, 0x7a, 4)) | (ram, 0x9bedf0, 4) | (register, 0x4048, 4), (const, 0x7a, 4) | inferred |
| 39 | 0x80aa08 | (ram, 0xd1de80, 4) = indirect((unique, 0x3b200, 4), (const, 0x7a, 4)) | (ram, 0xd1de80, 4) | (unique, 0x3b200, 4), (const, 0x7a, 4) | inferred |
| 40 | 0x80aa08 | (ram, 0xd1de84, 4) = indirect((unique, 0x1000006c, 4), (const, 0x7a, 4)) | (ram, 0xd1de84, 4) | (unique, 0x1000006c, 4), (const, 0x7a, 4) | inferred |
| 41 | 0x80aa08 | (ram, 0xd1de88, 1) = indirect((unique, 0x74700, 1), (const, 0x7a, 4)) | (ram, 0xd1de88, 1) | (unique, 0x74700, 1), (const, 0x7a, 4) | inferred |
| 42 | 0x80aa08 | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x7a, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x7a, 4) | inferred |
| 43 | 0x80aa08 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x7a, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x7a, 4) | inferred |
| 44 | 0x80aa08 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x7a, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x7a, 4) | inferred |
| 45 | 0x80aa08 | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x7a, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x7a, 4) | inferred |
| 46 | 0x80aa08 | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x7a, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x7a, 4) | inferred |
| 47 | 0x80aa08 | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x7a, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x7a, 4) | inferred |
| 48 | 0x80aa08 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 49 | 0x80aa08 | (unique, 0x1000006c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000006c, 4) | (register, 0x4048, 4) | inferred |
| 50 | 0x80aa14 | (ram, 0x32fce0, 8)((unique, 0x10000054, 8), (const, 0x0, 1)) |  | (ram, 0x32fce0, 8), (unique, 0x10000054, 8), (const, 0x0, 1) | inferred |
| 51 | 0x80aa14 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x7f, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x7f, 4) | inferred |
| 52 | 0x80aa14 | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x7f, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x7f, 4) | inferred |
| 53 | 0x80aa14 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x7f, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x7f, 4) | inferred |
| 54 | 0x80aa14 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x7f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x7f, 4) | inferred |
| 55 | 0x80aa14 | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x7f, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x7f, 4) | inferred |
| 56 | 0x80aa14 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x7f, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x7f, 4) | inferred |
| 57 | 0x80aa14 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x7f, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x80aa14 | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x7f, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x7f, 4) | inferred |
| 59 | 0x80aa14 | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x7f, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x7f, 4) | inferred |
| 60 | 0x80aa14 | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x7f, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x7f, 4) | inferred |
| 61 | 0x80aa14 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 62 | 0x80aa20 | (ram, 0xe3d640, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d640, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x80aa24 | (ram, 0x3304c0, 8)() |  | (ram, 0x3304c0, 8) | inferred |
| 64 | 0x80aa24 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x87, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x87, 4) | inferred |
| 65 | 0x80aa24 | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x87, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x87, 4) | inferred |
| 66 | 0x80aa24 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x87, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x87, 4) | inferred |
| 67 | 0x80aa24 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x87, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x87, 4) | inferred |
| 68 | 0x80aa24 | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x87, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x87, 4) | inferred |
| 69 | 0x80aa24 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x87, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x87, 4) | inferred |
| 70 | 0x80aa24 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x87, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x87, 4) | inferred |
| 71 | 0x80aa24 | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x87, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x87, 4) | inferred |
| 72 | 0x80aa24 | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x87, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x87, 4) | inferred |
| 73 | 0x80aa24 | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x87, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x87, 4) | inferred |
| 74 | 0x80aa28 | (ram, 0x320a30, 8)() |  | (ram, 0x320a30, 8) | inferred |
| 75 | 0x80aa28 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x89, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x89, 4) | inferred |
| 76 | 0x80aa28 | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x89, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x89, 4) | inferred |
| 77 | 0x80aa28 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x89, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x89, 4) | inferred |
| 78 | 0x80aa28 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x89, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x89, 4) | inferred |
| 79 | 0x80aa28 | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x89, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x89, 4) | inferred |
| 80 | 0x80aa28 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x89, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x89, 4) | inferred |
| 81 | 0x80aa28 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x89, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x89, 4) | inferred |
| 82 | 0x80aa28 | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x89, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x89, 4) | inferred |
| 83 | 0x80aa28 | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x89, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x89, 4) | inferred |
| 84 | 0x80aa28 | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x89, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x89, 4) | inferred |
| 85 | 0x80aa2c | (ram, 0x325060, 8)() |  | (ram, 0x325060, 8) | inferred |
| 86 | 0x80aa2c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x8b, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x8b, 4) | inferred |
| 87 | 0x80aa2c | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x8b, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x8b, 4) | inferred |
| 88 | 0x80aa2c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x8b, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x8b, 4) | inferred |
| 89 | 0x80aa2c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x8b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x8b, 4) | inferred |
| 90 | 0x80aa2c | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x8b, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x8b, 4) | inferred |
| 91 | 0x80aa2c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x8b, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x8b, 4) | inferred |
| 92 | 0x80aa2c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x8b, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x8b, 4) | inferred |
| 93 | 0x80aa2c | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x8b, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x8b, 4) | inferred |
| 94 | 0x80aa2c | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x8b, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x8b, 4) | inferred |
| 95 | 0x80aa2c | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x8b, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x8b, 4) | inferred |
| 96 | 0x80aa48 | (ram, 0xe3e3a0, 8) = ptrsub((const, 0x0, 8), (const, 0x46bbe4, 8)) | (ram, 0xe3e3a0, 8) | (const, 0x0, 8), (const, 0x46bbe4, 8) | inferred |
| 97 | 0x80aa4c | (ram, 0x329ae0, 8)((unique, 0x1000005c, 8), (const, 0x0, 1)) |  | (ram, 0x329ae0, 8), (unique, 0x1000005c, 8), (const, 0x0, 1) | inferred |
| 98 | 0x80aa4c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x98, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x98, 4) | inferred |
| 99 | 0x80aa4c | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x98, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x98, 4) | inferred |
| 100 | 0x80aa4c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x98, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x98, 4) | inferred |
| 101 | 0x80aa4c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x98, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x98, 4) | inferred |
| 102 | 0x80aa4c | (ram, 0xd9b338, 8) = indirect((ram, 0xd9b338, 8), (const, 0x98, 4)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8), (const, 0x98, 4) | inferred |
| 103 | 0x80aa4c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x98, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x98, 4) | inferred |
| 104 | 0x80aa4c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x98, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x98, 4) | inferred |
| 105 | 0x80aa4c | (ram, 0xe3d694, 8) = indirect((ram, 0xe3d694, 8), (const, 0x98, 4)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8), (const, 0x98, 4) | inferred |
| 106 | 0x80aa4c | (ram, 0xe3d69c, 4) = indirect((ram, 0xe3d69c, 4), (const, 0x98, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4), (const, 0x98, 4) | inferred |
| 107 | 0x80aa4c | (ram, 0xe3e3a0, 8) = indirect((ram, 0xe3e3a0, 8), (const, 0x98, 4)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8), (const, 0x98, 4) | inferred |
| 108 | 0x80aa4c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 109 | 0x80aa5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x80aa5c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 111 | 0x80aa5c | (ram, 0x9bedf0, 4) = copy((ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4) | inferred |
| 112 | 0x80aa5c | (ram, 0xd1de80, 4) = copy((ram, 0xd1de80, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4) | inferred |
| 113 | 0x80aa5c | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 114 | 0x80aa5c | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 115 | 0x80aa5c | (ram, 0xd9b338, 8) = copy((ram, 0xd9b338, 8)) | (ram, 0xd9b338, 8) | (ram, 0xd9b338, 8) | inferred |
| 116 | 0x80aa5c | (ram, 0xe2d634, 1) = copy((ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1) | inferred |
| 117 | 0x80aa5c | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 118 | 0x80aa5c | (ram, 0xe3d694, 8) = copy((ram, 0xe3d694, 8)) | (ram, 0xe3d694, 8) | (ram, 0xe3d694, 8) | inferred |
| 119 | 0x80aa5c | (ram, 0xe3d69c, 4) = copy((ram, 0xe3d69c, 4)) | (ram, 0xe3d69c, 4) | (ram, 0xe3d69c, 4) | inferred |
| 120 | 0x80aa5c | (ram, 0xe3e3a0, 8) = copy((ram, 0xe3e3a0, 8)) | (ram, 0xe3e3a0, 8) | (ram, 0xe3e3a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x80a944\n0x80a984"]
    BB1["Block 1\n0x80a984\n0x80a984"]
    BB2["Block 2\n0x80a984\n0x80a9a8"]
    BB3["Block 3\n0x80a9d4\n0x80a9d4"]
    BB4["Block 4\n0x80a9cc\n0x80a9d0"]
    BB5["Block 5\n0x80a9c4\n0x80a9c8"]
    BB6["Block 6\n0x80a9bc\n0x80a9c0"]
    BB7["Block 7\n0x80a9b4\n0x80a9b8"]
    BB8["Block 8\n0x80a9ac\n0x80a9b0"]
    BB9["Block 9\n0x80a9d8\n0x80aa5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a944 | 0x80a984 | 0 | 2 |
| 1 | 0x80a984 | 0x80a984 | 1 | 1 |
| 2 | 0x80a984 | 0x80a9a8 | 2 | 7 |
| 3 | 0x80a9d4 | 0x80a9d4 | 1 | 1 |
| 4 | 0x80a9cc | 0x80a9d0 | 1 | 1 |
| 5 | 0x80a9c4 | 0x80a9c8 | 1 | 1 |
| 6 | 0x80a9bc | 0x80a9c0 | 1 | 1 |
| 7 | 0x80a9b4 | 0x80a9b8 | 1 | 1 |
| 8 | 0x80a9ac | 0x80a9b0 | 1 | 1 |
| 9 | 0x80a9d8 | 0x80aa5c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x80a944\n0x80a993"]
    BB1["Block 1\n0x80a994\n0x80a9a7"]
    BB2["Block 2\n0x80a9a8\n0x80a9ab"]
    BB3["Block 3\n0x80a9ac\n0x80a9b3"]
    BB4["Block 4\n0x80a9b4\n0x80a9bb"]
    BB5["Block 5\n0x80a9bc\n0x80a9c3"]
    BB6["Block 6\n0x80a9c4\n0x80a9cb"]
    BB7["Block 7\n0x80a9cc\n0x80a9d3"]
    BB8["Block 8\n0x80a9d4\n0x80a9d7"]
    BB9["Block 9\n0x80a9d8\n0x80aa5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a944 | 0x80a993 | 20 |
| 1 | 0x80a994 | 0x80a9a7 | 5 |
| 2 | 0x80a9a8 | 0x80a9ab | 1 |
| 3 | 0x80a9ac | 0x80a9b3 | 2 |
| 4 | 0x80a9b4 | 0x80a9bb | 2 |
| 5 | 0x80a9bc | 0x80a9c3 | 2 |
| 6 | 0x80a9c4 | 0x80a9cb | 2 |
| 7 | 0x80a9cc | 0x80a9d3 | 2 |
| 8 | 0x80a9d4 | 0x80a9d7 | 1 |
| 9 | 0x80a9d8 | 0x80aa5f | 34 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 9, 8, 7, 6, 5, 4, 3 | out_edges=7 |
| indirect_branch | 2 | 0x80a9a8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3197a0, 8) |
| call_arg | callee: (ram, 0x329ae0, 8) |
| call_arg | callee: (ram, 0x32fce0, 8) |
| call_arg | callee: (ram, 0x3304c0, 8) |
| call_arg | callee: (ram, 0x320a30, 8) |
| call_arg | callee: (ram, 0x325060, 8) |
| call_arg | callee: (ram, 0x329ae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psInitialize["psInitialize"]
    psInitialize_caller["psInitialize"]
    psInitialize_caller --> psInitialize
    OS_LanguageUserSelected_callee["OS_LanguageUserSelected"]
    psInitialize -->|"call"| OS_LanguageUserSelected_callee
    Unload_callee["Unload"]
    psInitialize -->|"call"| Unload_callee
    Load_callee["Load"]
    psInitialize -->|"call"| Load_callee
    Menu_LoadSettings_callee["Menu_LoadSettings"]
    psInitialize -->|"call"| Menu_LoadSettings_callee
    LoadTelemetry_callee["LoadTelemetry"]
    psInitialize -->|"call"| LoadTelemetry_callee
    InitProfileData_callee["InitProfileData"]
    psInitialize -->|"call"| InitProfileData_callee
    Unload_callee["Unload"]
    psInitialize -->|"call"| Unload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psInitialize` | `—` | `0x3233a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_LanguageUserSelected` | `—` | `0x3197a0` | `0x80a96c` | No | Yes | OS_LanguageUserSelected |
| `Unload` | `CText` | `0x329ae0` | `0x80aa08` | No | Yes | Unload |
| `Load` | `CText` | `0x32fce0` | `0x80aa14` | No | Yes | Load |
| `Menu_LoadSettings` | `—` | `0x3304c0` | `0x80aa24` | No | Yes | Menu_LoadSettings |
| `LoadTelemetry` | `—` | `0x320a30` | `0x80aa28` | No | Yes | LoadTelemetry |
| `InitProfileData` | `—` | `0x325060` | `0x80aa2c` | No | Yes | InitProfileData |
| `Unload` | `CText` | `0x329ae0` | `0x80aa4c` | No | Yes | Unload |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a80` | — | — | DATA | No | Yes |
| `0x3233ac` | psInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x887d58` | — | — | INDIRECTION | No | Yes |
| `0x910ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | psInitialize | — | WRITE | Yes | Yes |
